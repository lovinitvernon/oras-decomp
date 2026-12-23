#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 12 bytes.
// PlayerHeapDataManager is the game's name; every other name and the fields are guesses.

class Unk_Item {
public:
    u32 unk_0;
    u32 unk_4;
};

namespace nw {
namespace snd {
namespace internal {

class Unk_PlayerHeapDataManagerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
};

class Unk_PlayerHeapDataManagerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual u32 Handle3(u32 a1);
};

class PlayerHeapDataManager : public Unk_PlayerHeapDataManagerBase, public Unk_PlayerHeapDataManagerListener {
public:
    virtual u32 Handle3(u32 a1);

    u8 pad_10[0x208];
    Unk_Item unk_218[9];
};

//! 0x004C0220 _ZN2nw3snd8internal21PlayerHeapDataManager7Handle3Ej
//! 0x004F0150 _ZThn12_N2nw3snd8internal21PlayerHeapDataManager7Handle3Ej
u32 PlayerHeapDataManager::Handle3(u32 a1) {
    for (s32 i = 0; i < 9; i++) {
        if (unk_218[i].unk_0 == a1) {
            return unk_218[i].unk_4;
        }
    }
    return 0;
}

}
}
}
