#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_0008F228_Item {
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
    virtual void v16(u32 flag, f32 val);
};

struct Unk_DllBattle_0008F228_Arg1 {
    u8 unk_0[0x328];
    s32 m_counts[10];
    Unk_DllBattle_0008F228_Item** m_lists[10];
};

struct Unk_DllBattle_0008F228_Arg2 {
    u8 unk_0[0xC];
    u32 m_index;
};

struct Unk_DllBattle_0008F228 {
    void f_DllBattle_0008F228(Unk_DllBattle_0008F228_Arg1* a1, Unk_DllBattle_0008F228_Arg2* a2);
};

//! DllBattle:0x0008F228 f_DllBattle_0008F228
void Unk_DllBattle_0008F228::f_DllBattle_0008F228(Unk_DllBattle_0008F228_Arg1* a1, Unk_DllBattle_0008F228_Arg2* a2) {
    u32 idx = a2->m_index;
    s32 count = a1->m_counts[idx];
    for (s32 i = 0; i < count; ++i) {
        Unk_DllBattle_0008F228_Item* item = a1->m_lists[idx][i];
        if (idx < 10 && item != 0) {
            item->v16(1, 1.0f);
        }
    }
}
