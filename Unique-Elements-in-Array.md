
# Finding Unique Elements in an Array – C++

## 1. Introduction

Finding unique elements in an array means identifying numbers that appear exactly once.

We can solve this problem using:
- Nested `for` loops
- Comparison (`==`)
- Counter variable (`count`)
- Conditional statement (`if`)

### Example

Input:

```cpp
int arr[] = {1, 2, 4, 5, 1, 2, 3};
```

Output:

```text
4    5    3
```

Explanation:

- `1` appears 2 times.
- `2` appears 2 times.
- `4` appears 1 time.
- `5` appears 1 time.
- `3` appears 1 time.

Only elements appearing exactly once are printed.

---

## 2. Logical Approach

We use two loops to solve this problem.

### Outer loop (`i`)

The outer loop selects one element at a time from the array.

```cpp
for(int i = 0; i < size; i++)
```

### Inner loop (`j`)

The inner loop compares the selected element with every element in the array.

```cpp
for(int j = 0; j < size; j++)
```

### Counter (`count`)

Whenever two elements match, increase the counter.

```cpp
if(arr[i] == arr[j]){
    count++;
}
```

### Unique condition

If the counter is exactly 1, the element appears only once.

```cpp
if(count == 1){
    cout << arr[i] << "\t";
}
```

---

## 3. Complete C++ Program

```cpp
#include<iostream>
using namespace std;

int main(){

    int arr[] = {1, 2, 4, 5, 1, 2, 3};
    int size = 7;

    cout << "Unique values in an array:" << endl;

    for(int i = 0; i < size; i++){

        int count = 0;

        for(int j = 0; j < size; j++){

            if(arr[i] == arr[j]){
                count++;
            }

        }

        if(count == 1){
            cout << arr[i] << "\t";
        }
    }

    return 0;
}
```

### Output

```text
Unique values in an array:
4    5    3
```

---

## 4. Dry Run – Understanding the Counter

Consider this array:

```cpp
int arr[] = {1, 2, 4, 5, 1, 2, 3};
```

Array indexes:

| Index | 0 | 1 | 2 | 3 | 4 | 5 | 6 |
|---|---|---|---|---|---|---|---|
| Value | 1 | 2 | 4 | 5 | 1 | 2 | 3 |

### Example A: Checking number 1

Initially:

```cpp
i = 0;
arr[i] = 1;
count = 0;
```

The inner loop checks every element.

| `j` | `arr[j]` | Comparison | Count |
|---|---:|---|---:|
| 0 | 1 | 1 == 1 | 1 |
| 1 | 2 | 1 == 2 | 1 |
| 2 | 4 | 1 == 4 | 1 |
| 3 | 5 | 1 == 5 | 1 |
| 4 | 1 | 1 == 1 | 2 |
| 5 | 2 | 1 == 2 | 2 |
| 6 | 3 | 1 == 3 | 2 |

Final count:

```cpp
count = 2;
```

Condition:

```cpp
if(count == 1)
```

Result: False.

Therefore, `1` is not printed.

### Example B: Checking number 4

Initially:

```cpp
i = 2;
arr[i] = 4;
count = 0;
```

| `j` | `arr[j]` | Comparison | Count |
|---|---:|---|---:|
| 0 | 1 | 4 == 1 | 0 |
| 1 | 2 | 4 == 2 | 0 |
| 2 | 4 | 4 == 4 | 1 |
| 3 | 5 | 4 == 5 | 1 |
| 4 | 1 | 4 == 1 | 1 |
| 5 | 2 | 4 == 2 | 1 |
| 6 | 3 | 4 == 3 | 1 |

Final count:

```cpp
count = 1;
```

Condition:

```cpp
if(count == 1)
```

Result: True.

Therefore, `4` is printed.

---

## 5. Complete Dry Run Summary

Array:

```cpp
{1, 2, 4, 5, 1, 2, 3}
```

| Outer loop (`i`) | Selected number | Final count | Printed? |
|---:|---:|---:|---|
| 0 | 1 | 2 | No |
| 1 | 2 | 2 | No |
| 2 | 4 | 1 | Yes |
| 3 | 5 | 1 | Yes |
| 4 | 1 | 2 | No |
| 5 | 2 | 2 | No |
| 6 | 3 | 1 | Yes |

