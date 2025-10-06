import pandas as pd
import matplotlib.pyplot as plt
from sklearn.cluster import KMeans

# Example dataset (replace with employees.csv if available)
data = {
    'EmployeeID': [1,2,3,4,5,6,7,8],
    'Age': [25, 30, 35, 40, 28, 50, 45, 38],
    'Income': [25000, 30000, 40000, 50000, 28000, 70000, 65000, 48000]
}
df = pd.DataFrame(data)
print("Original Dataset:\n", df)

# Preprocess: drop missing/null values
df = df.dropna()

# Select features for clustering (Age & Income)
X = df[['Age', 'Income']]

# Apply KMeans
kmeans = KMeans(n_clusters=3, random_state=42)
df['Cluster'] = kmeans.fit_predict(X)

print("\nClustered Data:\n", df)

# Plot clusters
plt.figure(figsize=(6,4))
plt.scatter(df['Age'], df['Income'], c=df['Cluster'], cmap='rainbow', s=100)
plt.xlabel("Age")
plt.ylabel("Income")
plt.title("Employee Income Groups - KMeans Clustering")
plt.show()
