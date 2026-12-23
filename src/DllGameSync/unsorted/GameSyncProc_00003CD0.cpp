#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 36
// bytes first. The first base's vtable uses DllGameSync:0x00001D10, matched in
// src/DllGameSync/generated/tiny_000.cpp.
// netapp::gamesync::GameSyncProc is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllGameSync_00000338(u32, u32);
u32 f_DllGameSync_000001E8();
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
    virtual void Vf12();
    virtual void Handle13(u32, u32, u32 a3);
};

class GameSyncProc : public Unk_GameSyncProcBase, public Unk_GameSyncProcListener {
public:
    virtual void Handle13(u32, u32, u32 a3);

    u8 pad_28[0xb9];
    u8 unk_E1;
    u8 pad_E2[0x56];
    u32 unk_138;
};

//! DllGameSync:0x00003CD0 _ZThn36_N6netapp8gamesync12GameSyncProc8Handle13Ejjj
void GameSyncProc::Handle13(u32, u32, u32 a3) {
    f_DllGameSync_00000338(f_DllGameSync_000001E8(), a3);
    unk_E1 = 4;
    unk_138 = 0xF;
}

}
}
