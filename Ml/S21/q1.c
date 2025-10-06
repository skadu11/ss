import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score

# Sample House Price dataset
data = {
    'Area':[1000,1500,2000,2500,3000,3500],
    'Bedrooms':[2,3,3,4,4,5],
    'Bathrooms':[1,2,2,3,3,4],
    'Price':[200000,250000,280000,310000,360000,400000]
}
df = pd.DataFrame(data)

# Features and target
X = df[['Area','Bedrooms','Bathrooms']]
y = df['Price']

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Train Multiple Linear Regression model
mlr_model = LinearRegression()
mlr_model.fit(X_train, y_train)

# Predict
y_pred = mlr_model.predict(X_test)

# Evaluation
print("Predicted Prices:", y_pred)
print("Actual Prices:", y_test.values)
print("\nMSE:", mean_squared_error(y_test, y_pred))
print("R² Score:", r2_score(y_test, y_pred))
