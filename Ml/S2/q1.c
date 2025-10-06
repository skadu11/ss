import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score

# Example dataset
data = {
    'Area': [1000, 1500, 2000, 2500, None, 3000],
    'Bedrooms': [2, 3, 4, 4, 3, None],
    'Price': [200000, 250000, 300000, 350000, 280000, 400000]
}

df = pd.DataFrame(data)
print("Original Dataset:\n", df)

# Step 1: Handle null values
df = df.dropna()
print("\nAfter removing null values:\n", df)

# Step 2: Define features (X) and target (y)
X = df[['Area', 'Bedrooms']]
y = df['Price']

# Step 3: Split data
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Step 4: Train Linear Regression model
model = LinearRegression()
model.fit(X_train, y_train)

# Step 5: Predict
y_pred = model.predict(X_test)

print("\nPredicted Prices:", y_pred)
print("Actual Prices:", y_test.values)

# Evaluation
print("MSE:", mean_squared_error(y_test, y_pred))
print("R² Score:", r2_score(y_test, y_pred))
