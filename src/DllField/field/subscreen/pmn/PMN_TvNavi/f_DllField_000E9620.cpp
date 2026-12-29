// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000E9620.cpp
#include "types.h"

extern "C" void f_DllField_0007444C(void* a0, u32 a1);

// The same body as DllField 0x000A9100 called with the owner 0xC bytes before the argument: most
// likely the this-adjusting copy of that function for a second base at +0xC (a guess). A source
// with such a class (Owner : A (0xC bytes), B, overriding B's virtual) gives the same bytes for its
// thunk _ZThn12_ too.
//! DllField:0x000E9620 f_DllField_000E9620
extern "C" u32 f_DllField_000E9620(u8* a0, u32 kind) {
    u8* owner = a0 - 0xC;
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
        f_DllField_0007444C(owner, kind);
        return 0;
    }
    return 0;
}
