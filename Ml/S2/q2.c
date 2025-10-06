import pandas as pd
from sklearn.preprocessing import StandardScaler
from sklearn.cluster import AgglomerativeClustering
import matplotlib.pyplot as plt
import seaborn as sns
from scipy.cluster.hierarchy import dendrogram, linkage

# Example Wholesale dataset
data = {
    'Milk': [5000, 6000, 8000, 2000, 1000, 9000],
    'Grocery': [7000, 8000, 5000, 1000, 2000, 8500],
    'Detergents': [3000, 2000, 4000, 500, 1000, 4500]
}
df = pd.DataFrame(data)
print("Dataset:\n", df)

# Step 1: Scale the data
scaler = StandardScaler()
scaled_data = scaler.fit_transform(df)

# Step 2: Hierarchical clustering
hc = AgglomerativeClustering(n_clusters=2, affinity='euclidean', linkage='ward')
labels = hc.fit_predict(scaled_data)

df['Cluster'] = labels
print("\nClustered Data:\n", df)

# Step 3: Dendrogram
plt.figure(figsize=(6, 4))
linked = linkage(scaled_data, method='ward')
dendrogram(linked, orientation='top', distance_sort='descending', show_leaf_counts=True)
plt.title("Dendrogram - Agglomerative Clustering")
plt.show()

# Step 4: Visualization
plt.figure(figsize=(6, 4))
sns.scatterplot(x='Milk', y='Grocery', hue='Cluster', data=df, palette='Set1', s=100)
plt.title("Agglomerative Clustering of Wholesale Customers")
plt.show()
