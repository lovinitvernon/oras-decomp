// file: src/main/unsorted/f_DllSparring_000060A4__DllSparring_0x000060A4.cpp
#include "types.h"
typedef unsigned long long u64;
// The start of a training: the target comes up, then the countdown. Type and field names are guesses.
struct Unk_SparringView {
    u32 unk_0;
    void* layout;
};
struct Unk_SparringRow {
    u16 name;
    u8 pad_2[0x4C46];
};
struct Unk_SparringTable {
    u32 unk_0;
    Unk_SparringRow* rows;
};
struct Unk_SparringPlayer {
    u32 unk_0;
    u32 state;
};
struct Unk_SparringStart {
    u8 pad_0[0x10];
    u32 step;
    s32 wait;
    Unk_SparringView** view;
    u32 unk_1C;
    void* actors;
    u8 pad_24[0xC0];
    u32 row;
    f32 distance;
    u8 pad_EC[0x74];
    Unk_SparringTable* table;
    u8 pad_164[0x9C];
    u64 time;
    bool isRunning;
};
extern "C" {
void f_DllSparring_0000C378(Unk_SparringView*, u32, u32, const u32*, const u32*, u32);
void f_DllSparring_00000228(void*, u32, u32, u32);
void f_DllSparring_00000230(void*, u32, u32, u32, u32);
bool f_DllSparring_00000298(void*, u32, u32);
void f_DllSparring_0000C738(Unk_SparringView*, u32);
Unk_SparringPlayer* f_DllSparring_0000AF50(void*, u32, u32);
void f_DllSparring_000001D0(u32, u32, u32);
void f_DllSparring_00000318(void*, u32, u32);
void f_DllSparring_000002F0(void*, u32, u32, u32);
void f_DllSparring_00000290(u32, u32, s32, u32);
u64 f_DllSparring_000003C0();
}

//! DllSparring:0x000060A4 f_DllSparring_000060A4 set=fpreg
static const u32 s_panes[3] = { 0x14F, 0x151, 0x153 };
static const u32 s_texts[3] = { 0x75, 0x76, 0x77 };
static void Play(Unk_SparringView* view, u32 group, u32 anime, bool on) {
    f_DllSparring_00000228(view->layout, group, anime, 0);
    f_DllSparring_00000230(view->layout, group, anime, on, 1);
}
static bool IsDone(Unk_SparringView* view, u32 group, u32 anime) {
    return f_DllSparring_00000298(view->layout, group, anime);
}
static void SetName(Unk_SparringView* view, u32 name, u32 message) {
    f_DllSparring_00000318(view->layout, 0, name);
    f_DllSparring_000002F0(view->layout, 0, 0x3E, message);
}
static const Unk_SparringRow* GetRow(const Unk_SparringTable* table, u32 row) {
    if (table->rows == 0) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    return &table->rows[row];
}
static void SetTime(Unk_SparringStart* me, u64 time) {
    me->isRunning = true;
    me->time = time;
}
static void Open(Unk_SparringStart* me, const u32& wait, const u32& group) {
    Unk_SparringView* view = *me->view;
    f_DllSparring_0000C378(view, wait, 3, s_panes, s_texts, 0);
    Play(view, group, 0x2A, 1);
}
extern "C" u32 f_DllSparring_000060A4(Unk_SparringStart* me) {
    switch (me->step) {
    case 0:
        Open(me, 0x1E, 0);
        me->step++;
        break;
    case 1:
        if (f_DllSparring_00000298((*me->view)->layout, 0, 0x2A)) {
            me->distance += 900.0f;
            f_DllSparring_0000C738(*me->view, 1);
            me->step++;
        }
        break;
    case 2:
        if (f_DllSparring_0000AF50(me->actors, 1, 0)->state != 3) {
            const Unk_SparringRow* row = GetRow(me->table, me->row);
            Play(*me->view, 0, 0x27, 1);
            SetName(*me->view, row->name, 0x32);
            me->step++;
        }
        break;
    case 3:
        if (IsDone(*me->view, 0, 0x27)) {
            me->wait = 30;
            f_DllSparring_00000290(0x1000F8, 0, -1, 0);
            me->step++;
        }
        break;
    case 4:
        me->wait--;
        if (me->wait <= 0) {
            Play(*me->view, 0, 0x28, 1);
            me->step++;
        }
        break;
    case 5:
        if (IsDone(*me->view, 0, 0x28)) {
            SetTime(me, f_DllSparring_000003C0());
            return 8;
        }
        break;
    }
    return 0xB;
}
