import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import Ridge, Lasso
from sklearn.metrics import mean_squared_error, r2_score
import matplotlib.pyplot as plt

# Load dataset
df = pd.read_csv("boston_houses.csv")  # Columns: RM, Price
X = df[['RM']]
y = df['Price']

# Split data
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Ridge Regression
ridge_model = Ridge(alpha=1.0)
ridge_model.fit(X_train, y_train)
y_pred_ridge = ridge_model.predict(X_test)

# Lasso Regression
lasso_model = Lasso(alpha=0.1)
lasso_model.fit(X_train, y_train)
y_pred_lasso = lasso_model.predict(X_test)

# Predict price for 5 rooms
rm_value = [[5]]
ridge_price = ridge_model.predict(rm_value)[0]
lasso_price = lasso_model.predict(rm_value)[0]

print("Predicted Price for 5 rooms:")
print(f"Ridge Regression: {ridge_price:.2f}")
print(f"Lasso Regression: {lasso_price:.2f}")

# Evaluation
print("\nR² Score - Ridge:", r2_score(y_test, y_pred_ridge))
print("R² Score - Lasso:", r2_score(y_test, y_pred_lasso))

# Plot
plt.scatter(X, y, color='blue', label='Actual')
plt.plot(X, ridge_model.predict(X), color='red', label='Ridge')
plt.plot(X, lasso_model.predict(X), color='green', label='Lasso')
plt.xlabel('RM (Avg. Rooms)')
plt.ylabel('Price')
plt.title('Ridge vs Lasso Regression')
plt.legend()
plt.show()
