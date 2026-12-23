#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 12 bytes.
// SoundDataManager is the game's name; every other name and the fields are guesses.

extern "C" {
u32 sub_004C0070(void*, u32);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual u32 Vf2(u32);
};

namespace nw {
namespace snd {

class Unk_SoundDataManagerBase {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual u32 Vf4(u32 a1);

    u8 pad_4[0x8];
};

class Unk_SoundDataManagerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual u32 Handle4(u32 a1);
};

class SoundDataManager : public Unk_SoundDataManagerBase, public Unk_SoundDataManagerListener {
public:
    virtual u32 Handle4(u32 a1);

    u8 pad_10[0x20c];
    Unk_Object* unk_21C;
};

//! 0x004BED50 _ZN2nw3snd16SoundDataManager7Handle4Ej
//! 0x004F00B4 _ZThn12_N2nw3snd16SoundDataManager7Handle4Ej
u32 SoundDataManager::Handle4(u32 a1) {
    u32 found;
    if (unk_21C != 0) {
        found = unk_21C->Vf2(a1);
        if (found != 0) {
            return found;
        }
    }
    found = sub_004C0070(static_cast<Unk_SoundDataManagerListener*>(this), a1);
    if (found != 0) {
        return found;
    }
    return Vf4(a1);
}

}
}
