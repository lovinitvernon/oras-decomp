// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

//! DllFieldEventPokeRideAction:0x00000514 f_DllFieldEventPokeRideAction_00000514
void f_DllFieldEventPokeRideAction_00000514(u8 *a0, u32 a1, u32 a2)
{
    *(u32 *)(a0 + 36) = a1;
    *(u32 *)((a0 + 36) + 4) = a2;
}

