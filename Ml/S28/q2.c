from sklearn.datasets import load_iris
from sklearn.svm import SVC
from sklearn.model_selection import train_test_split
from sklearn.metrics import accuracy_score

# Load dataset
iris = load_iris()
X = iris.data
y = iris.target

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

kernels = ['linear','poly','rbf','sigmoid']
for kernel in kernels:
    svm_model = SVC(kernel=kernel)
    svm_model.fit(X_train, y_train)
    y_pred = svm_model.predict(X_test)
    acc = accuracy_score(y_test, y_pred)
    print(f"Accuracy ({kernel} kernel): {acc:.4f}")

# Predict flower type for new input
new_flower = [[5.1, 3.5, 1.4, 0.2]]  # Example input
svm_best = SVC(kernel='rbf')  # RBF kernel is usually best
svm_best.fit(X_train, y_train)
prediction = svm_best.predict(new_flower)
print("Predicted Flower Type:", iris.target_names[prediction[0]])
