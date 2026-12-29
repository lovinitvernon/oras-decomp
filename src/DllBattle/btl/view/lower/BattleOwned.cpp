#include "DllBattle/BattleFlow.h"

// The ends of two owners of up to seven objects (guesses).

class Unk_Owned {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4(u32 a);
};

struct Unk_OwnerOfSeven {
    u8 unk_0[0x54];
    Unk_Owned* items[7];
};

struct Unk_OwnerOfThree {
    u8 unk_0[0x20];
    Unk_Owned* items[3];
};

static void Drop(Unk_Owned*& item) {
    if (item != 0) {
        item->v1();
        item = 0;
    }
}

//! DllBattle:0x0004E1BC f_DllBattle_0004E1BC
extern "C" void f_DllBattle_0004E1BC(Unk_OwnerOfSeven* owner) {
    Drop(owner->items[6]);
    Drop(owner->items[5]);
    Drop(owner->items[4]);
    Drop(owner->items[3]);
    Drop(owner->items[2]);
    Drop(owner->items[1]);
    Drop(owner->items[0]);
}

static void Close(Unk_Owned*& item) {
    if (item != 0) {
        item->v4(0);
        if (item != 0) {
            item->v1();
        }
        item = 0;
    }
}

//! DllBattle:0x0004E3C4 f_DllBattle_0004E3C4
extern "C" void f_DllBattle_0004E3C4(Unk_OwnerOfThree* owner) {
    Close(owner->items[2]);
    Close(owner->items[1]);
    Close(owner->items[0]);
}
