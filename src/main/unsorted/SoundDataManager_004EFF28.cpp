#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 12
// bytes first. The first base's vtable uses 0x0032B78C, matched in
// src/main/nw/snd/Sound3D.cpp.
// nw::snd::SoundDataManager is the game's name; every other name and the fields are guesses.

extern "C" {
void* sub_00330DF4(void*);
void sub_002FFAAC(void*);
}

namespace nw {
namespace snd {

class Unk_SoundDataManagerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
};

class Unk_SoundDataManagerSecond {
public:
    virtual void Vf0();
    virtual void Delete();
};

class SoundDataManager : public Unk_SoundDataManagerBase, public Unk_SoundDataManagerSecond {
public:
    virtual void Delete();
};

//! 0x004EFF28 _ZThn12_N2nw3snd16SoundDataManager6DeleteEv
void SoundDataManager::Delete() {
    u8* second = (u8*)sub_00330DF4(static_cast<Unk_SoundDataManagerSecond*>(this));
    sub_002FFAAC(second - 12);
}

}
}
