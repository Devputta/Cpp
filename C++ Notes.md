
# C++ Learning Notes — DevPutta

> Beginner-friendly notes compiled from the C++ practice programs and topics covered during learning sessions.

## 1. Basic C++ Program Structure

```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Hello World" << endl;
    return 0;
}
```

- `#include <iostream>` provides input/output functionality.
- `using namespace std;` lets us use `cout` and `cin` without `std::`.
- `int main()` is where program execution starts.
- `cout` displays output.
- `endl` moves output to a new line.
- `return 0;` indicates successful execution.

## 2. Variables and Data Types

A variable is a named memory location used to store data.

```cpp
int age = 21;
float price = 20.99f;
double distance = 100.99;
char grade = 'A';
bool isReady = true;
```

| Data type | Purpose |
|---|---|
| `int` | Whole numbers |
| `float` | Decimal values |
| `double` | Decimal values with greater precision |
| `char` | Single character |
| `bool` | True or false |

Use single quotes for characters (`'A'`) and double quotes for strings (`"Hello"`).

## 3. Input and Output

```cpp
int a, b;

cout << "Enter two numbers: ";
cin >> a >> b;

cout << "Sum = " << a + b << endl;
```

- `cin >>` reads input.
- `cout <<` displays output.

## 4. Operators

### Arithmetic Operators

| Operator | Meaning |
|---|---|
| `+` | Addition |
| `-` | Subtraction |
| `*` | Multiplication |
| `/` | Division |
| `%` | Remainder |

Example:

```cpp
int a = 10;
int b = 3;

cout << a + b; // 13
cout << a - b; // 7
cout << a * b; // 30
cout << a / b; // 3
cout << a % b; // 1
```

**Important:** Integer division removes the decimal part. For example, `7 / 2` gives `3`.

### Relational Operators

- `==` Equal to
- `!=` Not equal to
- `>` Greater than
- `<` Less than
- `>=` Greater than or equal to
- `<=` Less than or equal to

Remember:

- `=` assigns a value.
- `==` compares two values.

### Logical Operators

| Operator | Meaning |
|---|---|
| `&&` | AND |
| `||` | OR |
| `!` | NOT |

Example:

```cpp
if (age >= 18 && age <= 60) {
    cout << "Within the range";
}
```

### Unary Operators

- `++` Increment
- `--` Decrement
- `!` Logical NOT
- `-` Unary minus

### Assignment Operators

```cpp
sum += i; // sum = sum + i
n /= 10;  // n = n / 10
```

Other operators include `-=`, `*=`, and `%=`.

### Bitwise Operators

- `&` Bitwise AND
- `|` Bitwise OR
- `^` Bitwise XOR
- `~` Bitwise NOT
- `<<` Left shift
- `>>` Right shift

Bitwise operators work on individual bits.

### Ternary Operator

Short form of an if-else statement.

```cpp
string result = (n % 2 == 0) ? "Even" : "Odd";
```

Syntax:

```cpp
condition ? value_if_true : value_if_false;
```

## 5. Conditions

### if / else

```cpp
if (n > 0) {
    cout << "Positive";
}
else if (n < 0) {
    cout << "Negative";
}
else {
    cout << "Zero";
}
```

Conditions are checked from top to bottom.

### switch Statement

```cpp
switch (choice) {
    case 1:
        cout << "One";
        break;

    case 2:
        cout << "Two";
        break;

    default:
        cout << "Other";
}
```

`break` prevents execution from falling through to the next case.

### Uppercase and Lowercase Check

```cpp
if (ch >= 'a' && ch <= 'z') {
    cout << "Lowercase";
}
else if (ch >= 'A' && ch <= 'Z') {
    cout << "Uppercase";
}
else {
    cout << "Not an alphabet";
}
```

## 6. Loops

Loops are used to execute a block of code repeatedly.

### for Loop

```cpp
for (int i = 1; i <= 5; i++) {
    cout << i << " ";
}
```

Three important parts:

1. Initialization
2. Condition
3. Update

### while Loop

```cpp
int i = 1;

while (i <= 5) {
    cout << i << " ";
    i++;
}
```

The condition is checked before executing the loop body.

### do-while Loop

