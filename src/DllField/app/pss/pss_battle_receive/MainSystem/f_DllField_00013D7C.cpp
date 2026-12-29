// file: src/DllField/app/pss/pss_battle_receive/MainSystem/f_DllField_00013D7C.cpp
#include "types.h"

// Steps, input and choices of field menus. All names but the namespaces are guesses.

extern "C" {
void f_DllField_000003F8(void*, u32);
bool f_DllField_00000308(void*, u32, u32);

void f_DllField_0009228C(void*);
bool f_DllField_00000550();
void f_DllField_00000568(u32, u32, u32, u32);
void f_DllField_00000270(void*);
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

//! DllField:0x00013D7C f_DllField_00013D7C
static bool IsOpen(Unk_StepView* view, u32 kind) {
    return f_DllField_00000308(view->unk_5C, kind, view->unk_8C);
}
static inline void SetStep(Unk_Receive* me, u8 step) {
    me->m_step = step;
}

static void Show(Unk_Receive* me, bool on) {
    f_DllField_000003F8(me->m_view, on);
}

static inline void WaitFade(Unk_Receive* me, u8 next) {
    if (f_DllField_00000550()) {
        me->m_step = next;
    }
}

static inline void End(Unk_Receive* me) {
    if (me->m_view != 0) {
        me->m_view->Close();
        me->m_view = 0;
    }
    f_DllField_00000270(me->m_heap);
}

static bool Step(Unk_Receive* me) {
    switch (me->m_step) {
    case 0:
        f_DllField_0009228C(me);
        break;
    case 1: {
        bool open = IsOpen(me->m_view, 1);
        Show(me, open);
        if (me->m_done) {
            f_DllField_00000568(1, 4, 1, 0);
            SetStep(me, 2);
        }
        break;
    }
    case 2:
        WaitFade(me, 3);
        break;
    case 3:
        End(me);
        SetStep(me, 4);
    case 4:
        return false;
    }
    return true;
}

extern "C" bool f_DllField_00013D7C(Unk_Receive* me) {
    bool running = Step(me);
    if (me->m_view != 0) {
        me->m_view->Draw();
    }
    return running;
}
