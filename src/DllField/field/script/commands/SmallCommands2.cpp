// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

u32 f_DllField_00001048();
u32 f_DllField_00002978(u32);
u32 f_DllField_00003228(u32);

//! DllField:0x00052068 ScrCmd_MEReturnBGM
u32 ScrCmd_MEReturnBGM()
{
    u32 v0 = f_DllField_00001048();
    f_DllField_00002978(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)((u8 *)v0 + 12) + 0x1C) + 0x24));
    return 0;
}

//! DllField:0x0005EE00 ScrCmd_SetupSangoNetworkData
u32 ScrCmd_SetupSangoNetworkData()
{
    f_DllField_00003228((u32)0);
    return 0;
}
