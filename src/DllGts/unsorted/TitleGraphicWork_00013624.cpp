#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// TitleGraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllGts_0000070C(u32, u32);
u32 f_DllGts_000002A4(void*, u32);
void f_DllGts_00000734(u32, u32, u32);
extern const u32 data_DllGts_0001D574[];
}

namespace netapp {
namespace gts {

class Unk_TitleGraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_TitleGraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1);
};

class TitleGraphicWork : public Unk_TitleGraphicWorkBase, public Unk_TitleGraphicWorkListener {
public:
    virtual void Handle5(u32 a1);

    u8 pad_78[0x44];
    u32 unk_BC;
    u8 pad_C0[0x4];
    u32 unk_C4;
};

//! DllGts:0x00013624 _ZN6netapp3gts16TitleGraphicWork7Handle5Ej
//! DllGts:0x0001BCD0 _ZThn116_N6netapp3gts16TitleGraphicWork7Handle5Ej
void TitleGraphicWork::Handle5(u32 a1) {
    switch (a1) {
    case 0x41:
    case 0x7F:
        unk_BC = 2;
        f_DllGts_0000070C(unk_C4, 1);
        f_DllGts_00000734(unk_C4, f_DllGts_000002A4(this, 1), data_DllGts_0001D574[2]);
        break;
    case 0x40:
        unk_BC = 1;
        f_DllGts_0000070C(unk_C4, 1);
        f_DllGts_00000734(unk_C4, f_DllGts_000002A4(this, 1), data_DllGts_0001D574[1]);
        break;
    case 0x3F:
        unk_BC = 0;
        f_DllGts_0000070C(unk_C4, 1);
        f_DllGts_00000734(unk_C4, f_DllGts_000002A4(this, 1), data_DllGts_0001D574[0]);
        break;
    }
}

}
}
