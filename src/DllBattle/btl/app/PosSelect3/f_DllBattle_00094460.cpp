// file: src/DllBattle/btl/app/PosSelect3/f_DllBattle_00094460.cpp
#include "types.h"

// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
class Unk_Owned {
public:
    virtual ~Unk_Owned();
};


//! DllBattle:0x00094460 f_DllBattle_00094460
struct Unk_PosSelect3 {
    u8 pad_0[0x24];
    u8 done;
    u8 pad_25[0xC3];
    u8 phase;
    u8 pad_E9[3];
    void* text;
    u8 pad_F0[4];
    void* sheet;
    void* pane;
    u8 a;
    u8 b;
    u8 c;
};
extern "C" {
void f_DllBattle_00001608(void* sheet);
void f_DllBattle_00001708(void* pane, u32 a);
void f_DllBattle_0005BB9C(u32 a);
void f_DllBattle_000584D4(void* text, u32 id);
}
static void SetPhase(Unk_PosSelect3* me, u8 phase) {
    me->phase = phase;
}
extern "C" void f_DllBattle_00094460(Unk_PosSelect3* me) {
    f_DllBattle_00001608(me->sheet);
    me->done = 0;
    SetPhase(me, 4);
    me->a = 0;
    me->b = 0;
    me->c = 0x1F;
    f_DllBattle_00001708(me->pane, 0);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->text, 0x6E);
}
