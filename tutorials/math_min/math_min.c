// math_min.c

#include "../../include/cjs.h"

int main(void)
{
    console_log("Math.min(Math.min(10, 4), 22):", Math.min(Math.min(10, 4), 22));
    console_log("Math.min(-3, -9):             ", Math.min(-3, -9));

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_min.c -o our_test.exe -lm

/*
Math.min(Math.min(10, 4), 22): 4
Math.min(-3, -9):              -9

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