#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, 0x004EFF4C, is not
// matched yet: the compiler gives other registers to the loop there.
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
    virtual u32 Handle2(u32 a1, u32 a2);
};

class PlayerHeapDataManager : public Unk_PlayerHeapDataManagerBase, public Unk_PlayerHeapDataManagerListener {
public:
    virtual u32 Handle2(u32 a1, u32 a2);

    u8 pad_10[0x208];
    Unk_Item unk_218[9];
};

//! 0x00331070 _ZN2nw3snd8internal21PlayerHeapDataManager7Handle2Ejj
u32 PlayerHeapDataManager::Handle2(u32 a1, u32 a2) {
    for (s32 i = 0; i < 9; i++) {
        if (unk_218[i].unk_0 == a1) {
            u32 old = unk_218[i].unk_4;
            unk_218[i].unk_4 = a2;
            return old;
        }
    }
    for (s32 i = 0; i < 9; i++) {
        if (unk_218[i].unk_0 == 0xFFFFFFFF) {
            unk_218[i].unk_0 = a1;
            unk_218[i].unk_4 = a2;
            return 0;
        }
    }
    return 0;
}

}
}
}
