import pandas as pd
import numpy as np

# Create sample dataset
data = {
    'Name': ['Alice', 'Bob', 'Charlie', 'David', None],
    'Age': [25, None, 30, 28, 22],
    'Salary': [50000, 60000, None, 55000, 45000]
}
df = pd.DataFrame(data)
print("Original Dataset:\n", df)

# Find null values
print("\nNull Values in Each Column:\n", df.isnull().sum())

# Remove null values
df_clean = df.dropna()
print("\nDataset after removing null values:\n", df_clean)
