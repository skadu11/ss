import pandas as pd
from sklearn.linear_model import LinearRegression
from sklearn.preprocessing import PolynomialFeatures
from sklearn.metrics import r2_score

# Sample Salary dataset
data = {
    'Level':[1,2,3,4,5,6,7,8,9,10],
    'Salary':[45000,50000,60000,80000,110000,150000,200000,300000,500000,1000000]
}
df = pd.DataFrame(data)

X = df[['Level']]
y = df['Salary']

# Polynomial Features (degree 2)
poly = PolynomialFeatures(degree=2)
X_poly = poly.fit_transform(X)

# Train Polynomial Regression
poly_model = LinearRegression()
poly_model.fit(X_poly, y)

# Predict salaries for Level 11 and 12
levels = [[11],[12]]
pred_salaries = poly_model.predict(poly.transform(levels))
print("Predicted Salaries for Level 11 & 12:", pred_salaries)

# R² score on training data
y_pred_train = poly_model.predict(X_poly)
print("R² Score:", r2_score(y, y_pred_train))
