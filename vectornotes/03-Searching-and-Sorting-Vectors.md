# C++ Vectors – Searching and Sorting

## 1. Searching

Searching means checking whether a particular value exists in a vector.

### Linear Search

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30, 40, 50};
    int target = 30;
    bool found = false;

    for (int i = 0; i < static_cast<int>(numbers.size()); i++) {
        if (numbers[i] == target) {
            cout << "Found at index: " << i << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Element not found" << endl;
    }

    return 0;
}
```

Output:

```text
Found at index: 2
```

Time complexity: **O(n)**.

### Using `find()`

Include `<algorithm>` to use `find()`.

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30, 40, 50};

    auto it = find(numbers.begin(), numbers.end(), 30);

    if (it != numbers.end()) {
        cout << "Element found at index: "
             << it - numbers.begin() << endl;
    } else {
        cout << "Element not found" << endl;
    }

    return 0;
}
```

`find()` returns an iterator to the first matching element. If there is no match, it returns `numbers.end()`.

## 2. Sorting in Ascending Order

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<int> numbers = {50, 10, 40, 20, 30};

    sort(numbers.begin(), numbers.end());

    for (int value : numbers) {
        cout << value << " ";
    }

    return 0;
}
```

Output:

```text
10 20 30 40 50
```

## 3. Sorting in Descending Order

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    vector<int> numbers = {50, 10, 40, 20, 30};

    sort(numbers.begin(), numbers.end(), greater<int>());

    for (int value : numbers) {
        cout << value << " ";
    }

    return 0;
}
```

Output:

```text
50 40 30 20 10
```

## 4. Reversing a Vector

`reverse()` reverses the current order. It does not sort the values.

```cpp
#include <algorithm>

reverse(numbers.begin(), numbers.end());
```

## 5. Other Useful Algorithms

```cpp
#include <algorithm>
```

| Algorithm | Purpose |
|---|---|
| `find(first, last, value)` | Finds the first matching value |
| `sort(first, last)` | Sorts in ascending order by default |
| `reverse(first, last)` | Reverses the range |
| `count(first, last, value)` | Counts matching values |
| `min_element(first, last)` | Returns iterator to smallest value |
| `max_element(first, last)` | Returns iterator to largest value |

Example:

```cpp
vector<int> numbers = {10, 20, 30, 20, 50};

cout << count(numbers.begin(), numbers.end(), 20); // 2

if (!numbers.empty()) {
    cout << *min_element(numbers.begin(), numbers.end()); // 10
    cout << *max_element(numbers.begin(), numbers.end()); // 50
}
```

The `*` dereferences an iterator to access the value it points to. Check for an empty vector before using `min_element()` or `max_element()` results.

## 6. Complexity

| Operation | Time complexity |
|---|---:|
| Linear search / `find()` | O(n) |
| `sort()` | O(n log n) |
| `reverse()` | O(n) |
| `count()` | O(n) |
| `min_element()` | O(n) |
| `max_element()` | O(n) |

## 7. Practice Problems

1. Search for a target value.
2. Print the index of the target if it exists.
3. Sort values in ascending order.
4. Sort values in descending order.
5. Reverse a vector.
6. Count how many times a value appears.
7. Find the minimum and maximum values.
8. Handle the case where the vector is empty.
