// math_round.c

#include "../../include/cjs.h"

int main(void)
{
    double a = 4.4;
    double b = 4.5;
    double c = 4.8;

    console_log("Math.round(4.4):", Math.round(a));
    console_log("Math.round(4.5):", Math.round(b));
    console_log("Math.round(4.8):", Math.round(c));

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_round.c -o our_test.exe -lm

/*
Math.round(4.4): 4
Math.round(4.5): 5
Math.round(4.8): 5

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