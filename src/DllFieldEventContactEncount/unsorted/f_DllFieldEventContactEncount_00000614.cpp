#include "types.h"

void* f_DllFieldEventContactEncount_000002D0(void* a0);
void f_DllFieldEventContactEncount_000001F0(void* a0);

// calls f_DllFieldEventContactEncount_000002D0 and forwards its return value to f_DllFieldEventContactEncount_000001F0
//! DllFieldEventContactEncount:0x00000614 f_DllFieldEventContactEncount_00000614
void f_DllFieldEventContactEncount_00000614(void* a0) {
    f_DllFieldEventContactEncount_000001F0(f_DllFieldEventContactEncount_000002D0(a0));
}
