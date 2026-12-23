#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// NutsView is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllTownmap_00000500(u32);
void f_DllTownmap_00000978(u32, u32, u32);
void f_DllTownmap_00000498(u32, u32, u32, u32);
void f_DllTownmap_00000570(u32, u32, u32);
void f_DllTownmap_00000278(u32, u32, u32, bool);
void f_DllTownmap_00000698(u32, u32, u32, u32);
void f_DllTownmap_00000358(u32, u32, u32, u32, u32);
class Unk_Mark {
public:
    u32 unk_0;
    u32 unk_4;
};

extern const Unk_Mark data_DllTownmap_0000E5F8[];
}

class Unk_Row {
public:
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
};

class Unk_Cell {
public:
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u32 unk_C;
};

namespace app {
namespace townmap {

class Unk_NutsViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x18];
};

class Unk_NutsViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(u32 a1, const Unk_Row* a2, u32 a3, u32 a4);
};

class NutsView : public Unk_NutsViewBase, public Unk_NutsViewListener {
public:
    virtual void Handle2(u32 a1, const Unk_Row* a2, u32 a3, u32 a4);

    u8 pad_7C[0x34];
    Unk_Cell unk_B0[100];
    u8 pad_6F0[0x6];
    u16 unk_6F6;
};

//! DllTownmap:0x0000B13C _ZN3app7townmap8NutsView7Handle2EjPK7Unk_Rowjj
//! DllTownmap:0x0000CD84 _ZThn120_N3app7townmap8NutsView7Handle2EjPK7Unk_Rowjj
void NutsView::Handle2(u32 a1, const Unk_Row* a2, u32 a3, u32 a4) {
    Unk_Cell* cell = &unk_B0[unk_6F6 + a4];
    f_DllTownmap_00000978(f_DllTownmap_00000500(unk_5C), 0, cell->unk_8);
    f_DllTownmap_00000498(unk_5C, 0, a2[a3].unk_4, 0x10A);
    f_DllTownmap_00000570(f_DllTownmap_00000500(unk_5C), 0, cell->unk_4);
    f_DllTownmap_00000498(unk_5C, 0, data_DllTownmap_0000E5F8[a3].unk_0, 0x10);
    f_DllTownmap_00000278(unk_5C, 0, data_DllTownmap_0000E5F8[a3].unk_4, cell->unk_C != 0);
    if (cell->unk_C == 1) {
        f_DllTownmap_00000698(unk_5C, 0, a3 + 0xA, 0);
        f_DllTownmap_00000358(unk_5C, 0, a3 + 2, 1, 1);
    } else {
        f_DllTownmap_00000698(unk_5C, 0, a3 + 2, 0);
        f_DllTownmap_00000358(unk_5C, 0, a3 + 0xA, 1, 1);
    }
}

}
}
