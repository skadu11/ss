import pandas as pd
from sklearn.model_selection import train_test_split
from sklearn.preprocessing import LabelEncoder, StandardScaler
from sklearn.svm import SVC
from sklearn.metrics import accuracy_score, classification_report

# Load dataset
df = pd.read_csv("UniversalBank.csv")

# Drop irrelevant columns
df = df.drop(['ID','ZIP Code'], axis=1)

# Encode categorical column 'Education' if not numeric
if df['Education'].dtype == 'object':
    le = LabelEncoder()
    df['Education'] = le.fit_transform(df['Education'])

# Features & Target
X = df.drop('Personal Loan', axis=1)
y = df['Personal Loan']

# Scale features
scaler = StandardScaler()
X_scaled = scaler.fit_transform(X)

# Split dataset
X_train, X_test, y_train, y_test = train_test_split(X_scaled, y, test_size=0.3, random_state=42)

# Train Linear SVM
svm_model = SVC(kernel='linear')
svm_model.fit(X_train, y_train)

# Predictions
y_pred = svm_model.predict(X_test)

# Evaluation
print("Accuracy:", accuracy_score(y_test, y_pred))
print("\nClassification Report:\n", classification_report(y_test, y_pred))
