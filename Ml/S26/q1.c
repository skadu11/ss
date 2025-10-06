import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.neighbors import KNeighborsClassifier
from sklearn.metrics import accuracy_score
import matplotlib.pyplot as plt

# Load dataset
df = pd.read_csv("pima-indians-diabetes.csv")  # Columns: Pregnancies, Glucose, BP, SkinThickness, Insulin, BMI, DiabetesPedigreeFunction, Age, Outcome

X = df.drop('Outcome', axis=1)
y = df['Outcome']

# Standardize features
scaler = StandardScaler()
X_scaled = scaler.fit_transform(X)

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X_scaled, y, test_size=0.3, random_state=42)

# Find optimal K
accuracy = []
for k in range(1, 21):
    knn = KNeighborsClassifier(n_neighbors=k)
    knn.fit(X_train, y_train)
    y_pred = knn.predict(X_test)
    accuracy.append(accuracy_score(y_test, y_pred))

optimal_k = accuracy.index(max(accuracy)) + 1
print("Optimal K:", optimal_k)
print("Max Accuracy:", max(accuracy))

# Train KNN with optimal K
knn_model = KNeighborsClassifier(n_neighbors=optimal_k)
knn_model.fit(X_train, y_train)

# Predict new patient
new_patient = [[2,120,70,30,100,25.0,0.5,30]]  # Example patient
new_patient_scaled = scaler.transform(new_patient)
prediction = knn_model.predict(new_patient_scaled)
print("Prediction (1=Diabetic, 0=Not Diabetic):", prediction[0])

# Plot accuracy vs K
plt.plot(range(1,21), accuracy, marker='o')
plt.xlabel('K Value')
plt.ylabel('Accuracy')
plt.title('K vs Accuracy')
plt.show()
