// date_getDate.c

#include "../../include/cjs.h"

int main(void)
{
    Date now = Date_now();
    console_log("Day of Month:", now.date);

    pauseConsole();
    return 0;
}

// gcc -std=c11 date_getDate.c -o our_test.exe -lm

/*
Day of Month: 14

Press Enter to Exit
*/

/*
Date now = Date_now(); instead of Date now;: C structs do not have automatic constructors. Writing bare Date now; in C leaves all six fields holding uninitialized garbage values, so calling Date_now() explicitly populates the struct with the current local time.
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