#include "types.h"

void* f_DllRandomTrade_00003354(void* a0);
void f_DllRandomTrade_00000188(void* a0);

// calls f_DllRandomTrade_00003354 and forwards its return value to f_DllRandomTrade_00000188
//! DllRandomTrade:0x00003344 f_DllRandomTrade_00003344
void f_DllRandomTrade_00003344(void* a0) {
    f_DllRandomTrade_00000188(f_DllRandomTrade_00003354(a0));
}
