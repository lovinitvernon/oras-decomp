#include "types.h"

void* f_DllKawaigari_0003BC74(void* a0);
void f_DllKawaigari_00000488(void* a0);

// calls f_DllKawaigari_0003BC74 and forwards its return value to f_DllKawaigari_00000488
//! DllKawaigari:0x0003BC64 f_DllKawaigari_0003BC64
void f_DllKawaigari_0003BC64(void* a0) {
    f_DllKawaigari_00000488(f_DllKawaigari_0003BC74(a0));
}
