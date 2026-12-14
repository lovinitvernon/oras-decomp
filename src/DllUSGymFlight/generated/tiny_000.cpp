// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

//! DllUSGymFlight:0x00000328 f_DllUSGymFlight_00000328
void f_DllUSGymFlight_00000328()
{
}

//! DllUSGymFlight:0x00000334 f_DllUSGymFlight_00000334
void f_DllUSGymFlight_00000334()
{
}

//! DllUSGymFlight:0x000011C4 f_DllUSGymFlight_000011C4
void f_DllUSGymFlight_000011C4()
{
}

//! DllUSGymFlight:0x00001B30 f_DllUSGymFlight_00001B30
u32 f_DllUSGymFlight_00001B30(u8 *a0)
{
    if (*(u32 *)(a0 + 184) == 0) {
        return (u32)a0;
    }
    *(u8 *)(a0 + 241) = (u8)1;
    *(u8 *)(a0 + 24) = (u8)0;
    return (u32)a0;
}

