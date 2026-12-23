#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 104
// bytes first. The first base's vtable uses 0x0053BA54, matched in
// src/main/generated/twins_001.cpp.
// All names are guesses.

extern "C" {
void sub_001609E0(u32);
u32 sub_0053BA64(void*);
}

class Unk_main_004EF948Base {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_main_004EF948Listener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Unk_main_004EF948 : public Unk_main_004EF948Base, public Unk_main_004EF948Listener {
public:
    virtual void Delete();
};

//! 0x004EF948 _ZThn104_N17Unk_main_004EF9486DeleteEv
void Unk_main_004EF948::Delete() {
    sub_001609E0(sub_0053BA64(this));
}
