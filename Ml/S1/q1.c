from mlxtend.frequent_patterns import apriori, association_rules
import pandas as pd

# Sample groceries dataset (Transactions in one-hot encoded format)
dataset = [
    ['milk', 'bread', 'eggs'],
    ['milk', 'bread'],
    ['milk', 'eggs'],
    ['bread', 'eggs'],
    ['milk', 'bread', 'butter']
]

# Convert to DataFrame in one-hot encoded form
from mlxtend.preprocessing import TransactionEncoder
te = TransactionEncoder()
te_array = te.fit(dataset).transform(dataset)
df = pd.DataFrame(te_array, columns=te.columns_)

print("Dataset:\n", df)

# Apply Apriori
frequent_items = apriori(df, min_support=0.25, use_colnames=True)
print("\nFrequent Itemsets:\n", frequent_items)

# Generate Association Rules
rules = association_rules(frequent_items, metric="lift", min_threshold=1.0)
print("\nAssociation Rules:\n", rules[['antecedents','consequents','support','confidence','lift']])
