
# Swapping Elements in an Array – C++

## 1. Introduction

Swapping means exchanging the values of two variables or two array elements.

For example:

Before swapping:

```text
a = 10
b = 20
```

After swapping:

```text
a = 20
b = 10
```

In C++, we can swap values using:
- A temporary variable (`temp`)
- The built-in `swap()` function

---

## 2. Swapping Two Variables Using a Temporary Variable

### Code

```cpp
#include<iostream>
using namespace std;

int main(){

    int a = 10;
    int b = 20;
    int temp;

    cout << "Before swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "\nAfter swapping:" << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}
```

### Output

```text
Before swapping:
a = 10
b = 20

After swapping:
a = 20
b = 10
```

### Dry Run

| Step | Operation | a | b | temp |
|---|---|---:|---:|---:|
| Initial | - | 10 | 20 | - |
| 1 | `temp = a` | 10 | 20 | 10 |
| 2 | `a = b` | 20 | 20 | 10 |
| 3 | `b = temp` | 20 | 10 | 10 |

### Understand the logic

```cpp
temp = a;
```
Temporarily stores the value of `a`.

```cpp
a = b;
```
Copies the value of `b` into `a`.

```cpp
b = temp;
```
Copies the original value of `a` into `b`.

---

## 3. Swapping Using the Built-in `swap()` Function

C++ provides a built-in `swap()` function.

### Code

```cpp
#include<iostream>
#include<utility>
using namespace std;

int main(){

    int a = 10;
    int b = 20;

    swap(a, b);

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}
```

### Output

```text
a = 20
b = 10
```

The `swap()` function exchanges the values directly.

---

## 4. Swapping Two Array Elements

We can also swap elements using their array indexes.

### Example

```cpp
int arr[] = {10, 20, 30, 40, 50};
```

Suppose we want to swap the elements at index 0 and index 4.

Before:

```text
10  20  30  40  50
```

After:

```text
50  20  30  40  10
```

### Code

```cpp
#include<iostream>
#include<utility>
using namespace std;

int main(){

    int arr[] = {10, 20, 30, 40, 50};

    int first = 0;
    int second = 4;

    swap(arr[first], arr[second]);

    cout << "Array after swapping:" << endl;

    for(int i = 0; i < 5; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}
```

### Output

```text
50  20  30  40  10
```

Important:

```cpp
swap(arr[first], arr[second]);
```

This swaps the actual array elements, not just the index variables.

---

## 5. Swapping Maximum and Minimum Elements in an Array

### Problem

Given an array, find its maximum and minimum elements and exchange their positions.

Input:

```cpp
int arr[] = {1, 3, 6, 9, 10, 20};
```

Expected output:

```text
20  3  6  9  10  1
```

### Logic

1. Initialize maximum as `INT_MIN`.
2. Initialize minimum as `INT_MAX`.
3. Create `maxIndex` and `minIndex`.
4. Traverse the array.
5. Find the maximum and minimum values and their indexes.
6. Swap the elements using their indexes.

### Code

```cpp
#include<iostream>
#include<climits>
#include<utility>
using namespace std;

int main(){

    int arr[] = {1, 3, 6, 9, 10, 20};
    int size = 6;

    int max = INT_MIN;
    int min = INT_MAX;

    int maxIndex = -1;
    int minIndex = -1;

    for(int i = 0; i < size; i++){

        if(arr[i] > max){
            max = arr[i];
            maxIndex = i;
        }

        if(arr[i] < min){
            min = arr[i];
            minIndex = i;
        }
    }

    swap(arr[maxIndex], arr[minIndex]);

    cout << "After swapping maximum and minimum:" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}
```

### Dry Run

Original array:

```text
1  3  6  9  10  20
```

| Element | Maximum so far | Minimum so far |
|---:|---:|---:|
| 1 | 1 | 1 |
| 3 | 3 | 1 |
| 6 | 6 | 1 |
| 9 | 9 | 1 |
| 10 | 10 | 1 |
| 20 | 20 | 1 |

Final values:

```text
Maximum = 20
Maximum index = 5

Minimum = 1
Minimum index = 0
```

Swap:

```cpp
swap(arr[5], arr[0]);
```

Final array:

```text
20  3  6  9  10  1
```

---

## 6. Reversing an Array Using Swapping

Reversing an array means arranging its elements in the opposite order.

Original:

```text
1  2  3  4  5
```

Reversed:

```text
5  4  3  2  1
```

