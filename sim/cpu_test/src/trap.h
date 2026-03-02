#pragma once

#include <stdbool.h>

#define LENGTH(arr) ((sizeof((arr))) / sizeof((arr)[0]))

extern "C" void _fault();

void check(bool cond) {
    if (cond) {
        return;
    } else {
        _fault();
    }
}
