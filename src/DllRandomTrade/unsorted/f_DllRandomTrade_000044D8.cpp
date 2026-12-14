#include "types.h"

void* f_DllRandomTrade_000044E8(void* a0);
void f_DllRandomTrade_00000188(void* a0);

// calls f_DllRandomTrade_000044E8 and forwards its return value to f_DllRandomTrade_00000188
//! DllRandomTrade:0x000044D8 f_DllRandomTrade_000044D8
void f_DllRandomTrade_000044D8(void* a0) {
    f_DllRandomTrade_00000188(f_DllRandomTrade_000044E8(a0));
}
