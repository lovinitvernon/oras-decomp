// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllDendouDemo_00000320();
u32 f_DllDendouDemo_000025E4(u32);

//! DllDendouDemo:0x00003558 f_DllDendouDemo_00003558
void f_DllDendouDemo_00003558()
{
    f_DllDendouDemo_00000320();
}

//! DllDendouDemo:0x0000355C f_DllDendouDemo_0000355C
void f_DllDendouDemo_0000355C()
{
}

//! DllDendouDemo:0x000035EC f_DllDendouDemo_000035EC
u32 f_DllDendouDemo_000035EC(u8 *a0)
{
    if (*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40) == 0) {
        return *(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40);
    }
    return f_DllDendouDemo_000025E4(*(u32 *)((u8 *)*(u32 *)((u8 *)*(u32 *)(a0 + 36) + 40)));
}

//! DllDendouDemo:0x0000379C f_DllDendouDemo_0000379C
void f_DllDendouDemo_0000379C()
{
}

//! DllDendouDemo:0x00003A38 f_DllDendouDemo_00003A38
void f_DllDendouDemo_00003A38()
{
}

