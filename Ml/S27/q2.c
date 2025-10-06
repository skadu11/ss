import pandas as pd
from sklearn.linear_model import LinearRegression
from sklearn.preprocessing import PolynomialFeatures
from sklearn.metrics import r2_score
import matplotlib.pyplot as plt

# Sample Salary dataset
data = {
    'Level':[1,2,3,4,5,6,7,8,9,10],
    'Salary':[45000,50000,60000,80000,110000,150000,200000,300000,500000,1000000]
}
df = pd.DataFrame(data)

X = df[['Level']]
y = df['Salary']

# Simple Linear Regression
linear_model = LinearRegression()
linear_model.fit(X, y)
y_pred_linear = linear_model.predict(X)
r2_linear = r2_score(y, y_pred_linear)

# Polynomial Regression (degree=2)
poly = PolynomialFeatures(degree=2)
X_poly = poly.fit_transform(X)
poly_model = LinearRegression()
poly_model.fit(X_poly, y)
y_pred_poly = poly_model.predict(X_poly)
r2_poly = r2_score(y, y_pred_poly)

# Predict salaries for Level 11 & 12
levels = [[11],[12]]
linear_pred = linear_model.predict(levels)
poly_pred = poly_model.predict(poly.transform(levels))

print(f"R² Score (Linear): {r2_linear:.4f}")
print(f"R² Score (Polynomial): {r2_poly:.4f}")
print("\nPredicted Salaries (Linear):", linear_pred)
print("Predicted Salaries (Polynomial):", poly_pred)

# Determine better fitting
if r2_poly > r2_linear:
    print("\nPolynomial Regression fits better.")
else:
    print("\nSimple Linear Regression fits better.")

# Optional Plot
plt.scatter(X, y, color='blue')
plt.plot(X, y_pred_linear, color='red', label='Linear')
plt.plot(X, y_pred_poly, color='green', label='Polynomial')
plt.xlabel('Level')
plt.ylabel('Salary')
plt.title('Linear vs Polynomial Regression')
plt.legend()
plt.show()
