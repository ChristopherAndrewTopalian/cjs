// math_random.c

#include "../../include/cjs.h"

int main(void)
{
    // Raw random decimal between 0.0 (inclusive) and 1.0 (exclusive)
    double value = Math.random();
    console_log("Raw random:", value);

    // Classic JS-style dice roll (1 to 6)
    double dice = Math.floor(Math.random() * 6) + 1;
    console_log("Dice roll: ", dice);

    pauseConsole();
    return 0;
}

// gcc -std=c11 math_random.c -o our_test.exe -lm

/*
Raw random: 0.73412
Dice roll:  5

Press Enter to Exit
*/

//----//

// Dedicated to God the Father
// All Rights Reserved Christopher Andrew Topalian Copyright 2000-2026
// https://github.com/ChristopherAndrewTopalian
// https://github.com/ChristopherTopalian
// https://sites.google.com/view/CollegeOfScripting