Final output:

```text
4    5    3
```

---

## 6. Why Is `count = 0` Inside the Outer Loop?

This is one of the most important concepts in this program.

Correct:

```cpp
for(int i = 0; i < size; i++){

    int count = 0;

    for(int j = 0; j < size; j++){

        if(arr[i] == arr[j]){
            count++;
        }

    }
}
```

Every time the outer loop selects a new element, `count` starts again from zero.

Example:

| Selected number | Starting count | Final count |
|---|---:|---:|
| 1 | 0 | 2 |
| 2 | 0 | 2 |
| 4 | 0 | 1 |
| 5 | 0 | 1 |
| 1 | 0 | 2 |
| 2 | 0 | 2 |
| 3 | 0 | 1 |

If we declare `count` outside the outer loop, previous counts will carry over and produce incorrect results.

---

## 7. Important Difference: Unique vs. Distinct Elements

These two terms are different.

### Unique elements

Elements that appear exactly once.

Example:

```cpp
int arr[] = {1, 2, 2, 3, 4, 4, 5};
```

Output:

```text
1    3    5
```

### Distinct elements

Elements that appear at least once, without repeating them in the output.

For the same array:

```text
1    2    3    4    5
```

Remember:

- Unique = Frequency is exactly 1.
- Distinct = Print each different value only once.

---

## 8. Common Mistakes

### Mistake 1: Declaring count outside the outer loop

Incorrect:

```cpp
int count = 0;

for(int i = 0; i < size; i++){
    // ...
}
```

Correct:

```cpp
for(int i = 0; i < size; i++){

    int count = 0;

    // ...
}
```

### Mistake 2: Checking `count > 1`

```cpp
if(count > 1)
```

This identifies repeated elements, not unique elements.

### Mistake 3: Using the wrong loop condition

Correct:

```cpp
for(int j = 0; j < size; j++)
```

Remember that valid array indexes range from `0` to `size - 1`.

---

## 9. Time and Space Complexity

Let `n` represent the number of elements in the array.

### Time Complexity

- Outer loop executes `n` times.
- Inner loop executes `n` times for every outer iteration.
- Total comparisons = `n × n`.

Therefore:

**Time Complexity = O(n²)**

### Space Complexity

Only a few extra variables are used:

- `i`
- `j`
- `count`

Therefore:

**Auxiliary Space Complexity = O(1)**

---

## 10. Important Concepts Learned

| Concept | Purpose |
|---|---|
| Array | Stores multiple values |
| Nested loops | Compares each element with all other elements |
| `arr[i]` | Selects the current element |
| `arr[j]` | Selects the element being compared |
| `==` | Checks whether two values are equal |
| `count++` | Increases the occurrence count |
| `count == 1` | Identifies an element appearing once |

---

## 11. Practice Problems

Try solving these problems using nested loops.

### Problem 1: Find unique elements

```cpp
int arr[] = {10, 20, 10, 30, 40, 20, 50};
```

Expected output:

```text
30    40    50
```

### Problem 2: Find repeated elements

```cpp
int arr[] = {1, 2, 3, 2, 4, 1, 5};
```

Expected output (each repeated value once):

```text
1    2
```

### Problem 3: Count occurrences of each element

```cpp
int arr[] = {1, 2, 2, 3, 3, 3, 4};
```

Expected output:

```text
1 occurs 1 time
2 occurs 2 times
3 occurs 3 times
4 occurs 1 time
```

---

## 12. Final Takeaway

The main logic behind finding unique elements is:

1. Select an element using the outer loop.
2. Reset the counter to zero.
3. Compare that element with every element using the inner loop.
4. Increase the counter whenever a match is found.
5. If the final count is exactly one, print the element.

**Remember:**

```cpp
if(count == 1){
    cout << arr[i];
}
```

This single condition identifies elements that occur exactly once.

---

**Learning Topic:** C++ – Arrays and Nested Loops  
**Technique:** Frequency Counting using Nested Loops  
**Difficulty:** Beginner  
**Repository:** https://github.com/Devputta/Cpp.git
