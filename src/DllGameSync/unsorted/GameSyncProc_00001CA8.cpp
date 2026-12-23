#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 36 bytes.
// GameSyncProc is the game's name; every other name and the fields are guesses.

extern "C" {
void* f_DllGameSync_000001E8();
void f_DllGameSync_00000330(void*, u32);
}

namespace netapp {
namespace gamesync {

class Unk_GameSyncProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x20];
};

class Unk_GameSyncProcListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Handle12(u32 a1, u32 a2);
};

class GameSyncProc : public Unk_GameSyncProcBase, public Unk_GameSyncProcListener {
public:
    virtual void Handle12(u32 a1, u32 a2);

    u8 pad_28[0xb9];
    u8 unk_E1;
    u8 pad_E2[0x4f];
    u8 unk_131;
    u8 pad_132[0x6];
    u32 unk_138;
};

//! DllGameSync:0x00001CA8 _ZN6netapp8gamesync12GameSyncProc8Handle12Ejj
//! DllGameSync:0x00003C68 _ZThn36_N6netapp8gamesync12GameSyncProc8Handle12Ejj
void GameSyncProc::Handle12(u32 a1, u32 a2) {
    if (a2 == 0x7D0 && unk_E1 == 1) {
        unk_E1 = 2;
    } else if (a2 == 0xBB7) {
        unk_131 = 1;
    } else {
        f_DllGameSync_00000330(f_DllGameSync_000001E8(), a2);
        unk_E1 = 4;
    }
    unk_138 = 0xF;
}

}
}
