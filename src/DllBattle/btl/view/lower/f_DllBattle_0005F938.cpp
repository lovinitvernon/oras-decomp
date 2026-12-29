// file: src/DllBattle/btl/view/lower/f_DllBattle_0005F938.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const { return item; }
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x0005F938 f_DllBattle_0005F938 set=fpreg
struct Unk_Owner_5F938 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void* Mine();
    virtual void* Theirs();
};
struct Unk_Slot_5F938 {
    u8 other;
    u8 id;
    u8 pad_2[3];
};
struct Unk_Slots_5F938 {
    u32 unk_0;
    Unk_Owner_5F938* owner;
    Unk_Slot_5F938 slots[6];
    const Unk_Slot_5F938* Get(u32 at) const {
        if (at >= 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &slots[at];
    }
    void* Side(u8 other) {
        switch (other) {
        case 0:
            return owner->Mine();
        default:
            return owner->Theirs();
        }
    }
};
extern "C" u32 f_DllBattle_00061A04(void*, u8);
extern "C" u32 f_DllBattle_0005F938(Unk_Slots_5F938* me, u32 at) {
    const Unk_Slot_5F938* slot = me->Get(at);
    void* side = me->Side(slot->other);
    const Unk_Slot_5F938* again = me->Get(at);
    return f_DllBattle_00061A04(side, again->id);
}
