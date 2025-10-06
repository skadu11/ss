import pandas as pd
from sklearn.linear_model import LinearRegression
from sklearn.preprocessing import PolynomialFeatures
from sklearn.metrics import r2_score
import matplotlib.pyplot as plt
import numpy as np

# Sample house price dataset
data = {
    'Area':[1000, 1500, 2000, 2500, 3000, 3500],
    'Price':[200000, 250000, 280000, 310000, 360000, 400000]
}
df = pd.DataFrame(data)

X = df[['Area']]
y = df['Price']

# Polynomial Features (degree=2)
poly = PolynomialFeatures(degree=2)
X_poly = poly.fit_transform(X)

# Train Polynomial Regression
poly_model = LinearRegression()
poly_model.fit(X_poly, y)
y_pred = poly_model.predict(X_poly)

# Evaluation
print("Predicted Prices:", y_pred)
print("R² Score:", r2_score(y, y_pred))

# Plot
plt.scatter(X, y, color='blue')
plt.plot(X, y_pred, color='red', label='Polynomial Regression')
plt.xlabel('Area')
plt.ylabel('Price')
plt.title('Polynomial Regression - House Price')
plt.legend()
plt.show()
