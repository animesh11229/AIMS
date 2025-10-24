import pandas as pd
import numpy as np

data = {'Size': ['Small', 'Medium', 'Large', 'Large', 'Medium']}
df = pd.DataFrame(data)

size_order = {'Small': 1, 'Medium': 2, 'Large': 3}
df['Size_Encoded'] = df['Size'].map(size_order)

print("Original Data:")
print(df[['Size']])
print("\nOrdinal Encoded Data:")
print(df)




import pandas as pd
import numpy as np

data = {'Color': ['Green', 'Black', 'Red', 'Orange', 'Blue']}
df = pd.DataFrame(data)

unique_colors = df['Color'].unique()
for color in unique_colors:
    df[color] = np.where(df['Color'] == color, 1, 0)

print("Original Data:")
print(df[['Color']])
print("\n Hot Encoded Data:")
print(df)




import pandas as pd
import numpy as np

data = {
    'Age': [25, np.na, 30, 35, np.na],
    'Salary': [50000, 54000, np.na, 58000, 62000]
}
df = pd.DataFrame(data)

mean_age = df['Age'][~df['Age'].isna()].mean()
df['Age_Mean_Imputed'] = df['Age'].apply(lambda x: mean_age if np.isnan(x) else x)

median_salary = np.median(df['Salary'][~df['Salary'].isna()])
df['Salary_Median_Imputed'] = df['Salary'].apply(lambda x: median_salary if np.isnan(x) else x)

mode_age = df['Age'].mode()[0]
df['Age_Mode_Imputed'] = df['Age'].apply(lambda x: mode_age if np.isnan(x) else x)

print("Original Data with Missing Values:")
print(df[['Age', 'Salary']])
print("\nData After Imputation:")

print(df)

