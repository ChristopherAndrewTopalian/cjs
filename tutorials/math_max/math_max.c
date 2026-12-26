// math_max.c

#include "../../include/cjs.h"

int main(void)
{
    console_log("Math.max(Math.max(10, 4), 22):", Math.max(Math.max(10, 4), 22));
    console_log("Math.max(-3, -9):             ", Math.max(-3, -9));

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_max.c -o our_test.exe -lm

/*
Math.max(Math.max(10, 4), 22): 22
Math.max(-3, -9):              -3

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