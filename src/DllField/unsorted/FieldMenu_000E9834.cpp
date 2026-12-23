#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 48
// bytes first. The first base's vtable uses DllField:0x000CA2F0, matched in
// src/DllField/generated/tiny_001.cpp.
// field::subscreen::FieldMenu is the game's name; every other name and the fields are guesses.

namespace field {
namespace subscreen {

class Unk_FieldMenuBase {
public:
    virtual void Vf0();

    u8 pad_4[0x2c];
};

class Unk_FieldMenuListener {
public:
    virtual void Handle0(u32 a1);
};

class FieldMenu : public Unk_FieldMenuBase, public Unk_FieldMenuListener {
public:
    virtual void Handle0(u32 a1);

    u8 pad_34[0x4c];
    u8 unk_80;
};

//! DllField:0x000E9834 _ZThn48_N5field9subscreen9FieldMenu7Handle0Ej
void FieldMenu::Handle0(u32 a1) {
    if (a1 == 0) {
        unk_80 = 4;
        return;
    }
    if (a1 == 1) {
        unk_80 = 5;
        return;
    }
    if (a1 == 2) {
        unk_80 = 6;
        return;
    }
    if (a1 != 3) {
        return;
    }
    unk_80 = 7;
}

}
}
