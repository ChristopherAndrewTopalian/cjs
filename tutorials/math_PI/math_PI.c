// math_PI.c

#include "../../include/cjs.h"

int main(void)
{
    console_log("Math.PI:", Math.PI);

    double radius = 5.0;
    double circumference = 2.0 * Math.PI * radius;
    console_log("Circumference:", circumference);

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_PI.c -o our_test.exe -lm

/*
Math.PI: 3.14159
Circumference: 31.4159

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