#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// app::hologrammail::HologramView is the game's name; every other name and the fields are guesses.

namespace app {
namespace hologrammail {

class Unk_HologramViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_HologramViewListener {
public:
    virtual bool Handle0(u32 a1);
};

class HologramView : public Unk_HologramViewBase, public Unk_HologramViewListener {
public:
    virtual bool Handle0(u32 a1);

    u8 pad_78[0x1c];
    u32 unk_94;
};

//! DllHologramMail:0x000024FC _ZN3app12hologrammail12HologramView7Handle0Ej
//! DllHologramMail:0x0000C914 _ZThn116_N3app12hologrammail12HologramView7Handle0Ej
bool HologramView::Handle0(u32 a1) {
    if (unk_94++ < a1) {
        return false;
    }
    unk_94 = 0;
    return true;
}

}
}
