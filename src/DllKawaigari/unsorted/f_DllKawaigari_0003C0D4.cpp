#include "types.h"

void* f_DllKawaigari_0001EA08(void* a0);
void f_DllKawaigari_00000488(void* a0);

// calls f_DllKawaigari_0001EA08 and forwards its return value to f_DllKawaigari_00000488
//! DllKawaigari:0x0003C0D4 f_DllKawaigari_0003C0D4
void f_DllKawaigari_0003C0D4(void* a0) {
    f_DllKawaigari_00000488(f_DllKawaigari_0001EA08(a0));
}
