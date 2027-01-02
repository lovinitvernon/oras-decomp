// file: src/main/unsorted/f_DllFatalErrorProc_000006F4.cpp
//! DllFatalErrorProc:0x000006F4 Unk_DllFatalErrorProc_vtable_0000107CC2EPKh
#include "types.h"
// Types and field names are guesses.
struct t_DllFatalErrorProc_00000278 {
    t_DllFatalErrorProc_00000278();
    virtual ~t_DllFatalErrorProc_00000278();
    u32 data[7];
};
struct Unk_DllFatalErrorProc_vtable_0000107C : t_DllFatalErrorProc_00000278 {
    Unk_DllFatalErrorProc_vtable_0000107C(const u8* mode);
    virtual ~Unk_DllFatalErrorProc_vtable_0000107C();
    int state;
    u8 mode;
};
Unk_DllFatalErrorProc_vtable_0000107C::Unk_DllFatalErrorProc_vtable_0000107C(const u8* value)
    : state(0), mode(*value) {}
