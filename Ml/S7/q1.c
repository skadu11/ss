import pandas as pd
from sklearn.linear_model import LinearRegression

# Load dataset
df = pd.read_csv("Salary_positions.csv")
print("Dataset:\n", df.head())

# Features and target
X = df[['Level']]   # Independent variable
y = df['Salary']    # Dependent variable

# Train Simple Linear Regression model
model = LinearRegression()
model.fit(X, y)

# Predict salary for Level 11 and 12
predicted_salary = model.predict([[11], [12]])
print("\nPredicted Salary for Level 11 and 12:\n", predicted_salary)
