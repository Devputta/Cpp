# C++ Vectors – Insert, Delete and Update

## 1. Starting Example

```cpp
vector<int> numbers = {10, 20, 30, 40, 50};
```

| Index | Value |
|---:|---:|
| 0 | 10 |
| 1 | 20 |
| 2 | 30 |
| 3 | 40 |
| 4 | 50 |

## 2. Insert an Element

Use `insert()` to add a value at a chosen position.

```cpp
numbers.insert(numbers.begin() + 2, 99);
```

Result:

```text
10 20 99 30 40 50
```

- `numbers.begin()` refers to the beginning.
- `numbers.begin() + 2` refers to the position at index 2.
- Existing elements from that position move to the right.

For insertion, a position from `begin()` through `end()` is valid. In particular, `begin() + size()` inserts at the end.

## 3. Delete One Element

Use `erase()`:

```cpp
vector<int> numbers = {10, 20, 30, 40};
numbers.erase(numbers.begin() + 1);
```

Result:

```text
10 30 40
```

The value at index 1 (20) is removed.

## 4. Delete a Range

```cpp
vector<int> numbers = {10, 20, 30, 40, 50};
numbers.erase(numbers.begin() + 1, numbers.begin() + 4);
```

Result:

```text
10 50
```

The starting iterator is included; the ending iterator is excluded. Therefore, indexes 1, 2 and 3 are erased.

## 5. Update an Element

```cpp
vector<int> numbers = {10, 20, 30, 40};
numbers[2] = 99;
```

Result:

```text
10 20 99 40
```

You can also use `numbers.at(2) = 99;`. Unlike `[]`, `at()` checks the index and throws `std::out_of_range` if it is invalid.

## 6. Complete Example

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30, 40, 50};

    numbers.insert(numbers.begin() + 2, 99); // insert
    numbers[0] = 100;                        // update
    numbers.erase(numbers.begin() + 3);      // erase

    for (int value : numbers) {
        cout << value << " ";
    }

    return 0;
}
```

Output:

```text
100 20 99 40 50
```

## 7. Important Warnings

- Check indexes before using `[]` or `at()`.
- `erase()` requires a valid iterator or iterator range.
- Inserting or erasing can shift elements.
- Inserting or erasing may invalidate iterators and references to vector elements.
- `erase()` removes elements; it does not simply replace their values.

## 8. Practice Problems

1. Insert 100 at index 2.
2. Delete the element at index 3.
3. Erase elements from index 1 up to (but not including) index 3.
4. Update the first element.
5. Insert a value at the beginning.
6. Remove the first element.
