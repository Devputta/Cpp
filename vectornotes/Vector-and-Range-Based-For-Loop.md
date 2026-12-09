
# C++ Vectors and Range-Based For Loops

## 1. Introduction to Vectors

A vector is a dynamic array in C++.

Unlike a normal array, a vector can automatically increase or decrease its size when elements are added or removed.

To use vectors, include the vector library.

```cpp
#include<iostream>
#include<vector>
using namespace std;
```

### Creating a Vector

```cpp
vector<int> vec = {10, 20, 30, 40, 50};
```

Here:
- `vector` is the data structure.
- `int` specifies the type of elements.
- `vec` is the vector name.
- `{10, 20, 30, 40, 50}` are the stored elements.

### Vector Indexing

Vector indexes start from zero.

| Index | Value |
|---:|---:|
| 0 | 10 |
| 1 | 20 |
| 2 | 30 |
| 3 | 40 |
| 4 | 50 |

Accessing elements:

```cpp
cout << vec[0]; // 10
cout << vec[2]; // 30
cout << vec[4]; // 50
```

Remember: For a vector containing 5 elements, valid indexes are 0 to 4.

---

## 2. Different Types of Vectors

The data type inside angle brackets determines what the vector stores.

### Integer Vector

```cpp
vector<int> numbers = {10, 20, 30};
```

### Character Vector

```cpp
vector<char> letters = {'A', 'B', 'C'};
```

### Double Vector

```cpp
vector<double> prices = {10.5, 20.75, 30.25};
```

### String Vector

```cpp
#include<string>

vector<string> names = {"Dev", "Putta", "C++"};
```

---

## 3. What Is a Range-Based For Loop?

A range-based for loop is also called a for-each loop.

It is used to access every element of a collection, such as an array or vector, without manually managing indexes.

### Syntax

```cpp
for(data_type variable : collection){

    // Statements

}
```

Example:

```cpp
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec = {10, 20, 30, 40, 50};

    for(int i : vec){
        cout << i << endl;
    }

    return 0;
}
```

### Output

```text
10
20
30
40
50
```

Important:

In a range-based for loop, `i` represents the actual element value, not its index.

---

## 4. Understanding the Difference Between Index and Value

Consider this vector:

```cpp
vector<int> vec = {10, 20, 30, 40, 50};
```

### Normal For Loop

```cpp
for(int i = 0; i < vec.size(); i++){
    cout << vec[i] << endl;
}
```

Here, `i` represents the index.

| Iteration | i (Index) | vec[i] (Value) |
|---:|---:|---:|
| 1 | 0 | 10 |
| 2 | 1 | 20 |
| 3 | 2 | 30 |
| 4 | 3 | 40 |
| 5 | 4 | 50 |

### Range-Based For Loop

```cpp
for(int i : vec){
    cout << i << endl;
}
```

Here, `i` represents the actual element.

| Iteration | i (Element Value) |
|---:|---:|
| 1 | 10 |
| 2 | 20 |
| 3 | 30 |
| 4 | 40 |
| 5 | 50 |

### Key Difference

| Normal For Loop | Range-Based For Loop |
|---|---|
| Uses an index | Directly accesses elements |
| `i` represents index | `i` represents value |
| Uses `vec[i]` | Uses `i` |
| Useful when indexes are needed | Useful for simple traversal |

---

## 5. Understanding My Coding Mistake

### Incorrect Code

```cpp
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<int> vec = {'A', 'B', 'C', 'D', 'F'};

    for(char i : vec){
        cout << vec[i] << endl;
    }

    return 0;
}
```

### Why Is This Incorrect?

There are two mistakes.

**Mistake 1: Using the wrong vector data type**

```cpp
vector<int> vec = {'A', 'B', 'C', 'D', 'F'};
```

This creates an integer vector.

Characters are converted into their corresponding ASCII integer values.

For example:

| Character | ASCII Value |
|---|---:|
| A | 65 |
| B | 66 |
| C | 67 |
| D | 68 |
| F | 70 |

If we want to store characters, use:

```cpp
vector<char> vec = {'A', 'B', 'C', 'D', 'F'};
```

**Mistake 2: Confusing value with index**

```cpp
for(char i : vec){
    cout << vec[i] << endl;
}
```

Here, `i` contains the character itself.

For example, during the first iteration:

```cpp
i = 'A';
```

When used as an array or vector index, `'A'` is converted to its integer character value, 65.

Therefore, this statement:

```cpp
cout << vec[i];
```

becomes equivalent to accessing:

