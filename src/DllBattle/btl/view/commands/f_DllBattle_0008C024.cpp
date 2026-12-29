#include "types.h"

// Class, field and function names are guesses.

struct Unk_DllBattle_0008C024_Sub {
    void f_DllBattle_00001D08();
};

struct Unk_DllBattle_0008C024_VObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52();
    virtual void v53(s32 idx, f32 val);
};

struct Unk_DllBattle_0008C024_Item {
    u8 unk_0[0xE8];
    void* m_e8[3];
    Unk_DllBattle_0008C024_VObj* m_f4;
    u8 unk_F8[0x28];
    f32 m_120;
    u8 unk_124[8];
    Unk_DllBattle_0008C024_Sub* m_12c;
};

struct Unk_DllBattle_0008C024_Arg1 {
    u8 unk_0[0x328];
    s32 m_counts[10];
    Unk_DllBattle_0008C024_Item** m_lists[10];
};

struct Unk_DllBattle_0008C024_Arg2 {
    u8 unk_0[0xC];
    u32 m_index;
};

struct Unk_DllBattle_0008C024 {
    void f_DllBattle_00001C68(f32* out, u32 a2);
    void f_DllBattle_0008C024(Unk_DllBattle_0008C024_Arg1* a1, Unk_DllBattle_0008C024_Arg2* a2);
};

//! DllBattle:0x0008C024 f_DllBattle_0008C024
void Unk_DllBattle_0008C024::f_DllBattle_0008C024(Unk_DllBattle_0008C024_Arg1* a1, Unk_DllBattle_0008C024_Arg2* a2) {
    f32 val;
    u32 idx = a2->m_index;
    f_DllBattle_00001C68(&val, 1);
    s32 count = a1->m_counts[idx];
    for (s32 i = 0; i < count; ++i) {
        Unk_DllBattle_0008C024_Item* item = a1->m_lists[idx][i];
        item->m_120 = val;
        if (item->m_12c != 0) {
            item->m_12c->f_DllBattle_00001D08();
        }
        for (s32 j = 0; j < 3; ++j) {
            if (item->m_e8[j] != 0) {
                item->m_f4->v53(j, item->m_120);
            }
        }
    }
}
