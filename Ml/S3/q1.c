import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score

# Example dataset
data = {
    'Area': [1000, 1500, 2000, 2500, 3000, 3500, 4000],
    'Bedrooms': [2, 3, 3, 4, 4, 5, 5],
    'Bathrooms': [1, 2, 2, 2, 3, 3, 4],
    'Price': [200000, 250000, 270000, 310000, 360000, 400000, 450000]
}

df = pd.DataFrame(data)
print("Dataset:\n", df)

# Features and Target
X = df[['Area', 'Bedrooms', 'Bathrooms']]
y = df['Price']

# Split dataset
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Train Multiple Linear Regression model
model = LinearRegression()
model.fit(X_train, y_train)

# Predict
y_pred = model.predict(X_test)

print("\nPredicted Prices:", y_pred)
print("Actual Prices:", y_test.values)

# Evaluation
print("\nMSE:", mean_squared_error(y_test, y_pred))
print("R² Score:", r2_score(y_test, y_pred))
