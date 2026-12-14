#include "types.h"

void* f_DllGift_00009344(void* a0);
void f_DllGift_00000188(void* a0);

// calls f_DllGift_00009344 and forwards its return value to f_DllGift_00000188
//! DllGift:0x00009334 f_DllGift_00009334
void f_DllGift_00009334(void* a0) {
    f_DllGift_00000188(f_DllGift_00009344(a0));
}
