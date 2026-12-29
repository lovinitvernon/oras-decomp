// Script command: ReserveScript
#include "types.h"

extern void* f_DllField_00001048();
extern void f_DllField_000023C8(void* ctx, u32 arg);

//! DllField:0x0004CC88 f_DllField_0004CC88
u32 f_DllField_0004CC88(void* vm, const u32* args) {
    (void)vm;
    u32 arg = args[1];
    void* ctx = f_DllField_00001048();
    f_DllField_000023C8(ctx, arg);
    return 0;
}