```cpp
int i = 1;

do {
    cout << i << " ";
    i++;
} while (i <= 5);
```

The body executes at least once.

### break and continue

- `break` exits the loop.
- `continue` skips the current iteration and moves to the next one.

### Nested Loops

A loop inside another loop is called a nested loop.

```cpp
for (int i = 1; i <= 3; i++) {
    for (int j = 1; j <= 4; j++) {
        cout << "* ";
    }
    cout << endl;
}
```

The inner loop completes all its iterations for every iteration of the outer loop.

## 7. Functions

A function is a reusable block of code.

```cpp
int add(int a, int b) {
    return a + b;
}

int main() {
    cout << add(10, 20);
    return 0;
}
```

- `int` is the return type.
- `add` is the function name.
- `a` and `b` are parameters.
- `10` and `20` are arguments.
- `return` sends the result back.

### void Function

A `void` function does not return a value.

### Pass by Value

```cpp
void change(int x) {
    x = 100;
}

int main() {
    int a = 10;
    change(a);

    cout << a; // 10
}
```

Pass by value gives the function a copy of the variable.

Changing the copy does not change the original variable.

## 8. Number Programs

### Sum from 1 to n

```cpp
int sum = 0;

for (int i = 1; i <= n; i++) {
    sum += i;
}
```

For `n = 5`:

`1 + 2 + 3 + 4 + 5 = 15`

### Sum of Even Numbers

```cpp
int sum = 0;

for (int i = 1; i <= n; i++) {
    if (i % 2 == 0) {
        sum += i;
    }
}
```

Even number condition:

`i % 2 == 0`

### Sum of Odd Numbers

```cpp
int sum = 0;

for (int i = 1; i <= n; i++) {
    if (i % 2 != 0) {
        sum += i;
    }
}
```

Odd number condition:

`i % 2 != 0`

### Sum of Multiples of 3

```cpp
int sum = 0;

for (int i = 1; i <= n; i++) {
    if (i % 3 == 0) {
        sum += i;
    }
}
```

### Factorial

Factorial means multiplying all positive integers from 1 to n.

Formula:

`n! = 1 × 2 × 3 × ... × n`

```cpp
long long factorial(int n) {
    if (n < 0) {
        return -1;
    }

    long long result = 1;

    for (int i = 1; i <= n; i++) {
        result *= i;
    }

    return result;
}
```

Example:

`5! = 1 × 2 × 3 × 4 × 5 = 120`

Important:

- `0! = 1`
- `long long` supports larger values than `int`.
- Even `long long` overflows beyond `20!`.

### Sum of Digits

```cpp
int digitSum(int n) {
    int sum = 0;

    while (n > 0) {
        int lastDigit = n % 10;
        sum += lastDigit;
        n /= 10;
    }

    return sum;
}
```

Example: `123`

- Last digit = 3
- Last digit = 2
- Last digit = 1

Final sum = 6.

**Important difference:**

- `% 10` extracts the last digit.
- `/ 10` removes the last digit.

Do not use `n = n % 10` when you want to remove the last digit.

### Prime Number

A prime number is greater than 1 and has exactly two positive divisors: 1 and itself.

```cpp
bool isPrime(int n) {
    if (n < 2) {
        return false;
    }

    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}
```

Why use `i * i <= n`?

We only need to check divisors up to the square root of `n`.

If a number has a factor greater than its square root, it must also have a matching factor smaller than its square root.

### Print Prime Numbers from 2 to n

```cpp
for (int num = 2; num <= n; num++) {
    if (isPrime(num)) {
        cout << num << " ";
    }
}
```

### Fibonacci Sequence

Each Fibonacci number is the sum of the two previous numbers.

Starting values:

`0, 1`

```cpp
void fibonacci(int n) {
    int a = 0;
    int b = 1;

    for (int i = 0; i < n; i++) {
        cout << a << " ";

        int next = a + b;
        a = b;
        b = next;
    }
}
```

For 7 terms:

`0 1 1 2 3 5 8`

**Factorial vs Fibonacci:**

- Factorial multiplies: `result *= i`.
- Fibonacci adds: `next = a + b`.

### Decimal to Binary

