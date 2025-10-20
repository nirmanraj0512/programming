import pandas as pd

# -----------------------------------------------------------
# 1. Create a Pandas Series from a list
# -----------------------------------------------------------
s = pd.Series([10, 20, 30, 40])
print("1. Pandas Series:")
print(s)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 2. Get the shape of a DataFrame
# -----------------------------------------------------------
df = pd.DataFrame({'Name': ['Alice', 'Bob', 'Charlie'],
                   'Age': [25, 30, 35]})
df_shape = df.shape
print("2. DataFrame Shape:")
print(df_shape)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 3. Get column names of a DataFrame
# -----------------------------------------------------------
columns = df.columns
print("3. Column Names:")
print(columns)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 4. Select specific columns from a DataFrame
# -----------------------------------------------------------
df_selected = df[['Name', 'Age']]
print("4. Selected Columns:")
print(df_selected)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 5. Check for missing values in a DataFrame
# -----------------------------------------------------------
# Introduce a missing value in the 'Age' column
df.loc[1, 'Age'] = None  
missing_values = df.isnull().sum()
print("5. Missing Values:")
print(missing_values)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 6. Replace values in a column
# -----------------------------------------------------------
# Replace value 25 with 26 in the 'Age' column.
df['Age'] = df['Age'].replace(25, 26)
print("6. DataFrame after Replacing 25 with 26:")
print(df)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 7. Drop rows with missing values
# -----------------------------------------------------------
df_cleaned = df.dropna()
print("7. DataFrame after Dropping Rows with Missing Values:")
print(df_cleaned)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 8. Get unique values from a column
# -----------------------------------------------------------
unique_ages = df['Age'].unique()
print("8. Unique Ages:")
print(unique_ages)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 9. Rename a column in a DataFrame
# -----------------------------------------------------------
df.rename(columns={'Age': 'Years'}, inplace=True)
print("9. DataFrame after Renaming Column 'Age' to 'Years':")
print(df)
print("\n" + "-"*60 + "\n")

# -----------------------------------------------------------
# 10. Get summary statistics of a DataFrame
# -----------------------------------------------------------
summary = df.describe()
print("10. Summary Statistics:")
print(summary)
