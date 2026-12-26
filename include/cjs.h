// cjs.h

// Pure C11 JavaScript-style helper library (zero dependencies, no malloc/free)

#ifndef CJS_H
#define CJS_H

#if !defined(_WIN32) && !defined(_POSIX_C_SOURCE)
    #define _POSIX_C_SOURCE 200809L
#endif

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <stddef.h>
#include <time.h>
#include <math.h>
#include <ctype.h>

#ifndef CJS_STRING_MAX
    #define CJS_STRING_MAX 256
#endif

// Safe Stack String (no malloc / free needed)
typedef struct String
{
    char text[CJS_STRING_MAX];
} String;

static inline String makeString(const char* src)
{
    String result;
    if (src == NULL)
    {
        result.text[0] = '\0';
        return result;
    }
    snprintf(result.text, CJS_STRING_MAX, "%s", src);
    return result;
}

// console_log(...) via C11 _Generic
static inline void cjs_print_bool(bool value)         { fputs(value ? "true" : "false", stdout); }
static inline void cjs_print_char(char value)         { putchar(value); }
static inline void cjs_print_int(int value)           { printf("%d", value); }
static inline void cjs_print_uint(unsigned int value) { printf("%u", value); }
static inline void cjs_print_long(long value)         { printf("%ld", value); }
static inline void cjs_print_ulong(unsigned long v)   { printf("%lu", v); }
static inline void cjs_print_llong(long long value)   { printf("%lld", value); }
static inline void cjs_print_ullong(unsigned long long v) { printf("%llu", v); }
static inline void cjs_print_double(double value)     { printf("%g", value); }
static inline void cjs_print_ldouble(long double v)   { printf("%Lg", v); }
static inline void cjs_print_cstr(const char* value)  { fputs(value ? value : "(null)", stdout); }
static inline void cjs_print_string(String value)     { fputs(value.text, stdout); }
static inline void cjs_print_ptr(const void* value)   { printf("%p", value); }

#define cjs_print_one(x) _Generic((x),          \
    _Bool:              cjs_print_bool,         \
    char:               cjs_print_char,         \
    signed char:        cjs_print_int,          \
    short:              cjs_print_int,          \
    int:                cjs_print_int,          \
    unsigned char:      cjs_print_uint,         \
    unsigned short:     cjs_print_uint,         \
    unsigned int:       cjs_print_uint,         \
    long:               cjs_print_long,         \
    unsigned long:      cjs_print_ulong,        \
    long long:          cjs_print_llong,        \
    unsigned long long: cjs_print_ullong,       \
    float:              cjs_print_double,       \
    double:             cjs_print_double,       \
    long double:        cjs_print_ldouble,      \
    char*:              cjs_print_cstr,         \
    const char*:        cjs_print_cstr,         \
    String:             cjs_print_string,       \
    default:            cjs_print_ptr           \
)(x)

#define CJS_LOG_1(a) \
    do { cjs_print_one(a); putchar('\n'); } while (0)
#define CJS_LOG_2(a, b) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar('\n'); } while (0)
#define CJS_LOG_3(a, b, c) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar('\n'); } while (0)
#define CJS_LOG_4(a, b, c, d) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar(' '); cjs_print_one(d); putchar('\n'); } while (0)
#define CJS_LOG_5(a, b, c, d, e) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar(' '); cjs_print_one(d); putchar(' '); cjs_print_one(e); putchar('\n'); } while (0)
#define CJS_LOG_6(a, b, c, d, e, f) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar(' '); cjs_print_one(d); putchar(' '); cjs_print_one(e); putchar(' '); cjs_print_one(f); putchar('\n'); } while (0)
#define CJS_LOG_7(a, b, c, d, e, f, g) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar(' '); cjs_print_one(d); putchar(' '); cjs_print_one(e); putchar(' '); cjs_print_one(f); putchar(' '); cjs_print_one(g); putchar('\n'); } while (0)
#define CJS_LOG_8(a, b, c, d, e, f, g, h) \
    do { cjs_print_one(a); putchar(' '); cjs_print_one(b); putchar(' '); cjs_print_one(c); putchar(' '); cjs_print_one(d); putchar(' '); cjs_print_one(e); putchar(' '); cjs_print_one(f); putchar(' '); cjs_print_one(g); putchar(' '); cjs_print_one(h); putchar('\n'); } while (0)

