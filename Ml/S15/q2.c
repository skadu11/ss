from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score

# Features and target
X = df[['Area','Bedrooms','Bathrooms']]
y = df['Price']

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Train model
mlr_model = LinearRegression()
mlr_model.fit(X_train, y_train)

# Predict
y_pred = mlr_model.predict(X_test)

# Evaluation
print("Predicted Prices:", y_pred)
print("Actual Prices:", y_test.values)
print("\nMSE:", mean_squared_error(y_test, y_pred))
print("R² Score:", r2_score(y_test, y_pred))
