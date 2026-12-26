// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: register allocation differs for the digit count and accumulator.
#include "common.h"

s32 func_0026FBD0(u8* text, s32* output)
{
    s32 sign = (*text ^ 0x2D) == 0 ? -1 : 1;
    s32 length = 0;
    s32 value = 0;
    if (sign == -1) {
        ++text;
        ++length;
    }
    if ((u32)(*text - '0') < 10) {
        s32 digits = 0;
        do {
            u8 digit = *text++;
            ++length;
            digits = digits * 10 - '0' + digit;
        } while ((u32)(*text - '0') < 10);
        value = digits * sign;
    }
    *output = value;
    return length;
}
