import pandas as pd
from sklearn.cluster import KMeans
import matplotlib.pyplot as plt

# Load dataset
df = pd.read_csv("pima-indians-diabetes.csv")
X = df.drop('Outcome', axis=1)  # Features only

# Apply KMeans
kmeans = KMeans(n_clusters=2, random_state=42)  # Assume 2 clusters
df['Cluster'] = kmeans.fit_predict(X)

# Display cluster centers
print("Cluster Centers:\n", kmeans.cluster_centers_)

# Analyze cluster distribution
print("\nCluster Counts:\n", df['Cluster'].value_counts())

# Plot two features with clusters
plt.scatter(df['Glucose'], df['BMI'], c=df['Cluster'], cmap='viridis')
plt.xlabel('Glucose')
plt.ylabel('BMI')
plt.title('K-Means Clustering of Diabetes Dataset')
plt.show()
