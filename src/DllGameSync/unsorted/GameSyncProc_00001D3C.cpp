#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 36 bytes.
// GameSyncProc is the game's name; every other name and the fields are guesses.

extern "C" {
class Unk_Game;
void* f_DllGameSync_000001E8();
u32 f_DllGameSync_00000340(void*, u32);
Unk_Game* f_DllGameSync_00000238();
void f_DllGameSync_00000348(u32);
void f_DllGameSync_00000350(void*, u32);
}

class Unk_Save {
public:
    u32 unk_0;
};

class Unk_Game {
public:
    u8 pad_0[0x1c];
    Unk_Save* unk_1C;
};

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
    virtual void Handle11(u32 a1, u32 a2);
};

class GameSyncProc : public Unk_GameSyncProcBase, public Unk_GameSyncProcListener {
public:
    virtual void Handle11(u32 a1, u32 a2);

    u8 pad_28[0xb9];
    u8 unk_E1;
    u8 pad_E2[0x56];
    u32 unk_138;
};

//! DllGameSync:0x00001D3C _ZN6netapp8gamesync12GameSyncProc8Handle11Ejj
//! DllGameSync:0x00003CFC _ZThn36_N6netapp8gamesync12GameSyncProc8Handle11Ejj
void GameSyncProc::Handle11(u32 a1, u32 a2) {
    if (!f_DllGameSync_00000340(f_DllGameSync_000001E8(), a2)) {
        f_DllGameSync_00000350(f_DllGameSync_000001E8(), a2);
    } else {
        f_DllGameSync_00000348(f_DllGameSync_00000238()->unk_1C->unk_0 + 0x1FDE0);
    }
    unk_E1 = 4;
    unk_138 = 0xF;
}

}
}