### Two-Pointer Technique

We use two indexes:

- `start` points to the first element.
- `end` points to the last element.

Swap both elements and move the indexes toward the middle.

### Code

```cpp
#include<iostream>
#include<utility>
using namespace std;

void reverse(int arr[], int size, int start, int end){

    while(start < end){

        swap(arr[start], arr[end]);

        start++;
        end--;
    }
}

int main(){

    int arr[] = {1, 2, 3, 4, 5};
    int size = 5;

    reverse(arr, size, 0, size - 1);

    cout << "Reversed array:" << endl;

    for(int i = 0; i < size; i++){
        cout << arr[i] << "\t";
    }

    return 0;
}
```

### Output

```text
5  4  3  2  1
```

### Dry Run

Original array:

```text
[1, 2, 3, 4, 5]
```

| Step | Start | End | Operation | Array |
|---|---:|---:|---|---|
| 1 | 0 | 4 | Swap 1 and 5 | 5, 2, 3, 4, 1 |
| 2 | 1 | 3 | Swap 2 and 4 | 5, 4, 3, 2, 1 |
| 3 | 2 | 2 | Stop | 5, 4, 3, 2, 1 |

Why do we use:

```cpp
while(start < end)
```

When both indexes meet in the middle, or cross each other, the reversal is complete.

---

## 7. Important Difference: Swapping Variables vs Array Elements

### Swapping variables

```cpp
swap(a, b);
```

Exchanges the values stored in two variables.

### Swapping array elements

```cpp
swap(arr[i], arr[j]);
```

Exchanges the values stored at two array positions.

### Swapping index variables

```cpp
swap(i, j);
```

This only exchanges the index values. It does not change the array.

Remember this difference!

---

## 8. Common Mistakes

### Mistake 1: Incorrect array size

Incorrect:

```cpp
int arr[] = {1, 2, 3, 4};
int size = 5;
```

Correct:

```cpp
int arr[] = {1, 2, 3, 4};
int size = sizeof(arr) / sizeof(arr[0]);
```

Always ensure that the size matches the actual number of elements.

### Mistake 2: Swapping only variables

Incorrect when the goal is to exchange array elements:

```cpp
swap(max, min);
```

Correct:

```cpp
swap(arr[maxIndex], arr[minIndex]);
```

### Mistake 3: Incorrect reverse condition

Incorrect:

```cpp
while(start <= end)
```

This may swap the middle element with itself. It does not change the result, but the usual condition is:

```cpp
while(start < end)
```

### Mistake 4: Forgetting to update indexes

After swapping:

```cpp
start++;
end--;
```

Without updating the indexes, the loop will never finish.

---

## 9. Time and Space Complexity

| Operation | Time Complexity | Auxiliary Space |
|---|---|---|
| Swap two variables | O(1) | O(1) |
| Swap two array elements | O(1) | O(1) |
| Find max and min | O(n) | O(1) |
| Reverse an array | O(n) | O(1) |

Note: Reversing an array performs approximately `n / 2` swaps, so its time complexity is O(n).

---

## 10. Practice Problems

Try implementing these problems without looking at the solutions.

### Problem 1: Swap first and last elements

```cpp
int arr[] = {10, 20, 30, 40, 50};
```

Expected output:

```text
50  20  30  40  10
```

### Problem 2: Swap maximum and minimum

```cpp
int arr[] = {5, 10, 2, 30, 1, 20};
```

Expected output:

```text
5  10  30  2  1  20
```

### Problem 3: Reverse an array

```cpp
int arr[] = {2, 4, 6, 8, 10};
```

Expected output:

```text
10  8  6  4  2
```

### Problem 4: Swap elements at even and odd indexes

Try swapping adjacent pairs:

Input:

```text
1  2  3  4  5  6
```

Expected output:

```text
2  1  4  3  6  5
```

---

## 11. Key Takeaways

- Swapping exchanges two values.
- A temporary variable can help exchange values safely.
- `swap()` is a convenient built-in C++ function.
- Array indexes identify the positions of elements.
- `swap(arr[i], arr[j])` changes the actual array.
- Two-pointer technique is useful for reversing arrays.
- Finding maximum and minimum indexes allows us to swap those elements.

---

**Learning Topic:** C++ – Arrays and Swapping  
**Techniques:** Temporary Variable, `swap()`, Two-Pointer Technique  
**Difficulty:** Beginner  
**Repository:** https://github.com/Devputta/Cpp.git
