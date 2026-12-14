#include "types.h"

void* f_DllSparringMenu_00000690(void* a0);
void f_DllSparringMenu_00000478(void* a0);

// calls f_DllSparringMenu_00000690 and forwards its return value to f_DllSparringMenu_00000478
//! DllSparringMenu:0x00005A90 f_DllSparringMenu_00005A90
void f_DllSparringMenu_00005A90(void* a0) {
    f_DllSparringMenu_00000478(f_DllSparringMenu_00000690(a0));
}
