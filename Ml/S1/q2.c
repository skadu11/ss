import pandas as pd
import seaborn as sns
import matplotlib.pyplot as plt
from sklearn.datasets import load_iris

# Load iris dataset
iris = load_iris(as_frame=True)
df = iris.frame

# Add categorical column (species names)
df['species'] = iris.target_names[iris.target]

print("Original Data:\n", df.head())

# Convert categorical to numeric
df['species_numeric'] = df['species'].astype('category').cat.codes
print("\nConverted (Numeric):\n", df[['species','species_numeric']].head())

# Scatter Plot
plt.figure(figsize=(6,4))
sns.scatterplot(x='petal length (cm)', y='petal width (cm)',
                hue='species_numeric', data=df, palette='viridis')

plt.title("Iris Dataset Scatter Plot (Petal Length vs Petal Width)")
plt.xlabel("Petal Length (cm)")
plt.ylabel("Petal Width (cm)")
plt.show()
