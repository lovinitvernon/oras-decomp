#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 32
// bytes first. The first base's vtable uses DllGameSync:0x000011BC, matched in
// src/DllGameSync/generated/tiny_000.cpp.
// netapp::gamesync::GameSyncProc is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace gamesync {

class Unk_GameSyncProcBase {
public:
    virtual void Vf0();

    u8 pad_4[0x1c];
};

class Unk_GameSyncProcListener {
public:
    virtual u32 Handle0(u32, u32 a2);
};

class GameSyncProc : public Unk_GameSyncProcBase, public Unk_GameSyncProcListener {
public:
    virtual u32 Handle0(u32, u32 a2);

    u8 pad_24[0x35];
    u8 unk_59;
    u8 pad_5A[0x62];
    u8 unk_BC;
};

//! DllGameSync:0x00003C34 _ZThn32_N6netapp8gamesync12GameSyncProc7Handle0Ejj
u32 GameSyncProc::Handle0(u32, u32 a2) {
    if (unk_59 != 0x15) {
        return (a2 ^ 1);
    }
    if ((a2 | unk_BC) == 0) {
        unk_BC = 1;
    }
    return (a2 ^ 1);
}

}
}
