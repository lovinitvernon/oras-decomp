#include "types.h"

void* f_DllKawaigari_00000C78(void* a0);
void f_DllKawaigari_00000488(void* a0);

// calls f_DllKawaigari_00000C78 and forwards its return value to f_DllKawaigari_00000488
//! DllKawaigari:0x00041584 f_DllKawaigari_00041584
void f_DllKawaigari_00041584(void* a0) {
    f_DllKawaigari_00000488(f_DllKawaigari_00000C78(a0));
}
