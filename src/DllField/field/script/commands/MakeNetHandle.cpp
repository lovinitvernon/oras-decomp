// Script commands of a few instructions, first written by a tool from the instructions. The names are the
// game's own (config/as-v1.4/names.csv); fields are by offset until the classes have headers.
#include "types.h"

u32 f_DllField_00001048(u32);

//! DllField:0x0009528C ScrCmd_MakeNetHandle
u32 ScrCmd_MakeNetHandle(u32 a0)
{
    f_DllField_00001048(a0);
    return 0x0;
}
