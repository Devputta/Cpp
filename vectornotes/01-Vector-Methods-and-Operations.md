# C++ Vectors – Methods and Operations

## 1. What is a Vector?

A vector is a dynamic array in C++. Unlike a normal fixed-size array, a vector can grow or shrink while the program runs.

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30};
    return 0;
}
```

## 2. Important Methods

| Method | Purpose |
|---|---|
| `push_back(value)` | Adds an element at the end |
| `pop_back()` | Removes the last element |
| `size()` | Returns the number of elements |
| `capacity()` | Returns allocated storage capacity |
| `empty()` | Checks whether the vector has no elements |
| `front()` | Accesses the first element |
| `back()` | Accesses the last element |
| `at(index)` | Accesses an element with bounds checking |

### `push_back()`

```cpp
vector<int> numbers = {10, 20, 30};
numbers.push_back(40); // 10 20 30 40
```

### `pop_back()`

```cpp
vector<int> numbers = {10, 20, 30};
numbers.pop_back(); // 10 20
```

### `size()` and `capacity()`

```cpp
vector<int> numbers = {10, 20, 30};

cout << numbers.size() << endl;     // 3
cout << numbers.capacity() << endl; // at least 3; exact value may vary
```

`size()` is the number of elements. `capacity()` is how many elements can fit in the currently allocated storage before another allocation is needed.

### `empty()`, `front()` and `back()`

```cpp
vector<int> numbers = {10, 20, 30};

cout << numbers.empty() << endl; // 0 (false)
cout << numbers.front() << endl; // 10
cout << numbers.back() << endl;  // 30
```

Do not call `front()`, `back()` or `pop_back()` when the vector is empty.

## 3. Complete Example

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30};

    numbers.push_back(40);

    cout << "Size: " << numbers.size() << endl;
    cout << "First: " << numbers.front() << endl;
    cout << "Last: " << numbers.back() << endl;

    numbers.pop_back();

    for (int value : numbers) {
        cout << value << " ";
    }

    return 0;
}
```

Output:

```text
Size: 4
First: 10
Last: 40
10 20 30
```

## 4. Practice Problems

1. Create a vector containing five integers and print them.
2. Add three values using `push_back()`.
3. Remove the last two values.
4. Print the first and last values.
5. Display the size and capacity.
6. Check whether a vector is empty.

## Key Takeaways

- A vector stores elements in sequence.
- Indexing starts at zero.
- `push_back()` adds at the end; `pop_back()` removes the last element.
- `size()` and `capacity()` are different.
- Check that a vector is not empty before accessing its first or last element.
