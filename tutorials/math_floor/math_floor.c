// math_floor.c

#include "../../include/cjs.h"

int main(void)
{
    double a = 4.9;
    double b = -4.1;

    console_log("Math.floor(4.9): ", Math.floor(a));
    console_log("Math.floor(-4.1):", Math.floor(b));

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_floor.c -o our_test.exe -lm

/*
Math.floor(4.9):  4
Math.floor(-4.1): -5

Press Enter to Exit
*/

//----//

// Dedicated to God the Father
// (c) Copyright 2026 Christopher Andrew Topalian
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// College of Scripting Music & Science
//
// GitHub: https://github.com/ChristopherAndrewTopalian
//
// GitHub: https://github.com/ChristopherTopalian
// Google Sites: https://sites.google.com/view/CollegeOfScripting