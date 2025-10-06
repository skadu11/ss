import numpy as np
from tensorflow.keras.models import Sequential
from tensorflow.keras.layers import Dense
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from sklearn.metrics import accuracy_score

# Sample dataset (binary classification)
X = np.array([[0,0],[0,1],[1,0],[1,1]])
y = np.array([0,1,1,0])  # XOR problem

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.25, random_state=42)

# Standardize features
scaler = StandardScaler()
X_train = scaler.fit_transform(X_train)
X_test = scaler.transform(X_test)

# Build two-layer NN
model = Sequential([
    Dense(4, input_dim=2, activation='relu'),  # Hidden layer with ReLU
    Dense(1, activation='sigmoid')            # Output layer with Sigmoid
])

# Compile model
model.compile(optimizer='adam', loss='binary_crossentropy', metrics=['accuracy'])

# Train model
model.fit(X_train, y_train, epochs=100, verbose=0)

# Predict
y_pred = (model.predict(X_test) > 0.5).astype(int)
print("Predictions:", y_pred.flatten())
print("Actual:", y_test)
print("Accuracy:", accuracy_score(y_test, y_pred))