#define CJS_EXPAND(x) x
#define CJS_GET_MACRO(_1, _2, _3, _4, _5, _6, _7, _8, NAME, ...) NAME
#define CJS_DISPATCH(name, args) CJS_EXPAND(name args)

// Supports 1 to 8 mixed-type arguments; use console_newline() for a blank line
#define console_log(...) \
    CJS_DISPATCH(CJS_EXPAND(CJS_GET_MACRO(__VA_ARGS__, \
        CJS_LOG_8, CJS_LOG_7, CJS_LOG_6, CJS_LOG_5, \
        CJS_LOG_4, CJS_LOG_3, CJS_LOG_2, CJS_LOG_1, DUMMY)), (__VA_ARGS__))

static inline void console_newline(void)
{
    putchar('\n');
}

// Math
static double cjs_math_abs(double x)   { return fabs(x); }
static double cjs_math_floor(double x) { return floor(x); }
static double cjs_math_ceil(double x)  { return ceil(x); }
static double cjs_math_round(double x) { return round(x); }
static double cjs_math_trunc(double x) { return trunc(x); }
static double cjs_math_sqrt(double x)  { return sqrt(x); }
static double cjs_math_pow(double base, double exponent) { return pow(base, exponent); }
static double cjs_math_min(double a, double b) { return (a < b) ? a : b; }
static double cjs_math_max(double a, double b) { return (a > b) ? a : b; }

// Returns a random decimal between 0.0 (inclusive) and 1.0 (exclusive), just like JS
static double cjs_math_random(void)
{
    static bool seeded = false;
    if (!seeded)
    {
        srand((unsigned int)time(NULL) ^ (unsigned int)clock());
        seeded = true;
    }
    return (double)rand() / ((double)RAND_MAX + 1.0);
}

typedef struct JSMath
{
    double PI;
    double (*abs)(double);
    double (*floor)(double);
    double (*ceil)(double);
    double (*round)(double);
    double (*trunc)(double);
    double (*sqrt)(double);
    double (*pow)(double, double);
    double (*min)(double, double);
    double (*max)(double, double);
    double (*random)(void);
} JSMath;

static const JSMath Math =
{
    3.14159265358979323846,
    cjs_math_abs,
    cjs_math_floor,
    cjs_math_ceil,
    cjs_math_round,
    cjs_math_trunc,
    cjs_math_sqrt,
    cjs_math_pow,
    cjs_math_min,
    cjs_math_max,
    cjs_math_random
};

// Date
typedef struct Date
{
    int fullYear;
    int month;    // 1-12
    int date;     // 1-31
    int hours;
    int minutes;
    int seconds;
} Date;

static inline Date Date_now(void)
{
    struct tm t;
    time_t now = time(NULL);

    #ifdef _WIN32
        localtime_s(&t, &now);
    #else
        localtime_r(&now, &t);
    #endif

    Date d;
    d.fullYear = t.tm_year + 1900;
    d.month    = t.tm_mon + 1;
    d.date     = t.tm_mday;
    d.hours    = t.tm_hour;
    d.minutes  = t.tm_min;
    d.seconds  = t.tm_sec;
    return d;
}

static inline String Date_toLocaleDateString(Date d)
{
    String result;
    snprintf(result.text, CJS_STRING_MAX, "%02d/%02d/%04d", d.month, d.date, d.fullYear);
    return result;
}

static inline String Date_toLocaleTimeString(Date d)
{
    String result;
    snprintf(result.text, CJS_STRING_MAX, "%02d:%02d:%02d", d.hours, d.minutes, d.seconds);
    return result;
}

static inline String getDate(void)
{
    return Date_toLocaleDateString(Date_now());
}

