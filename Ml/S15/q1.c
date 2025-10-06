import pandas as pd
import numpy as np
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import StandardScaler
from tensorflow.keras.models import Sequential
from tensorflow.keras.layers import Dense
from sklearn.metrics import classification_report, accuracy_score

# Sample dataset
data = {
    'Area':[1000, 1500, 2000, 2500, 3000, 3500],
    'Bedrooms':[2,3,3,4,4,5],
    'Bathrooms':[1,2,2,3,3,4],
    'Price':[200000, 250000, 280000, 310000, 360000, 400000]
}
df = pd.DataFrame(data)

# Create target: 1 if price > average else 0
avg_price = df['Price'].mean()
df['Target'] = (df['Price'] > avg_price).astype(int)

# Features and target
X = df[['Area','Bedrooms','Bathrooms']]
y = df['Target']

# Train-test split
X_train, X_test, y_train, y_test = train_test_split(X, y, test_size=0.3, random_state=42)

# Standardize features
scaler = StandardScaler()
X_train = scaler.fit_transform(X_train)
X_test = scaler.transform(X_test)

# Build ANN
model = Sequential([
    Dense(16, input_dim=X_train.shape[1], activation='relu'),
    Dense(8, activation='relu'),
    Dense(1, activation='sigmoid')  # Binary classification
])

# Compile model
model.compile(optimizer='adam', loss='binary_crossentropy', metrics=['accuracy'])

# Train model
model.fit(X_train, y_train, epochs=50, batch_size=2, verbose=0)

# Predict
y_pred = (model.predict(X_test) > 0.5).astype(int)

# Evaluation
print("Predictions:", y_pred.flatten())
print("Actual:", y_test.values)
print("\nAccuracy:", accuracy_score(y_test, y_pred))
print("\nClassification Report:\n", classification_report(y_test, y_pred))
