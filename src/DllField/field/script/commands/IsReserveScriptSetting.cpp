// Script command: IsReserveScriptSetting
#include "types.h"

extern void* f_DllField_00001048();
extern u32 f_DllField_00002798(void* ctx);

//! DllField:0x0005000C f_DllField_0005000C
u32 f_DllField_0005000C() {
    return f_DllField_00002798(f_DllField_00001048());
}
