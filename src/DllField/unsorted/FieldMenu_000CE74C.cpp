#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 44 bytes.
// field::subscreen::FieldMenu is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllField_000005F8();
u32 f_DllField_00000600();
void f_DllField_0006A8D8(u32);
}

namespace field {
namespace subscreen {

class Unk_FieldMenuBase {
public:
    virtual void Vf0();

    u8 pad_4[0x28];
};

class Unk_FieldMenuListener {
public:
    virtual void Handle0();
};

class FieldMenu : public Unk_FieldMenuBase, public Unk_FieldMenuListener {
public:
    virtual void Handle0();

    u8 pad_30[0x18];
    u32 unk_48;
};

//! DllField:0x000CE74C _ZN5field9subscreen9FieldMenu7Handle0Ev
//! DllField:0x000E97D4 _ZThn44_N5field9subscreen9FieldMenu7Handle0Ev
void FieldMenu::Handle0() {
    f_DllField_000005F8();
    if (f_DllField_00000600() == 0 && unk_48 != 0) {
        f_DllField_0006A8D8(unk_48);
    }
}

}
}