// Number Formatting
static inline String toFixed(double value, int decimals)
{
    if (decimals < 0) decimals = 0;
    if (decimals > 20) decimals = 20;

    String result;
    snprintf(result.text, CJS_STRING_MAX, "%.*f", decimals, value);
    return result;
}

// Input Helpers
static inline void clearInput(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        // Discard remaining characters on the current input line
    }
}

static inline String prompt(const char* message)
{
    if (message != NULL && message[0] != '\0')
    {
        fputs(message, stdout);
        fflush(stdout);
    }

    String result;
    result.text[0] = '\0';

    if (fgets(result.text, CJS_STRING_MAX, stdin) != NULL)
    {
        size_t len = strlen(result.text);

        if (len > 0 && result.text[len - 1] == '\n')
        {
            result.text[len - 1] = '\0';
            if (len > 1 && result.text[len - 2] == '\r')
            {
                result.text[len - 2] = '\0';
            }
        }
        else if (len == CJS_STRING_MAX - 1)
        {
            // Flush any overflow beyond CJS_STRING_MAX so the next prompt stays clean
            clearInput();
        }
    }

    return result;
}

static inline double promptNumber(const char* message)
{
    String input = prompt(message);
    if (input.text[0] == '\0')
    {
        return 0.0;
    }

    char* endPtr = NULL;
    double value = strtod(input.text, &endPtr);
    if (endPtr == input.text)
    {
        return 0.0;
    }

    return value;
}

// Clean Console Pause
// Named pauseConsole() to avoid colliding with POSIX pause() in <unistd.h>
static inline void pauseConsole(void)
{
    fputs("\nPress Enter to Exit", stdout);
    fflush(stdout);
    getchar();
}

// String Helpers
static inline String toUpperCase(const char* str)
{
    String result;
    result.text[0] = '\0';

    if (str == NULL)
    {
        return result;
    }

    size_t i = 0;
    while (i < CJS_STRING_MAX - 1 && str[i] != '\0')
    {
        result.text[i] = (char)toupper((unsigned char)str[i]);
        ++i;
    }
    result.text[i] = '\0';
    return result;
}

static inline String toLowerCase(const char* str)
{
    String result;
    result.text[0] = '\0';

    if (str == NULL)
    {
        return result;
    }

    size_t i = 0;
    while (i < CJS_STRING_MAX - 1 && str[i] != '\0')
    {
        result.text[i] = (char)tolower((unsigned char)str[i]);
        ++i;
    }
    result.text[i] = '\0';
    return result;
}

static inline String trim(const char* str)
{
    String result;
    result.text[0] = '\0';

    if (str == NULL)
    {
        return result;
    }

    size_t start = 0;
    while (str[start] != '\0' && isspace((unsigned char)str[start]))
    {
        ++start;
    }

    if (str[start] == '\0')
    {
        return result;
    }

    size_t end = strlen(str) - 1;
    while (end > start && isspace((unsigned char)str[end]))
    {
        --end;
    }

    size_t len = end - start + 1;
    if (len >= CJS_STRING_MAX)
    {
        len = CJS_STRING_MAX - 1;
    }

    memcpy(result.text, str + start, len);
    result.text[len] = '\0';
    return result;
}

static inline bool includes(const char* str, const char* search)
{
    if (str == NULL || search == NULL)
    {
        return false;
    }
    return strstr(str, search) != NULL;
}

static inline String replace(const char* str, const char* oldText, const char* newText)
{
    String result;
    result.text[0] = '\0';

    if (str == NULL)
    {
        return result;
    }

    if (oldText == NULL || oldText[0] == '\0')
    {
        return makeString(str);
    }

    if (newText == NULL)
    {
        newText = "";
    }

    const char* pos = strstr(str, oldText);
    if (pos == NULL)
    {
        return makeString(str);
    }

    size_t prefixLen = (size_t)(pos - str);
    if (prefixLen >= CJS_STRING_MAX)
    {
        prefixLen = CJS_STRING_MAX - 1;
    }

    const char* suffix = pos + strlen(oldText);
    snprintf(result.text, CJS_STRING_MAX, "%.*s%s%s", (int)prefixLen, str, newText, suffix);
    return result;
}

#endif // CJS_H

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

