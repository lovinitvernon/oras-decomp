#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 104
// bytes first. The first base's vtable uses 0x005370BC, matched in
// src/main/generated/twins_001.cpp.
// All names are guesses.

extern "C" {
void sub_001609E0(u32);
u32 sub_005370CC(void*);
}

class Unk_main_004EF08CBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_main_004EF08CListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Unk_main_004EF08C : public Unk_main_004EF08CBase, public Unk_main_004EF08CListener {
public:
    virtual void Delete();
};

//! 0x004EF08C _ZThn104_N17Unk_main_004EF08C6DeleteEv
void Unk_main_004EF08C::Delete() {
    sub_001609E0(sub_005370CC(this));
}
