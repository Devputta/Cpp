
# Array Data Structure — Fundamentals

**Level:** Beginner  
**Language:** C++  
**Purpose:** Understand what arrays are, how they store data, and how to access and update elements.

---

## 1. What Is an Array?

An **array** is a data structure that stores multiple values of the same data type under one variable name.

Instead of creating separate variables:

```cpp
int mark1 = 10;
int mark2 = 20;
int mark3 = 30;
```

We can use an array:

```cpp
int marks[] = {10, 20, 30};
```

Each element has an index (position).

## 2. Declaring and Initializing Arrays

```cpp
int numbers[5];                  // Array with 5 integer elements
int marks[5] = {10, 20, 30, 40, 50};
int values[] = {1, 2, 3, 4};    // Size is inferred as 4
```

The array size is fixed after the array is created.

## 3. Array Indexing

C++ arrays use **zero-based indexing**. The first element is at index `0`.

For this array:

```cpp
int marks[] = {10, 20, 30, 40, 50};
```

| Index | Element |
|---:|---:|
| 0 | 10 |
| 1 | 20 |
| 2 | 30 |
| 3 | 40 |
| 4 | 50 |

- First index: `0`
- Last valid index: `size - 1`
- For an array of size 5, valid indexes are `0` through `4`.
- `marks[5]` is out of bounds and must not be accessed.

## 4. Accessing and Updating Elements

```cpp
#include <iostream>
using namespace std;

int main() {
    int marks[] = {10, 20, 30, 40, 50};

    cout << marks[2] << endl;  // Prints 30

    marks[2] = 99;             // Updates the element at index 2

    cout << marks[2] << endl;  // Prints 99

    return 0;
}
```

**Output:**
```text
30
99
```

## 5. Traversing an Array Using a Loop

Traversal means visiting each element one by one.

```cpp
#include <iostream>
using namespace std;

int main() {
    int marks[] = {10, 20, 30, 40, 50};
    int size = sizeof(marks) / sizeof(marks[0]);

    for (int i = 0; i < size; i++) {
        cout << "Index " << i << ": " << marks[i] << endl;
    }

    return 0;
}
```

**Output:**
```text
Index 0: 10
Index 1: 20
Index 2: 30
Index 3: 40
Index 4: 50
```

### Understanding the size expression

```cpp
int size = sizeof(marks) / sizeof(marks[0]);
```

- `sizeof(marks)` gives the total number of bytes occupied by the whole array.
- `sizeof(marks[0])` gives the number of bytes occupied by one element.
- Dividing them gives the number of elements.

This expression works here because `marks` is an actual array in the same scope. When an array is passed to a function, it behaves like a pointer parameter and this size calculation does not give the original array length.

## 6. Taking Array Input

```cpp
#include <iostream>
using namespace std;

int main() {
    int numbers[5];

    cout << "Enter 5 numbers: ";

    for (int i = 0; i < 5; i++) {
        cin >> numbers[i];
    }

    cout << "Array elements: ";

    for (int i = 0; i < 5; i++) {
        cout << numbers[i] << " ";
    }

    return 0;
}
```

## 7. Important Array Rules

1. All elements in a normal C++ array have the same type.
2. Indexing starts at `0`.
3. The last valid index is `size - 1`.
4. Do not read or write outside the array bounds.
5. A built-in array has a fixed size.
6. Initialize elements before relying on their values. A local built-in array declared without initialization contains indeterminate values.
7. Use `i < size`, not `i <= size`, when traversing all elements.

## 8. Common Mistakes and Fixes

| Incorrect approach | Why it is wrong | Correct approach |
|---|---|---|
| `i <= size` | Attempts to access index `size` | `i < size` |
| `marks[5]` for size 5 | Index 5 is outside the array | Last element is `marks[4]` |
| `int size = 6` for 5 elements | Incorrect loop limit | Use the actual element count |
| Using an uninitialized element | Its value is indeterminate | Initialize it before reading |
| Using `sizeof` on a function array parameter | The parameter is treated as a pointer | Pass the array size separately |

## 9. Quick Practice

1. Declare an integer array containing five numbers.
2. Print the first and last elements.
3. Print all elements using a `for` loop.
4. Change the element at index `2` to `100`.
5. Read five values from the user and print them in reverse order.

## 10. Key Takeaways

- An array stores multiple same-type elements.
- Each element is accessed using its index.
- C++ array indexing starts from zero.
- Use a loop to traverse an array.
- Always keep the array size and loop condition correct.
- Never access an index outside the valid range.

---

**Next topic:** Array operations and problem-solving patterns.
