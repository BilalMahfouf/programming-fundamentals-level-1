# Functions Guide

A function is a named block of code that you can call from elsewhere in your
program. Functions are the main tool for managing complexity once a solution is
more than a few lines long.

## Why functions exist

- **Reuse:** write a piece of logic once and call it many times.
- **Readability:** give a block a meaningful name so the main flow reads like a
  summary of the task.
- **Testing:** a small function with a clear input and output can be checked on
  its own.
- **Decomposition:** break a big problem into small pieces you can solve one at
  a time.

## Defining a function in three languages

Here is the same tiny function in each language: it adds two integers and gives
back the result.

Python 3:

```python
def add(a, b):
    return a + b
```

C11:

```c
int add(int a, int b) {
    return a + b;
}
```

C++17:

```cpp
int add(int a, int b) {
    return a + b;
}
```

In all three cases the definition specifies a name, a list of inputs, and the
work to perform. Python uses the `def` keyword and indentation; C and C++ state
a return type, then the name, parameters in parentheses, and a body in braces.

## Parameters vs arguments

These two words are often confused:

- A **parameter** is the name listed in the function *definition*. It is a
  placeholder inside the function.
- An **argument** is the actual value you pass when you *call* the function.

```python
def add(a, b):          # a and b are parameters
    return a + b

result = add(3, 5)      # 3 and 5 are arguments
```

When the call runs, the arguments are copied into the parameters, and the body
uses those values.

## Return values

A function can send a value back to its caller with `return`. Once `return`
runs, the function finishes immediately.

```python
def is_even(number):
    return number % 2 == 0

if is_even(4):
    print("yes")
```

A function does not have to return a value. If it has nothing useful to give
back, let it just do its work: in Python it effectively returns `None`, and in
C/C++ you declare it as `void`.

## Printing vs returning

This distinction causes many beginner bugs. **Printing** writes to the screen
for a human to see; **returning** hands a value back to the calling code so the
program can use it. Printing does not give the caller anything to work with.

Compare these two versions:

```python
# Version A: prints (hard to reuse)
def double_and_print(number):
    print(number * 2)

result = double_and_print(5)   # prints 10, but result is None
```

```python
# Version B: returns (reusable)
def double(number):
    return number * 2

result = double(5)             # result is 10; nothing is printed yet
print(result)                  # the caller decides when to print
```

Version B is more useful because the caller can store, compare, or further use
the value. As a rule: compute and return inside functions; do the printing in
the main flow. (A few functions that exist purely to display output are the
exception.)

## Local variables and scope

A variable declared inside a function is **local** to it. It is created when the
function runs and cannot be seen from outside. This isolation is a feature: two
functions can each have a variable called `temp` without interfering.

```python
def area(width, height):
    result = width * height
    return result

print(area(3, 4))   # 12
# print(result)     # error: result does not exist out here
```

The same idea applies in C and C++:

```c
int area(int width, int height) {
    int result = width * height;
    return result;
}
```

In C/C++, a variable's *scope* is the block (between braces) where it is
declared. Use parameters and return values to move data between functions
instead of relying on globals.

## Function prototypes in C and C++

In C and C++, a function must be declared before it is used. If you define a
function below `main` and call it above, the compiler does not yet know the
function's name or types. A **prototype** (a declaration without a body) solves
this by announcing the function ahead of time.

```c
#include <stdio.h>

/* Prototype: tells the compiler the name, inputs, and output. */
int add(int a, int b);

int main(void) {
    printf("%d\n", add(3, 5));
    return 0;
}

/* Definition: the actual body. */
int add(int a, int b) {
    return a + b;
}
```

The prototype ends in a semicolon; the definition has a body in braces. You do
not need a separate prototype if you define the function before `main`, but
using prototypes at the top is a tidy, common habit. C++ follows the same rule.

Python needs no prototype because it resolves names at call time, so a function
can be defined anywhere before it is actually called.

## Passing arrays and their sizes in C

When you pass an array to a C function, you are really passing a pointer to its
first element. The array is said to *decay* to a pointer, so the function cannot
discover how many elements the array has. You must pass the size separately.

```c
#include <stdio.h>

/* 'items' is a pointer; 'size' carries the length explicitly. */
int sum(const int items[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += items[i];
    }
    return total;
}

int main(void) {
    int numbers[] = {2, 4, 6};
    int size = sizeof(numbers) / sizeof(numbers[0]);
    printf("%d\n", sum(numbers, size));
    return 0;
}
```

Here `sizeof(numbers) / sizeof(numbers[0])` computes the element count in
`main`, where the array size is still known. Inside `sum`, that information is
gone, which is why `size` is a second parameter. Forgetting to pass the size is
a classic cause of bugs that read past the end of an array.

## Deciding when a function is useful

Create a function when:

- the same logic is needed in more than one place (**reuse**),
- a block has a clear purpose and naming it makes the main flow clearer
  (**readability**),
- you want to test a piece of logic on its own (**testing**).

Do **not** create a function for every line. If a function is only one trivial
line or is called exactly once with no naming benefit, the extra layer adds
noise. Use your judgement: the name should earn its place.

## How functions appear in this repo

| Problems | Approach |
|----------|----------|
| 01-10 | No user-defined functions; everything happens in the main flow |
| 11-20 | Both approaches: `no-functions/` and `with-functions/` solutions side by side |
| 21-60 | Function-based solutions throughout |

Level 2 is the key transition. Compare the two solution folders for a problem
there to see how a loop and a helper function restructure the same task. From
Level 3 onward, assume you will write functions.

### Recurring helpers

You will meet these small helpers again and again. Recognising them saves time
and gives you practice writing clear, reusable functions:

- `read_positive(message)` — prompt until the user enters a positive value.
- `is_prime(n)` — return whether `n` is prime.
- `gcd(a, b)` — return the greatest common divisor of two integers.
- `factorial(n)` — return the factorial of `n`.
- `linear_search(items, target)` — return the index of `target` in `items`, or
  a sentinel such as `-1` if it is not found.

When one of these appears in a problem, implement it as a dedicated function
and call it; do not inline the logic repeatedly.
