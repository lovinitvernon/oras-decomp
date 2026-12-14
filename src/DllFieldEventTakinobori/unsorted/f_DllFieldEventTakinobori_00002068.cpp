#include "types.h"

void* f_DllFieldEventTakinobori_000003A0(void* a0);
void f_DllFieldEventTakinobori_000002B8(void* a0);

// calls f_DllFieldEventTakinobori_000003A0 and forwards its return value to f_DllFieldEventTakinobori_000002B8
//! DllFieldEventTakinobori:0x00002068 f_DllFieldEventTakinobori_00002068
void f_DllFieldEventTakinobori_00002068(void* a0) {
    f_DllFieldEventTakinobori_000002B8(f_DllFieldEventTakinobori_000003A0(a0));
}
