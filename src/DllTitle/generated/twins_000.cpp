// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

u32 f_DllTitle_000005E8(u32);
struct Unk_00016A9C {
    Unk_00016A9C* f_DllTitle_00015D50();
    void f_DllTitle_000002D0();
};

//! DllTitle:0x00017430 f_DllTitle_00017430
u32 f_DllTitle_00017430(u32 a0)
{
    u32 v0 = f_DllTitle_000005E8(a0);
    return (v0 != 1 ? 0 : v0);
}

//! DllTitle:0x00015D50 f_DllTitle_00015D50
Unk_00016A9C* Unk_00016A9C::f_DllTitle_00015D50() {
    f_DllTitle_000002D0();
    return this;
}

