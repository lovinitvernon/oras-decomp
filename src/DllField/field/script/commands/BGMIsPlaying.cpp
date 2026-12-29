// Script command: BGMIsPlaying
#include "types.h"
// DllField AMX handler
extern void* f_DllField_00001048();
extern u32 f_DllField_00002998(u32 arg1);
extern u32 f_DllField_000029A0(void* ctx);

//! DllField:0x00052234 f_DllField_00052234
u32 f_DllField_00052234(void* vm, u32* args) {
    u32 a1 = args[1];
    void* ctx = f_DllField_00001048();
    if (a1 != 0) {
        return f_DllField_00002998(a1);
    }
    return f_DllField_000029A0(ctx);
}