```cpp
cout << vec[65];
```

But the vector has only 5 elements.

Valid indexes:

```text
0, 1, 2, 3, 4
```

This causes an out-of-range access.

---

## 6. Corrected Code Using Range-Based For Loop

```cpp
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<char> vec = {'A', 'B', 'C', 'D', 'F'};

    for(char i : vec){
        cout << i << endl;
    }

    return 0;
}
```

### Output

```text
A
B
C
D
F
```

### Explanation

```cpp
for(char i : vec)
```

- `char` is the element data type.
- `i` stores the current character.
- `vec` is the collection.
- Each iteration automatically moves to the next element.

```cpp
cout << i << endl;
```

Prints the current element directly.

We do not need `vec[i]`.

---

## 7. Using a Normal For Loop with a Character Vector

We can also use indexes to access vector elements.

```cpp
#include<iostream>
#include<vector>
using namespace std;

int main(){

    vector<char> vec = {'A', 'B', 'C', 'D', 'F'};

    for(int i = 0; i < vec.size(); i++){
        cout << vec[i] << endl;
    }

    return 0;
}
```

### Output

```text
A
B
C
D
F
```

Here:

- `i` represents the index.
- `vec[i]` accesses the element at that index.

---

## 8. Dry Run

Consider:

```cpp
vector<char> vec = {'A', 'B', 'C', 'D', 'F'};

for(char i : vec){
    cout << i << endl;
}
```

| Iteration | Current Value of i | Output |
|---:|---|---|
| 1 | A | A |
| 2 | B | B |
| 3 | C | C |
| 4 | D | D |
| 5 | F | F |

The loop automatically visits all elements.

No index variable is required.

---

## 9. Important Vector Operations

### 1. push_back()

Adds an element to the end of the vector.

```cpp
vector<int> vec = {10, 20, 30};

vec.push_back(40);
```

Result:

```text
10 20 30 40
```

### 2. pop_back()

Removes the last element.

```cpp
vec.pop_back();
```

Result:

```text
10 20 30
```

### 3. size()

Returns the number of elements.

```cpp
cout << vec.size();
```

### 4. front()

Returns the first element.

```cpp
cout << vec.front();
```

### 5. back()

Returns the last element.

```cpp
cout << vec.back();
```

### 6. at()

Accesses an element using its index with bounds checking.

```cpp
cout << vec.at(1);
```

Unlike `vec[1]`, `vec.at(1)` throws an exception if the index is invalid.

---

## 10. Common Mistakes

| Mistake | Correction |
|---|---|
| Treating range-loop variable as an index | It contains an element value |
| Using `vec[i]` inside a range loop when `i` is a value | Use `i` directly |
| Using `vector<int>` for character storage | Use `vector<char>` |
| Accessing an invalid index | Check indexes against vector size |
| Forgetting the vector header | Include `<vector>` |

### Remember

Normal loop:

```cpp
for(int i = 0; i < vec.size(); i++){
    cout << vec[i];
}
```

Range-based loop:

```cpp
for(int value : vec){
    cout << value;
}
```

---

## 11. Practice Problems

### Problem 1: Print all vector elements

```cpp
vector<int> vec = {10, 20, 30, 40, 50};
```

Expected output:

```text
10 20 30 40 50
```

### Problem 2: Find the sum of vector elements

```cpp
vector<int> vec = {10, 20, 30, 40};
```

Expected output:

```text
Sum = 100
```

### Problem 3: Print all characters

```cpp
vector<char> vec = {'D', 'E', 'V', 'P', 'U', 'T', 'T', 'A'};
```

Expected output:

```text
D E V P U T T A
```

### Problem 4: Find the largest element

```cpp
vector<int> vec = {10, 50, 20, 90, 30};
```

Expected output:

```text
Largest = 90
```

---

## 12. Key Takeaways

1. A vector is a dynamic array.
2. `vector<int>` stores integers.
3. `vector<char>` stores characters.
4. Vector indexes start from zero.
5. A normal `for` loop uses indexes.
6. A range-based `for` loop directly accesses values.
7. `vec[i]` means access the element at index `i`.
8. `i` in `for(int i : vec)` means the current element value.
9. `vec.size()` returns the number of elements.
10. Always check indexes to avoid invalid memory access.

---

**Learning Topic:** C++ – Vectors and Loops  
**Concepts:** Dynamic Arrays, Indexing, Range-Based For Loops  
**Difficulty:** Beginner  
**Repository:** https://github.com/Devputta/Cpp.git