```cpp
int decimalToBinary(int n) {
    int answer = 0;
    int place = 1;

    while (n > 0) {
        int remainder = n % 2;
        n /= 2;

        answer += remainder * place;
        place *= 10;
    }

    return answer;
}
```

Example:

Decimal `50` = Binary `110010`

| Iteration | n before | Remainder | n after | Answer |
|---|---:|---:|---:|---:|
| 1 | 50 | 0 | 25 | 0 |
| 2 | 25 | 1 | 12 | 10 |
| 3 | 12 | 0 | 6 | 10 |
| 4 | 6 | 0 | 3 | 10 |
| 5 | 3 | 1 | 1 | 10010 |
| 6 | 1 | 1 | 0 | 110010 |

Explanation:

- `% 2` extracts a binary digit.
- `/ 2` reduces the number.
- `place *= 10` moves to the next decimal position in the integer representation.

This beginner version is intended for small non-negative inputs. Larger binary representations can overflow an `int`.

### Binary to Decimal

```cpp
int binaryToDecimal(int n) {
    int answer = 0;
    int place = 1;

    while (n > 0) {
        int bit = n % 10;

        answer += bit * place;

        n /= 10;
        place *= 2;
    }

    return answer;
}
```

Example:

Binary `1010` = Decimal `10`

| Iteration | n | Bit | Place | Contribution | Answer |
|---|---:|---:|---:|---:|---:|
| 1 | 1010 | 0 | 1 | 0 | 0 |
| 2 | 101 | 1 | 2 | 2 | 2 |
| 3 | 10 | 0 | 4 | 0 | 2 |
| 4 | 1 | 1 | 8 | 8 | 10 |

Calculation:

`1 × 8 + 0 × 4 + 1 × 2 + 0 × 1 = 10`

**Difference between conversions:**

| Decimal to Binary | Binary to Decimal |
|---|---|
| `% 2` | `% 10` |
| `/ 2` | `/ 10` |
| `place *= 10` | `place *= 2` |

The integer implementation does not validate binary digits. Only `0` and `1` are valid binary digits.

### nCr Combination

Formula:

`nCr = n! / (r! × (n-r)!)`

Combination counts the number of ways to select `r` items from `n` items when order does not matter.

Factorial-based implementations can overflow for large values.

## 9. Pattern Programming

Before writing a pattern, identify:

1. Number of rows.
2. Number of columns or items in each row.
3. What should be printed.
4. How many leading spaces are required.

### Square of Stars

```cpp
for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
        cout << "* ";
    }

    cout << endl;
}
```

### Increasing Star Triangle

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
        cout << "* ";
    }

    cout << endl;
}
```

### Increasing Number Triangle

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
        cout << j << " ";
    }

    cout << endl;
}
```

### Descending Number Triangle

```cpp
for (int i = 1; i <= n; i++) {
    for (int j = i; j >= 1; j--) {
        cout << j << " ";
    }

    cout << endl;
}
```

### Continuous Number Triangle

```cpp
int number = 1;

for (int i = 1; i <= n; i++) {
    for (int j = 1; j <= i; j++) {
        cout << number++ << " ";
    }

    cout << endl;
}
```

### Alphabet Triangle — Restart at A Each Row

```cpp
for (int i = 0; i < n; i++) {
    char ch = 'A';

    for (int j = 0; j <= i; j++) {
        cout << ch << " ";
        ch++;
    }

    cout << endl;
}
```

Declare `char ch = 'A'` inside the outer loop so each row starts from A.

### Descending Alphabet Triangle

```cpp
for (int i = 0; i < n; i++) {
    char ch = 'A' + i;

    for (int j = i + 1; j > 0; j--) {
        cout << ch << " ";
        ch--;
    }

    cout << endl;
}
```

### Centered Star Pyramid

```cpp
for (int i = 0; i < n; i++) {

    for (int j = 0; j < n - i - 1; j++) {
        cout << " ";
    }

    for (int j = 0; j < 2 * i + 1; j++) {
        cout << "*";
    }

    cout << endl;
}
```

For row `i`:

- Spaces = `n - i - 1`
- Stars = `2 * i + 1`

### Centered Alphabet Pyramid

Expected pattern:

```text
   A
  ABA
 ABCBA
ABCDCBA
```

