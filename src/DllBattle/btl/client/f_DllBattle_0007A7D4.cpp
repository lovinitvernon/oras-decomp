// file: src/DllBattle/btl/client/f_DllBattle_0007A7D4.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const;
};

extern "C" {
}

//! DllBattle:0x0007A7D4 f_DllBattle_0007A7D4
struct Unk_Wait_7A7D4 {
    u32 a;
    u32 b;
    u32 time;
    void Start(u32 newA, u32 newB) {
        a = newA;
        b = newB;
        time = 0;
    }
};
struct Unk_Actor_7A7D4 {
    u8 pad_0[0x96];
    u8 ready;
    u8 pad_97[0x1d];
    u16 kind;
    u8 pad_B6[0x12];
    void* model;
    u8 pad_CC[0x120];
    Unk_Wait_7A7D4 wait;
    bool IsReady();
};
extern "C" bool f_DllBattle_00078FBC(void*, u32);
inline bool Unk_Actor_7A7D4::IsReady() {
    if (ready == 0 && f_DllBattle_00078FBC(model, 1)) {
        ready = 1;
    }
    return ready != 0;
}
extern "C" bool f_DllBattle_0007A7D4(Unk_Actor_7A7D4* me, u32 a, u32 b) {
    if (me->kind == 0 || !me->IsReady()) {
        return false;
    }
    if (a != 0 || ((b & 1) != 0 && b != 0)) {
        me->wait.Start(a, b);
    }
    return true;
}
