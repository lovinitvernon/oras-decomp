#include "types.h"

void* f_DllConfig_00002918(void* a0);
void f_DllConfig_000002D8(void* a0);

// calls f_DllConfig_00002918 and forwards its return value to f_DllConfig_000002D8
//! DllConfig:0x00002908 f_DllConfig_00002908
void f_DllConfig_00002908(void* a0) {
    f_DllConfig_000002D8(f_DllConfig_00002918(a0));
}
