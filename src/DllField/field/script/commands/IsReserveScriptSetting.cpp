// Script command: IsReserveScriptSetting
#include "types.h"

extern void* f_DllField_00001048();
extern u32 f_DllField_00002798(void* ctx);

//! DllField:0x0005000C ScrCmd_IsReserveScriptSetting
u32 ScrCmd_IsReserveScriptSetting() {
    return f_DllField_00002798(f_DllField_00001048());
}
