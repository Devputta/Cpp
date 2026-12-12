# C++ Vectors – Two-Dimensional Vectors

## 1. What is a 2D Vector?

A 2D vector is a vector whose elements are themselves vectors. It is useful for representing matrices, tables and grids.

```cpp
#include <vector>

vector<vector<int>> matrix;
```

## 2. Create a 2D Vector

```cpp
vector<vector<int>> matrix = {
    {1, 2, 3},
    {4, 5, 6},
    {7, 8, 9}
};
```

It can be visualized as:

| Row / Column | 0 | 1 | 2 |
|---|---:|---:|---:|
| 0 | 1 | 2 | 3 |
| 1 | 4 | 5 | 6 |
| 2 | 7 | 8 | 9 |

The first index is the row; the second index is the column.

```cpp
cout << matrix[0][0]; // 1
cout << matrix[1][2]; // 6
cout << matrix[2][1]; // 8
```

## 3. Print a 2D Vector

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<vector<int>> matrix = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    for (int i = 0; i < static_cast<int>(matrix.size()); i++) {
        for (int j = 0; j < static_cast<int>(matrix[i].size()); j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
```

Output:

```text
1 2 3
4 5 6
7 8 9
```

- Outer loop controls rows.
- Inner loop controls columns in the current row.
- `matrix.size()` returns the number of rows.
- `matrix[i].size()` returns the number of elements in row `i`.

## 4. Create a 2D Vector with Initial Values

```cpp
vector<vector<int>> matrix(3, vector<int>(3, 0));
```

This creates 3 rows and 3 columns, with every element initialized to 0.

```text
0 0 0
0 0 0
0 0 0
```

Another example:

```cpp
vector<vector<int>> grid(2, vector<int>(4, 5));
```

This creates 2 rows and 4 columns, each containing the value 5.

## 5. Update an Element

```cpp
vector<vector<int>> matrix = {
    {1, 2, 3},
    {4, 5, 6}
};

matrix[1][2] = 99;
```

Result:

```text
1 2 3
4 5 99
```

## 6. Add a Row

```cpp
matrix.push_back({7, 8, 9});
```

This adds a new row at the end.

## 7. Row-by-Row Dry Run

For:

```cpp
vector<vector<int>> matrix = {
    {1, 2},
    {3, 4}
};
```

| i (row) | j (column) | `matrix[i][j]` |
|---:|---:|---:|
| 0 | 0 | 1 |
| 0 | 1 | 2 |
| 1 | 0 | 3 |
| 1 | 1 | 4 |

## 8. Important Points

- A 2D vector is a vector of vectors.
- First index = row; second index = column.
- Use nested loops to visit every element.
- Rows can have different lengths (a jagged vector).
- Check row and column bounds before accessing elements.

## 9. Practice Problems

1. Create and print a 2 × 2 matrix.
2. Find the sum of all elements.
3. Find the largest and smallest elements.
4. Calculate the sum of each row.
5. Calculate the sum of each column.
6. Print the diagonal elements of a square matrix.
7. Create a 2D vector with three rows of different lengths.
