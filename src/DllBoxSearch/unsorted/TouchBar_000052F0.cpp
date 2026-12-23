#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 132
// bytes first. The first base's vtable uses DllBoxSearch:0x000051E4, matched in
// src/DllBoxSearch/generated/tiny_000.cpp.
// app::box_search::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace box_search {

class Unk_TouchBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x80];
};

class Unk_TouchBarListener {
public:
    virtual u32 Handle0(u32 a1);
};

class TouchBar : public Unk_TouchBarBase, public Unk_TouchBarListener {
public:
    virtual u32 Handle0(u32 a1);

    u32 unk_88;
};

//! DllBoxSearch:0x000052F0 _ZThn132_N3app10box_search8TouchBar7Handle0Ej
u32 TouchBar::Handle0(u32 a1) {
    if (a1 == 1) {
        unk_88 = 2;
    }
    return 0;
}

}
}
