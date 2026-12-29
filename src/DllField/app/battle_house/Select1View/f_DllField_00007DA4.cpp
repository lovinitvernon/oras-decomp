// file: src/DllField/app/battle_house/Select1View/f_DllField_00007DA4.cpp
#include "types.h"

// Steps, input and choices of field menus. All names but the namespaces are guesses.

extern "C" {
void* f_DllField_00000360(void*);
void* f_DllField_00000228(void*);
void f_DllField_00000230(void*, void*, u32);
bool f_DllField_00000308(void*, u32, u32);
void f_DllField_00093930(void*, void*);
void f_DllField_00000460(void*, void*, u32);
s32 f_DllField_00000468(void*);
void f_DllField_00000470(void*, f32);

}

struct Unk_Mode {
    u8 unk_0[0x1c];
    u8 unk_1C;
};

class Unk_StepView {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
    virtual void Vf7();
    virtual void Draw();

    u8 unk_4[0x58];
    void* unk_5C;
    u8 unk_60[0x2c];
    u32 unk_8C;
    u8 unk_90[2];
    bool unk_92;
};

struct Unk_Receive {
    u32 unk_0;
    Unk_StepView* m_view;
    u32 m_heap[6];
    Unk_Mode* m_mode;
    u8 m_step;
    bool m_done;
};

struct Unk_Text {
    u32 unk_0[7];
};

struct Unk_Pair {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_Row {
    Unk_Pair unk_0;
    u32 unk_8;
    Unk_Text unk_C;
};

struct Unk_RowTable {
    u8 unk_0[0x1c8];
    Unk_Row m_rows[1];
};

struct Unk_Select {
    u8 unk_0[0x18];
    Unk_RowTable* m_table;
    bool unk_1C;
    bool unk_1D;
    u8 unk_1E[2];
    Unk_Row m_row;
};

struct Unk_Anim {
    u32 unk_0[10];
};

struct Unk_Player {
    Unk_Anim* m_anim;
    u8 unk_4[0x18];
    u32 unk_1C;
    u32 unk_20;
    s32 m_length;
    u32 unk_28;
};

struct Unk_Slot {
    u32 m_kind;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_SelectView {
    u8 unk_0[0x84];
    void* m_layout;
    u8 unk_88[0x1c];
    void* m_from;
    void* m_to;
    bool unk_AC;
    u8 unk_AD[0x17];
    Unk_Slot m_slots[16];
    u8 unk_184[0x3d];
    bool unk_1C1;
    u8 unk_1C2[2];
    void* unk_1C4;
    u8 unk_1C8[0xc];
    Unk_Anim m_anims[103];
    u8 unk_11EC[0x1c];
    void* unk_1208;
    u32 unk_120C;
    Unk_Player m_players[16];
    Unk_Player m_single;
};

struct Unk_KindRow {
    u32 m_id;
    u32 unk_4[5];
};

struct Unk_PairRow {
    u32 m_first;
    u32 unk_4;
    u32 m_second;
    u32 unk_C;
};

extern "C" {
}

class Unk_Listener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual s32 Find(void* info);
};

struct Unk_Panel {
    u8 unk_0[0x38ed];
    bool unk_38ED;
};

struct Unk_Graphic {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0x64];
    bool unk_78;
    u8 unk_79;
    u8 unk_7A[0xa];
    Unk_Panel* m_panels[3];
    u32 unk_90;
    Unk_Listener* m_listener;
};

struct Unk_Info {
    u32 unk_0[4];
};

struct Unk_Dialog {
    u8 unk_0[0x80];
    Unk_Listener* m_listener;
};

struct Unk_Area {
    f32 x;
    f32 y;
    f32 w;
    f32 h;
};


struct Unk_Entry {
    u32 m_index;
    bool unk_4;
    bool unk_5;
    Unk_Area m_area;
    u32 m_node[2];
};

struct Unk_EntryPool {
    u32 unk_0;
    u32 m_list;
    u32 m_end[2];
    Unk_Entry m_entries[200];
    bool m_used[200];
};

struct Unk_TopList {
    u32 unk_0;
    void* m_window;
    u8 unk_8[0x20];
    Unk_EntryPool* m_pool;
    u32 unk_2C;
    bool unk_30;
};

//! DllField:0x00007DA4 f_DllField_00007DA4 set=fpreg
static void Draw(void* target, void* screen, u32 on) {
    f_DllField_00000460(target, screen, on);
}

static void Update(Unk_Player* player, Unk_SelectView* me) {
    f_DllField_00093930(me, player);
}

static void UpdateAll(Unk_SelectView* me) {
    for (s32 i = 0; i < 16; i++) {
        f_DllField_00093930(me, &me->m_players[i]);
    }
}

extern "C" void f_DllField_00007DA4(Unk_SelectView* me) {
    void* screen = f_DllField_00000360(me->m_layout);
    f_DllField_00000230(f_DllField_00000228(me), screen, 0);
    if (!me->unk_1C1) {
        UpdateAll(me);
    } else if (f_DllField_00000308(f_DllField_00000228(me), 0, 0)) {
        Update(&me->m_single, me);
    }
    void* first = f_DllField_00000360(me->m_layout);
    void* whole = me->unk_1208;
    Draw(whole, first, 1);
    void* second = f_DllField_00000360(me->m_layout);
    void* part = me->unk_1C4;
    Draw(part, second, 1);
    if (!me->unk_AC) {
        f_DllField_00000470(me->m_to, static_cast<f32>(f_DllField_00000468(me->m_from)));
    }
}
