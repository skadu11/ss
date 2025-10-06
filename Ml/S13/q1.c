import pandas as pd
import numpy as np
from sklearn.preprocessing import MinMaxScaler
from tensorflow.keras.models import Sequential
from tensorflow.keras.layers import SimpleRNN, Dense
import matplotlib.pyplot as plt

# Load dataset
df = pd.read_csv("GOOG.csv")  # Ensure 'Date' & 'Close' columns exist
df = df[['Date', 'Close']]
df['Close'] = df['Close'].astype(float)

# Sort by date
df = df.sort_values('Date')
prices = df['Close'].values.reshape(-1,1)

# Normalize
scaler = MinMaxScaler(feature_range=(0,1))
scaled_prices = scaler.fit_transform(prices)

# Prepare sequences (60 days for next day prediction)
X, y = [], []
for i in range(60, len(scaled_prices)):
    X.append(scaled_prices[i-60:i, 0])
    y.append(scaled_prices[i, 0])
X, y = np.array(X), np.array(y)
X = X.reshape(X.shape[0], X.shape[1], 1)  # RNN expects 3D input

# Build RNN model
model = Sequential()
model.add(SimpleRNN(units=50, activation='tanh', input_shape=(X.shape[1], 1)))
model.add(Dense(1))
model.compile(optimizer='adam', loss='mean_squared_error')

# Train model
model.fit(X, y, epochs=20, batch_size=32)

# Predict next day price
last_60_days = scaled_prices[-60:].reshape(1,60,1)
next_day_scaled = model.predict(last_60_days)
next_day_price = scaler.inverse_transform(next_day_scaled)
print("Predicted Next Day Stock Price:", next_day_price[0][0])

# Trend
if next_day_price[0][0] > prices[-1][0]:
    print("Trend: Increasing")
else:
    print("Trend: Decreasing")
