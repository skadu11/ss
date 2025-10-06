import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import Ridge, Lasso
from sklearn.metrics import mean_squared_error

# Load dataset (RM = average rooms, Price = target)
df = pd.read_csv("boston_houses.csv")

X = df[['RM']]   # Feature
y = df['Price']  # Target

# Split dataset
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.2, random_state=42)

# Ridge Regression
ridge = Ridge(alpha=1.0)
ridge.fit(X_train, y_train)

# Lasso Regression
lasso = Lasso(alpha=0.1)
lasso.fit(X_train, y_train)

# Predictions
ridge_pred = ridge.predict(X_test)
lasso_pred = lasso.predict(X_test)

# Evaluate
print("Ridge MSE:", mean_squared_error(y_test, ridge_pred))
print("Lasso MSE:", mean_squared_error(y_test, lasso_pred))

# Predict price for 5 rooms
rooms = [[5]]
print("Predicted Price (Ridge, RM=5):", ridge.predict(rooms)[0])
print("Predicted Price (Lasso, RM=5):", lasso.predict(rooms)[0])
