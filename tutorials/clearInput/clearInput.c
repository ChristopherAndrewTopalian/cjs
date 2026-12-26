// clearInput.c

#include "../../include/cjs.h"

int main(void)
{
    int score = 0;

    printf("Enter your score: ");
    scanf("%d", &score);

    clearInput();

    console_log("Your score is:", score);

    pauseConsole();
    return 0;
}

// gcc -std=c11 clearInput.c -o our_test.exe -lm

/*
Enter your score: 95
Your score is: 95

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