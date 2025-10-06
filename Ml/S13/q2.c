import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.linear_model import LinearRegression
from sklearn.metrics import mean_squared_error, r2_score
import matplotlib.pyplot as plt

# Example dataset
data = {
    'Area': [1000, 1500, 2000, 2500, 3000, 3500],
    'Price': [200000, 250000, 280000, 310000, 360000, 400000]
}
df = pd.DataFrame(data)

# Features and target
X = df[['Area']]
y = df['Price']

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Train Linear Regression model
model = LinearRegression()
model.fit(X_train, y_train)

# Predict
y_pred = model.predict(X_test)
print("Predicted Prices:", y_pred)
print("Actual Prices:", y_test.values)

# Plot
plt.scatter(X, y, color='blue')
plt.plot(X, model.predict(X), color='red')
plt.xlabel("Area (sq.ft)")
plt.ylabel("Price")
plt.title("Simple Linear Regression - House Price")
plt.show()

# Evaluation
print("MSE:", mean_squared_error(y_test, y_pred))
print("R² Score:", r2_score(y_test, y_pred))
