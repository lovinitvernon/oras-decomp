#include "types.h"

void* f_DllUSPassage_00000184(void* a0);
void f_DllUSPassage_0000018C(void* a0);

// calls f_DllUSPassage_00000184 and forwards its return value to f_DllUSPassage_0000018C
//! DllUSPassage:0x000005F4 f_DllUSPassage_000005F4
void f_DllUSPassage_000005F4(void* a0) {
    f_DllUSPassage_0000018C(f_DllUSPassage_00000184(a0));
}
