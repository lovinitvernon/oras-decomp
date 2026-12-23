#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 104
// bytes first. The first base's vtable uses 0x00538034, matched in
// src/main/generated/twins_001.cpp.
// All names are guesses.

extern "C" {
void sub_001609E0(u32);
u32 sub_00538044(void*);
}

class Unk_main_004EF2A4Base {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_main_004EF2A4Listener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Unk_main_004EF2A4 : public Unk_main_004EF2A4Base, public Unk_main_004EF2A4Listener {
public:
    virtual void Delete();
};

//! 0x004EF2A4 _ZThn104_N17Unk_main_004EF2A46DeleteEv
void Unk_main_004EF2A4::Delete() {
    sub_001609E0(sub_00538044(this));
}
