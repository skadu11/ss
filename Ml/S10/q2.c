import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from sklearn.datasets import load_iris

# Load iris dataset
iris = load_iris(as_frame=True)
df = iris.frame

# Add species names
df['species'] = iris.target_names[iris.target]

# Convert categorical species to numeric
df['species_numeric'] = df['species'].astype('category').cat.codes
print(df[['species','species_numeric']].head())

# Scatter Plot: Petal Length vs Petal Width
plt.figure(figsize=(6,4))
sns.scatterplot(x='petal length (cm)', y='petal width (cm)',
                hue='species_numeric', palette='viridis', data=df)
plt.title("Iris Dataset Scatter Plot")
plt.xlabel("Petal Length (cm)")
plt.ylabel("Petal Width (cm)")
plt.show()