```cpp
for (int i = 0; i < n; i++) {
    char ch = 'A';

    for (int j = 0; j < n - i - 1; j++) {
        cout << " ";
    }

    for (int j = 0; j <= i; j++) {
        cout << ch;
        ch++;
    }

    ch -= 2;

    for (int j = i; j > 0; j--) {
        cout << ch;
        ch--;
    }

    cout << endl;
}
```

After the increasing section, `ch` points one character beyond the last printed character. Subtracting 2 moves it back to the previous character.

### Butterfly Pattern

Top half:

```text
*      *
**    **
***  ***
********
```

```cpp
for (int i = 1; i <= n; i++) {

    for (int j = 1; j <= i; j++) {
        cout << "*";
    }

    for (int j = 1; j <= 2 * (n - i); j++) {
        cout << " ";
    }

    for (int j = 1; j <= i; j++) {
        cout << "*";
    }

    cout << endl;
}
```

For the full butterfly, print the top half from `i = 1` to `n`, then the bottom half from `i = n - 1` down to `1`, using the same inner loops.

This avoids printing the widest middle row twice.

## 10. Common Programming Mistakes

| Mistake | Correct idea |
|---|---|
| `if (a = b)` | Use `if (a == b)` to compare |
| `n = n % 10` to remove a digit | Use `n /= 10` |
| Forgetting `i++` | Update the loop variable |
| Using `||` for a range | Use `&&` for `low <= x && x <= high` |
| Declaring a row-reset character outside the outer loop | Declare it inside the outer loop |
| Not resetting a prime flag for every number | Initialize the flag inside the outer loop |
| Printing prime status before checking all divisors | Finish the divisor loop before printing |
| Using `int` for large factorials | Use `long long`, respecting its limit |
| Confusing factorial with Fibonacci | Factorial multiplies; Fibonacci adds |
| Writing `cin >> a, b;` | Write `cin >> a >> b;` |
| Updating a variable before using its old value | Check the intended operation order |

## 11. How to Dry-Run a Program

A dry run means manually tracing the program.

Example: Sum from 1 to 4.

| Iteration | i | Sum before | Sum after |
|---:|---:|---:|---:|
| 1 | 1 | 0 | 1 |
| 2 | 2 | 1 | 3 |
| 3 | 3 | 3 | 6 |
| 4 | 4 | 6 | 10 |

Final output: `10`

When dry-running a program, track:

- Iteration number
- Loop variable
- Temporary values
- Updated variables
- Output

## 12. Program Index

The uploaded ZIP contains 96 C++ source files. Use this list to locate the programs in the repository.

