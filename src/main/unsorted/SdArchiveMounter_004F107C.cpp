#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 4
// bytes first. The first base's vtable uses 0x00410B4C, matched in
// src/main/generated/tiny_003.cpp.
// imgdb::SdArchiveMounter is the game's name; every other name and the fields are guesses.

extern "C" {
void sub_0010EC9C(u32);
extern u32 data_0062AC64;
}

namespace imgdb {

class Unk_SdArchiveMounterBase {
public:
    virtual void Vf0();
};

class Unk_SdArchiveMounterSecond {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class SdArchiveMounter : public Unk_SdArchiveMounterBase, public Unk_SdArchiveMounterSecond {
public:
    virtual void Handle1();

    bool unk_8;
};

//! 0x004F107C _ZThn4_N5imgdb16SdArchiveMounter7Handle1Ev
void SdArchiveMounter::Handle1() {
    if (unk_8) {
        sub_0010EC9C(data_0062AC64);
        unk_8 = false;
    }
}

}
