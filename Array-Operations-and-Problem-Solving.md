
# Array Data Structure — Operations and Problem-Solving

**Level:** Beginner to Intermediate  
**Language:** C++  
**Purpose:** Practise common array operations: sum, minimum, maximum, searching, and reversing.

---

## 1. Finding the Sum of Array Elements

Add every element to a running total.

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40};
    int size = sizeof(arr) / sizeof(arr[0]);
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }

    cout << "Sum: " << sum << endl;
    return 0;
}
```

**Output:**
```text
Sum: 100
```

## 2. Finding the Largest Element and Its Index

```cpp
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {10, 20, -1, 20, 30, -10};
    int size = sizeof(arr) / sizeof(arr[0]);

    int largest = INT_MIN;
    int largestIndex = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
            largestIndex = i;
        }
    }

    cout << "Largest value: " << largest << endl;
    cout << "Index: " << largestIndex << endl;

    return 0;
}
```

**Output:**
```text
Largest value: 30
Index: 4
```

### Dry run

| `i` | `arr[i]` | `largest` after comparison | `largestIndex` |
|---:|---:|---:|---:|
| 0 | 10 | 10 | 0 |
| 1 | 20 | 20 | 1 |
| 2 | -1 | 20 | 1 |
| 3 | 20 | 20 | 1 |
| 4 | 30 | 30 | 4 |
| 5 | -10 | 30 | 4 |

`largest` stores the value. `largestIndex` stores the position where that value was found.

## 3. Finding the Smallest Element and Its Index

```cpp
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 90, 10, -10};
    int size = sizeof(arr) / sizeof(arr[0]);

    int smallest = INT_MAX;
    int smallestIndex = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
            smallestIndex = i;
        }
    }

    cout << "Smallest value: " << smallest << endl;
    cout << "Index: " << smallestIndex << endl;

    return 0;
}
```

**Output:**
```text
Smallest value: -10
Index: 10
```

## 4. Linear Search

Linear search checks elements one by one until the target is found or the array ends.

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {4, 2, 7, 8, 1, 2, 4};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 8;

    int index = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            index = i;
            break;
        }
    }

    if (index != -1) {
        cout << "Target found at index: " << index << endl;
    } else {
        cout << "Target not found" << endl;
    }

    return 0;
}
```

**Output:**
```text
Target found at index: 3
```

### Why initialize `index = -1`?

Valid indexes start at zero. Therefore, `-1` is a useful marker meaning "not found".

### Linear search complexity

- Best case: `O(1)` — target is the first element.
- Worst case: `O(n)` — target is last or absent.
- Extra space: `O(1)`.

## 5. Reversing an Array Using Two Pointers

The two-pointer technique starts one pointer at the beginning and another at the end. Swap their elements, then move both pointers toward the centre.

```cpp
#include <iostream>
#include <utility>
using namespace std;

void reverseArray(int arr[], int start, int end) {
    while (start < end) {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int size = sizeof(arr) / sizeof(arr[0]);

    reverseArray(arr, 0, size - 1);

    cout << "Reversed array: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
```

**Output:**
```text
Reversed array: 5 4 3 2 1
```

### Dry run

| Step | `start` | `end` | Swap | Array |
|---:|---:|---:|---|---|
| Initial | 0 | 4 | — | 1, 2, 3, 4, 5 |
| 1 | 0 | 4 | 1 and 5 | 5, 2, 3, 4, 1 |
| 2 | 1 | 3 | 2 and 4 | 5, 4, 3, 2, 1 |
| Stop | 2 | 2 | No swap | 5, 4, 3, 2, 1 |

The loop stops when `start` is no longer less than `end`.

### Complexity

- Time: `O(n)` — approximately half the elements are swapped.
- Extra space: `O(1)` — reversal happens in the same array.

## 6. Important Array Problem-Solving Patterns

| Pattern | Main idea | Example |
|---|---|---|
| Traversal | Visit each element | Print all elements |
| Running total | Update a total while looping | Sum of elements |
| Running minimum/maximum | Track the best value so far | Largest or smallest element |
| Linear search | Compare each element with a target | Find a value |
| Two pointers | Work from two positions | Reverse an array |

## 7. Common Mistakes

| Mistake | Correction |
|---|---|
| Initializing largest to `0` | Use `INT_MIN` when values may all be negative |
| Initializing smallest to `0` | Use `INT_MAX` when values may all be positive |
| Initializing search index to `0` | Use `-1` to represent not found |
| Forgetting `break` after a match | Use `break` if only the first match is needed |
| Using `i <= size` | Use `i < size` |
| Reversing with incorrect pointer updates | Increment `start` and decrement `end` |
| Forgetting required headers | Include `<climits>` for `INT_MIN`/`INT_MAX` and `<utility>` for `swap` |

## 8. Practice Questions

Try writing each program yourself before checking a solution.

### Beginner

1. Print every element of an array.
2. Calculate the sum and average of an array.
3. Count even and odd elements.
4. Count positive, negative, and zero values.
5. Find the largest and smallest values.

### Intermediate

6. Find the index of a target using linear search.
7. Count how many times a target occurs.
8. Print all indexes where a target occurs.
9. Reverse an array in place.
10. Find the second-largest distinct element.
11. Check whether an array is sorted in ascending order.
12. Copy one array into another.

## 9. Complexity Quick Reference

Let `n` be the number of elements.

| Operation | Typical time complexity |
|---|---:|
| Access by index | `O(1)` |
| Traverse all elements | `O(n)` |
| Linear search | `O(n)` worst case |
| Find minimum or maximum | `O(n)` |
| Reverse an array | `O(n)` |
| Update an element by index | `O(1)` |

## 10. Key Takeaways

1. Use a loop to process array elements.
2. Track a value and its index in separate variables.
3. Use `-1` as a not-found marker for search indexes.
4. Use `INT_MIN` and `INT_MAX` for safe initial comparison values.
5. Linear search checks elements one by one.
6. Two pointers can reverse an array in place.
7. Check array boundaries carefully.
8. Practise dry runs to understand how values change.

---

**Next topics to study:** Second-largest element, duplicate detection, sorted arrays, binary search, and sorting algorithms.
