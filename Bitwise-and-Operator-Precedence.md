# C++ Notes: Bitwise Operators, Precedence & Associativity

## 1. Bitwise Operators in C++

Bitwise operators perform operations on individual bits of integer values.

Before understanding bitwise operators, we should know how decimal numbers are represented in binary.

### Decimal to Binary

| Decimal | Binary |
|---:|---:|
| 2 | 0010 |
| 3 | 0011 |
| 6 | 0110 |
| 10 | 1010 |
| 20 | 10100 |

### Types of Bitwise Operators

| Operator | Name | Meaning |
|---|---|---|
| `&` | Bitwise AND | Both bits must be 1 |
| `\|` | Bitwise OR | At least one bit must be 1 |
| `^` | Bitwise XOR | Bits must be different |
| `~` | Bitwise NOT | Flips every bit |
| `<<` | Left Shift | Shifts bits to the left |
| `>>` | Right Shift | Shifts bits to the right |

---

## 2. Bitwise AND (`&`)

AND returns 1 only when both corresponding bits are 1.

### Truth Table

| A | B | A & B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 0 |
| 1 | 0 | 0 |
| 1 | 1 | 1 |

### Example

```cpp
#include<iostream>
using namespace std;

int main(){
    int a = 6, b = 10;

    cout << (a & b) << endl;

    return 0;
}
```

### Dry Run

```text
6  = 0110
10 = 1010
     ----
     0010
```

`0010` in binary = 2 in decimal.

**Output:**
```text
2
```

---

## 3. Bitwise OR (`|`)

OR returns 1 when at least one of the corresponding bits is 1.

### Truth Table

| A | B | A \| B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 1 |

### Example

```cpp
#include<iostream>
using namespace std;

int main(){
    int a = 6, b = 10;

    cout << (a | b) << endl;

    return 0;
}
```

### Dry Run

```text
6  = 0110
10 = 1010
     ----
     1110
```

`1110` in binary = 14 in decimal.

**Output:**
```text
14
```

---

## 4. Bitwise XOR (`^`)

XOR stands for Exclusive OR.

XOR returns 1 when the corresponding bits are different.

### Truth Table

| A | B | A ^ B |
|---|---|---|
| 0 | 0 | 0 |
| 0 | 1 | 1 |
| 1 | 0 | 1 |
| 1 | 1 | 0 |

### Example

```cpp
#include<iostream>
using namespace std;

int main(){
    int a = 6, b = 10;

    cout << (a ^ b) << endl;

    return 0;
}
```

### Dry Run

```text
6  = 0110
10 = 1010
     ----
     1100
```

`1100` in binary = 12 in decimal.

**Output:**
```text
12
```

**Important:** XOR is not the opposite of AND. The opposite of AND is NAND.

Also, `^` in C++ is XOR, not the mathematical power operator.

---

## 5. Complete Bitwise Operators Program

```cpp
#include<iostream>
using namespace std;

int main(){
    int a = 6, b = 10;

    cout << (a & b) << endl;
    cout << (a | b) << endl;
    cout << (a ^ b) << endl;

    return 0;
}
```

**Output:**
```text
2
14
12
```

### Quick Revision

| Operator | Rule | Result for 6 and 10 |
|---|---|---:|
| `&` | Both bits are 1 | 2 |
| `\|` | At least one bit is 1 | 14 |
| `^` | Bits are different | 12 |

---

# Part 2: Operator Precedence and Associativity

## 6. What is Operator Precedence?

Operator precedence determines which operator is evaluated first in an expression.

For example:

```cpp
cout << (20 * 3) + 2 << endl;
```

Here, multiplication has higher precedence than addition.

Therefore:

```text
20 * 3 = 60
60 + 2 = 62
```

**Output:**
```text
62
```

## 7. What is Associativity?

Associativity determines the direction in which operators of the same precedence are evaluated when parentheses do not specify the order.

There are two common directions:

- Left to Right
- Right to Left

### Example: Left-to-Right Associativity

```cpp
cout << (20 * 3) % 2 << endl;
```

Multiplication and modulus have the same precedence and left-to-right associativity.

Calculation:

```text
20 * 3 = 60
60 % 2 = 0
```

**Output:**
```text
0
```

### Complete Program

```cpp
#include<iostream>
using namespace std;

int main(){
    cout << (20 * 3) + 2 << endl;
    cout << (20 * 3) % 2 << endl;

    return 0;
}
```

**Output:**
```text
62
0
```

---

## 8. Important Operator Precedence Table

The following is a simplified table of common C++ operators, from higher to lower precedence.

| Priority | Operators | Description | Associativity |
|---:|---|---|---|
| 1 | `()`, `[]`, `->`, `.` | Postfix / access | Left to Right |
| 2 | `++`, `--`, `!`, `~`, unary `+`, unary `-` | Unary | Right to Left |
| 3 | `*`, `/`, `%` | Multiplication, division, modulus | Left to Right |
| 4 | `+`, `-` | Addition, subtraction | Left to Right |
| 5 | `<<`, `>>` | Bitwise shifts | Left to Right |
| 6 | `<`, `<=`, `>`, `>=` | Relational | Left to Right |
| 7 | `==`, `!=` | Equality | Left to Right |
| 8 | `&` | Bitwise AND | Left to Right |
| 9 | `^` | Bitwise XOR | Left to Right |
| 10 | `\|` | Bitwise OR | Left to Right |
| 11 | `&&` | Logical AND | Left to Right |
| 12 | `\|\|` | Logical OR | Left to Right |
| 13 | `?:` | Conditional | Right to Left |
| 14 | `=`, `+=`, `-=`, `*=`, `/=` | Assignment | Right to Left |
| 15 | `,` | Comma | Left to Right |

Note: This is a learning reference, not the complete C++ precedence table.

---

## 9. Important Difference: Precedence vs Associativity

| Precedence | Associativity |
|---|---|
| Determines which operator has higher priority | Determines evaluation direction when precedence is equal |
| Example: `*` before `+` | Example: `20 / 5 * 2` evaluates left to right |

### Example

```cpp
int result = 20 / 5 * 2;
```

Both `/` and `*` have equal precedence.

Associativity is left to right:

```text
20 / 5 = 4
4 * 2 = 8
```

Result = 8.

---

## 10. Common Mistakes

| Mistake | Correct Understanding |
|---|---|
| Thinking `^` means power | It means bitwise XOR |
| Thinking XOR is the opposite of AND | XOR checks whether bits are different |
| Confusing precedence and associativity | Precedence is priority; associativity is direction |
| Assuming all operators evaluate left to right | Some operators associate right to left |
| Ignoring parentheses | Parentheses can explicitly control grouping |

---

## 11. Practice Questions

Try solving these without running the code first.

### Bitwise Operators

1. What is `5 & 3`?
2. What is `5 | 3`?
3. What is `5 ^ 3`?
4. What is `8 & 4`?
5. What is `8 ^ 4`?

### Operator Precedence and Associativity

1. `10 + 5 * 2`
2. `20 / 5 * 2`
3. `(10 + 5) * 2`
4. `15 % 4 + 3`
5. `20 - 5 * 2`

---

## 12. Key Points to Remember

1. Bitwise operators work on binary bits.
2. AND (`&`) requires both bits to be 1.
3. OR (`|`) requires at least one bit to be 1.
4. XOR (`^`) returns 1 when bits are different.
5. Precedence determines operator priority.
6. Associativity determines grouping direction when precedence is equal.
7. Parentheses make expressions easier to understand and control.
8. Always dry-run expressions before checking the output.

**Learning rule:** Understand the binary representation, apply the operator bit by bit, and then convert the result back to decimal.
