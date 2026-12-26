// main.c

#include "../../include/cjs.h"

int main(void)
{
    // Date & Time
    Date now = Date_now();
    console_log("Date:", getDate(), "| Time:", Date_toLocaleTimeString(now));

    // Math (same dot syntax as JS)
    console_log("PI:", toFixed(Math.PI, 4));
    console_log("Sqrt(144):", Math.sqrt(144), "| Pow(2, 8):", Math.pow(2, 8));
    console_log("Min:", Math.min(12, 7), "| Max:", Math.max(12, 7));
    console_log("Random:", toFixed(Math.random(), 4));

    // Strings & Booleans
    String raw = prompt("Enter your name: ");
    String clean = trim(raw.text);
    String loud = toUpperCase(clean.text);
    String updated = replace("Welcome to JavaScript", "JavaScript", "CJS");
    bool hasCJS = includes(updated.text, "CJS");

    console_newline();
    console_log(updated, "-", loud);
    console_log("Contains CJS:", hasCJS);

    double radius = promptNumber("Enter sphere radius: ");
    double area = 4.0 * Math.PI * Math.pow(radius, 2);
    console_log("Surface Area:", toFixed(area, 2));

    pauseConsole();
    return 0;
}

// gcc -std=c11 -Wall -Wextra main.c -o main.exe -lm

/*
Date: 12/26/2026 | Time: 06:26:49
PI: 3.1416
Sqrt(144): 12 | Pow(2, 8): 256
Min: 7 | Max: 12
Random: 0.6540
Enter your name: Christopher

Welcome to CJS - CHRISTOPHER
Contains CJS: true
Enter sphere radius: 25
Surface Area: 7853.98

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