| File | Topic |
|---|---|
| `Arithmetic.cpp` | Arithmetic operators |
| `M1.CPP` | Basic arithmetic output |
| `binary.cpp` | Decimal-to-binary conversion |
| `bitwise.cpp` | Bitwise operators |
| `bool.cpp` | Boolean data type |
| `break.cpp` | break statement |
| `char.cpp` | char data type |
| `code.cpp` | Basic output |
| `condition.cpp` | if / else conditions |
| `continue.cpp` | continue statement |
| `double.cpp` | double data type |
| `dowhile.cpp` | do-while loop |
| `dowhile1.cpp` | do-while loop |
| `else.cpp` | if / else conditions |
| `else1.cpp` | if / else conditions |
| `elseif.cpp` | else-if conditions |
| `float.cpp` | float data type |
| `function.cpp` | Function basics |
| `input.cpp` | User input |
| `int.cpp` | int data type |
| `logical.cpp` | Logical operators |
| `loops.cpp` | Loop practice |
| `m2.cpp` | C++ practice |
| `name.cpp` | Basic output / naming |
| `nestedloop.cpp` | Nested loops |
| `parametor.cpp` | Function parameters |
| `passbyvalue.cpp` | Pass by value |
| `pattren.cpp` | Nested-loop number pattern |
| `pro.cpp` | C++ practice |
| `prob1.cpp` | Sum of two numbers |
| `prob2.cpp` | Even or odd |
| `prob3.cpp` | Uppercase/lowercase check |
| `prob4.cpp` | Character-code check |
| `prob5.cpp` | Sum from 1 to n using while |
| `prob6.cpp` | Sum from 0 to n |
| `prob7.cpp` | Sum of odd numbers |
| `prob8.cpp` | Sum of odd numbers using while |
| `prob9.cpp` | Sum of even numbers |
| `prob10.cpp` | Prime-check attempt |
| `prob11.cpp` | Prime check using Boolean flag |
| `prob12.cpp` | Prime check using i*i <= n |
| `prob13.cpp` | Sum of multiples of 3 |
| `prob14.cpp` | Factorial using a loop |
| `prob15.cpp`–`prob16.cpp` | Number triangles |
| `prob17.cpp` | Star triangle |
| `prob18.cpp` | Star square |
| `prob19.cpp` | Alphabet square |
| `prob20.cpp` | Continuous number square |
| `prob21.cpp` | Continuous alphabet square |
| `prob22.cpp` | Repeated row-number triangle |
| `prob23.cpp` | Alphabet triangle |
| `prob24.cpp` | Increasing number triangle |
| `prob25.cpp` | Descending number triangle |
| `prob26.cpp` | Continuous number triangle |
| `prob27.cpp` | Continuous alphabet triangle |
| `prob28.cpp` | Descending alphabet pattern |
| `prob29.cpp`–`prob30.cpp` | Right-aligned number patterns |
| `prob31.cpp` | Increasing alphabet pattern |
| `prob32.cpp` | Repeated alphabet per row |
| `prob33.cpp` | Spaced alphabet pattern |
| `prob34.cpp` | Centered alphabet pyramid |
| `prob35.cpp`–`prob37.cpp` | Hollow / outline patterns |
| `prob38.cpp` | Centered star pyramid |
| `prob39.cpp` | Reverse / inverted star pattern |
| `prob40.cpp` | Butterfly pattern attempt |
| `prob41.cpp` | Full butterfly pattern |
| `prob42.cpp` | Function definition and call |
| `prob43.cpp` | Minimum of two numbers |
| `prob44.cpp` | Maximum of two numbers |
| `prob45.cpp` | Sum using a function |
| `prob46.cpp` | Factorial using a function |
| `prob47.cpp` | Sum of digits |
| `prob48.cpp` | nCr combination |
| `prob49.cpp` | Prime-check attempt |
| `prob50.cpp` | Prime check |
| `prob51.cpp` | Print prime numbers up to n |
| `prob52.cpp` | Fibonacci sequence |
| `prob53.cpp` | Decimal-to-binary conversion |
| `prob54.cpp` | Binary-to-decimal conversion |
| `pyramid.cpp` | Number pyramid |
| `relation.cpp` | Relational operators |
| `switch.cpp` | switch statement |
| `ternary.cpp` | Ternary operator |
| `ternary1.cpp` | Ternary operator |
| `triangle.cpp` | Right triangle pattern |
| `typecasting.cpp` | Explicit type casting |
| `typeconversion(implicit).cpp` | Implicit type conversion |
| `unary.cpp` | Unary operators |
| `unary1.cpp` | Unary operators |
| `unary2.cpp` | Unary operators |
| `unary3.cpp` | Unary operators |
| `variable.cpp` | Variable declaration |

*The index is a topic guide inferred from the filenames and source contents; check each source file for its exact implementation.*

## 13. Suggested Learning Order

1. Variables and data types.
2. Input and output.
3. Operators.
4. Conditions.
5. Loops.
6. Basic number programs.
7. Pattern programs.
8. Functions.
9. Prime numbers, factorial and Fibonacci.
10. Decimal/binary conversions.

## 14. Good Learning Practices

- Understand the logic before copying code.
- Type programs yourself.
- Predict the output before running the program.
- Test different inputs, including zero and one.
- Use meaningful variable names.
- Add comments explaining why a step is required.
- Dry-run loops when the output is unexpected.
- Keep early attempts as part of your learning history, but clearly identify incorrect versions.

---

**Notes scope:** These notes cover the C++ programs in the uploaded practice archive and topics discussed during learning sessions, including factorial, prime checking, Fibonacci, digit sum, binary conversion, character patterns, alphabet pyramids, star pyramids, butterfly patterns, dry runs and common loop mistakes.
