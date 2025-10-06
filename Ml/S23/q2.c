import pandas as pd

# Sample dataset with null values
data = {
    'Name':['Alice','Bob','Charlie','David'],
    'Age':[25,None,30,28],
    'Salary':[50000,60000,None,55000]
}
df = pd.DataFrame(data)
print("Original Dataset:\n", df)

# Find null values
print("\nNull Values:\n", df.isnull().sum())

# Remove null values
df_clean = df.dropna()
print("\nDataset after removing nulls:\n", df_clean)
