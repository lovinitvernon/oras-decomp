#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 224
// bytes first. The first base's vtable uses DllField:0x000B230C, matched in
// src/DllField/field/subscreen/pss/FM_Pss/f_DllField_000B230C.cpp.
// field::subscreen::pss::FM_Pss is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllField_00000240(u32);
u32 f_DllField_00070D40(void*);
}

namespace field {
namespace subscreen {
namespace pss {

class Unk_FM_PssBase {
public:
    virtual void Vf0();

    u8 pad_4[0xdc];
};

class Unk_FM_PssListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class FM_Pss : public Unk_FM_PssBase, public Unk_FM_PssListener {
public:
    virtual void Delete();
};

//! DllField:0x000E9788 _ZThn224_N5field9subscreen3pss6FM_Pss6DeleteEv
void FM_Pss::Delete() {
    f_DllField_00000240(f_DllField_00070D40(this));
}

}
}
}
