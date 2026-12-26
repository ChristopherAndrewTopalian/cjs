# cjs v0.1.0
C sure is easier when it looks like JavaScript. Thus, **cjs**! We get to write code that looks like JavaScript, but it's actually native C!

A lightweight, single-header C11 library bringing familiar JavaScript-style syntax (`console_log`, `Math`, `Date`, `prompt`, `toFixed`, and string helpers) to native C for fast, readable learning.

---

**Write native C using clean, familiar JavaScript-style syntax.**

`cjs` is designed to make C approachable, readable, and fun from day one. By wrapping standard C boilerplate into familiar JavaScript-style functions and structs, such as `console_log()`, `Math.floor()`, `Math.random()`, `Date`, `prompt()`, and `toFixed()`, learners can focus on programming logic while compiling full-speed native C11 code with zero manual memory management.

---

## Quick Start

1. Download `include/cjs.h` into your project folder.
2. Include it at the top of your `.c` file and start writing:

```c
#include "cjs.h"

int main(void)
{
    String name = prompt("Enter your name: ");
    double roll = Math.floor(Math.random() * 6) + 1;

    console_log("Welcome,", name);
    console_log("You rolled a:", roll);

    pauseConsole();
    return 0;
}
```

3. Compile with any C11 compiler (don't forget `-lm` for the math library):

```bash
gcc -std=c11 main.c -o our_test.exe -lm
```

---

## Included Functions & Objects (`cjs.h`)

### Console & Input
| CJS Syntax | Description |
| --- | --- |
| `console_log(a, b, ...)` | Prints any combination of strings, `String` structs, and numbers separated by spaces, followed by a newline (powered by C11 `_Generic`) |
| `prompt(message)` | Displays `message` and returns a full line of user input as a stack-allocated `String` |
| `promptNumber(message)` | Displays `message` and safely parses user input into a `double` |
| `pauseConsole()` | Displays `"Press Enter to Exit"` and waits for a single Enter press (avoids POSIX `pause()` conflicts) |
| `clearInput()` | Flushes leftover newline characters if raw `scanf()` was used earlier |

### Math (`Math.*`)
| CJS Syntax | Description |
| --- | --- |
| `Math.PI` | Constant `double` approximation of pi (`3.14159265358979323846`) |
| `Math.abs(x)` | Returns the absolute value of `x` |
| `Math.ceil(x)` | Returns the smallest integer greater than or equal to `x` |
| `Math.floor(x)` | Returns the largest integer less than or equal to `x` |
| `Math.round(x)` | Returns `x` rounded to the nearest integer |
| `Math.trunc(x)` | Removes the fractional part of `x`, returning only the integer portion |
| `Math.max(a, b)` | Returns the larger of `a` and `b` (can be nested for 3 or more values) |
| `Math.min(a, b)` | Returns the smaller of `a` and `b` (can be nested for 3 or more values) |
| `Math.pow(base, exp)` | Returns `base` raised to the power of `exp` |
| `Math.sqrt(x)` | Returns the square root of `x` |
| `Math.random()` | Returns a pseudo-random `double` in `[0.0, 1.0)` (automatically seeded on first call) |

### Strings & Formatting
| CJS Syntax | Description |
| --- | --- |
| `toFixed(val, decimals)` | Formats `val` to a stack-allocated `String` with `decimals` digits after the decimal point |
| `includes(str, sub)` | Checks whether `str` contains `sub` |
| `replace(str, from, to)` | Returns a new `String` with the first match of `from` replaced by `to` |
| `toLowerCase(str)` | Returns a new `String` converted to lowercase |
| `toUpperCase(str)` | Returns a new `String` converted to uppercase |
| `trim(str)` | Returns a new `String` with leading and trailing whitespace removed |

### Date & Time
| CJS Syntax | Description |
| --- | --- |
| `Date` | Stack-allocated date/time struct holding the current year, month, day, hours, minutes, and seconds |
| `getDate()` | Convenience helper returning the current `MM/DD/YYYY` `String` |
| `toLocaleDateString(...)` | Returns a formatted local date `String` |
| `toLocaleTimeString(...)` | Returns a formatted local time `String` |

---

## How to Download & Run the Tutorials

1. Click the green **Code** button on this GitHub page and choose **Download ZIP** (or clone with `git clone https://github.com/ChristopherAndrewTopalian/cjs.git`).
2. Save and extract the ZIP archive to your computer.
3. Open the folder in VS Code, Zed, or your preferred editor, and open any `.c` file inside the `tests/` folder.
4. Compile with any standard C11 compiler (`gcc`, `clang`, or MSVC):
   ```bash
   gcc -std=c11 file_name.c -o our_test.exe -lm
   ```

Each lesson uses a relative include (`#include "../../include/cjs.h"`), so every file compiles out of the box with zero extra include-path setup.

---

Happy Scripting :-)

//----//

// Dedicated to God the Father  
// Copyright (c) 2026-present Christopher Andrew Topalian  
//  
// Apache License  
// Version 2.0, January 2004  
// http://www.apache.org/licenses/  
//  
// GitHub: https://github.com/ChristopherAndrewTopalian/cjs  
// https://github.com/ChristopherAndrewTopalian  
// https://github.com/ChristopherTopalian  
// https://sites.google.com/view/CollegeOfScripting

