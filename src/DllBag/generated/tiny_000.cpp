// written by tools/tiny.py from the instructions; each matches. plain fields until the classes have headers

#include "types.h"

u32 f_DllBag_0000BCB0(u32);
u32 f_DllBag_00000CB8(u32);
u32 f_DllBag_00000CC0(u32);
u32 f_DllBag_00000CC8();

//! DllBag:0x00000CE8 f_DllBag_00000CE8
void f_DllBag_00000CE8()
{
}

//! DllBag:0x00000CF4 f_DllBag_00000CF4
void f_DllBag_00000CF4()
{
}

//! DllBag:0x00000CF8 f_DllBag_00000CF8
void f_DllBag_00000CF8()
{
}

//! DllBag:0x0000638C f_DllBag_0000638C
void f_DllBag_0000638C()
{
}

//! DllBag:0x00008274 f_DllBag_00008274
u32 f_DllBag_00008274(u32 a0)
{
    f_DllBag_0000BCB0(a0);
    return 0x29;
}

//! DllBag:0x00014310 f_DllBag_00014310
u32 f_DllBag_00014310(u8 *a0)
{
    *(u32 *)(a0 + 136) = 0;
    f_DllBag_00000CB8((u32)a0);
    u32 v2 = f_DllBag_00000CC0((u32)a0);
    if (v2 == 0) {
        return v2;
    }
    if (*(u32 *)(a0 + 136) == 0) {
        *(u32 *)(a0 + 136) = 1;
    }
    return (*(u32 *)(a0 + 136) == 0 ? 1 : *(u32 *)(a0 + 136));
}

//! DllBag:0x0001435C f_DllBag_0001435C
void f_DllBag_0001435C()
{
    f_DllBag_00000CC8();
}

//! DllBag:0x00014360 f_DllBag_00014360
void f_DllBag_00014360()
{
}

//! DllBag:0x00014364 f_DllBag_00014364
void f_DllBag_00014364()
{
}

//! DllBag:0x000145AC f_DllBag_000145AC
void f_DllBag_000145AC()
{
}

