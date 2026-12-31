// file: src/main/unsorted/f_DllNuts_000062E0__DllNuts_0x000062E0.cpp
#include "types.h"
//! DllNuts:0x000062E0 f_DllNuts_000062E0 set=fpreg
struct Unk_NutsRow { s32 state; u8 pad_4[0x28]; };
struct Unk_NutsBoard { u8 pad_0[0xC]; void* layout; u8 pad_10[0x20]; Unk_NutsRow rows[3]; };
struct Unk_NutsSystem { u8 pad_0[0x18]; void* files; u32 font; };
struct Unk_NutsTimer { u8 pad_0[0xC]; void* layout; u32 unk_10; Unk_NutsSystem* system; u32 unk_18; u8 state; };
struct Unk_NutsSlot { u8 unk_0[0x24]; };
struct Unk_NutsPanel { u8 pad_0[0xC]; void* layout; u8 pad_10[0xC]; Unk_NutsSlot slots[10]; s32 held; 
    Unk_NutsSlot* Held() { if (held != -1 && held < 10u) { return &slots[held]; } return &slots[0]; } };
struct Unk_NutsTouch { u32 kind; u32 unk_4; u32 unk_8; s8 at; };
struct Unk_NutsPart { u8 pad_0[0x24]; u8 kind; u8 pad_25[3]; u8 lost; u8 pad_29[3]; };
struct Unk_NutsPlay { u8 pad_0[0xC]; void* layout; u8 pad_10[0x54]; Unk_NutsPart parts[10]; Unk_NutsTouch touch; u8 stopped; };
struct Unk_NutsEnd { u8 pad_0[0x10]; void* layout; };
struct Unk_NutsGame {
    u8 pad_0[0x34];
    s32 mode;
    s32 time;
    s32 left;
    u8 pad_40[0x18];
    s32 kind;
    u8 pad_5C[0x10];
    void* unk_6C;
    Unk_NutsTimer* timer;
    Unk_NutsPanel* panel;
    u32 unk_78;
    Unk_NutsPlay* play;
    void* unk_80;
    Unk_NutsBoard* board;
    Unk_NutsEnd* end;
};
extern "C" {
void f_DllNuts_00004C80(void*, u32);
void f_DllNuts_00000188(f32);
void f_DllNuts_000048BC(Unk_NutsPanel*, Unk_NutsPart*);
void f_DllNuts_00000540(void*);
void f_DllNuts_00004B10(Unk_NutsTimer*, u32, u32, s32);
void* f_DllNuts_000001D8(void*, u32);
void f_DllNuts_000001E0(void*, void*, u32);
void f_DllNuts_00004540(Unk_NutsPlay*, Unk_NutsSlot*);
void f_DllNuts_000002D8(u32, u32, s32, u32);
void f_DllNuts_000003E8(void*, u32, u32);
void f_DllNuts_000009E8(void*, Unk_NutsPart*, u32);
void f_DllNuts_00004CCC(Unk_NutsBoard*, u32);
void f_DllNuts_000049C8(Unk_NutsEnd*, u32);
}
static void DrawTimer(Unk_NutsTimer* timer, u32 at, u32 kind, s32 b) {
    f_DllNuts_00004B10(timer, at, kind, b);
    f_DllNuts_000001E0(timer->layout, f_DllNuts_000001D8(timer->system->files, 1), timer->system->font);
    f_DllNuts_00000540(timer->layout);
}
static void DrawPanel(Unk_NutsPanel* panel, Unk_NutsPart* parts) {
    f_DllNuts_000048BC(panel, parts);
    f_DllNuts_00000540(panel->layout);
}
static void Follow(Unk_NutsPlay* play, Unk_NutsSlot* slot) {
    if (play->stopped == 0) {
        f_DllNuts_00004540(play, slot);
    }
}
static void DrawPlay(Unk_NutsPlay* play, Unk_NutsSlot* slot) {
    Follow(play, slot);
    f_DllNuts_00000540(play->layout);
}
static void Start(Unk_NutsBoard* board, u32 at) {
    if (board->rows[at].state == -1) {
        board->rows[at].state = 0;
        f_DllNuts_000002D8(0x100035, 0, -1, 0);
    }
}
static void DrawEnd(Unk_NutsEnd* end) {
    f_DllNuts_000049C8(end, 0);
    f_DllNuts_00000540(end->layout);
}
static void Match(Unk_NutsGame* me, Unk_NutsPart* parts, const u32& kind) {
    f_DllNuts_000009E8(me->unk_80, parts, kind);
    f_DllNuts_00004CCC(me->board, 1);
}
static bool IsOver(Unk_NutsGame* me) {
    if (me->mode == 3) { return me->left <= 0; }
    return me->time <= 0;
}
extern "C" u32 f_DllNuts_000062E0(Unk_NutsGame* me) {
    f_DllNuts_00004C80(me->unk_6C, 0);
    f32 speed = 1.0f;
    if (IsOver(me)) {
        f_DllNuts_00000188(speed);
        DrawPanel(me->panel, me->play->parts);
        Unk_NutsSlot* slot = me->panel->Held();
    DrawPlay(me->play, slot);
        Start(me->board, 0);
        Start(me->board, 1);
        Start(me->board, 2);
        f_DllNuts_00004CCC(me->board, 2);
        if (me->board->rows[0].state == 10) {
            f_DllNuts_000003E8(me->board->layout, 0, 1);
            if (me->kind != 3) {
                DrawTimer(me->timer, 1, 0, 0);
                if (me->timer->state == 1) {
                    return 4;
                }
            } else {
                f_DllNuts_000002D8(0x10001A, 0, -1, 0);
                return 4;
            }
        }
    } else {
    if (me->kind != 3) {
        me->time--;
        me->time = me->time > 0 ? me->time : 0;
    }
    Unk_NutsTouch& touch = me->play->touch;
    DrawTimer(me->timer, 0, touch.kind, touch.at);
    DrawPanel(me->panel, me->play->parts);
    Unk_NutsSlot* slot = me->panel->Held();
    DrawPlay(me->play, slot);
    Unk_NutsPart* parts = me->play->parts;
    Match(me, parts, touch.kind);
    if (me->kind == 3) {
        for (s8 i = 0; i < 10; i++) {
            if (parts[i].kind == 5 && parts[i].lost == 1) {
                parts[i].lost = 0;
                me->left--;
            }
        }
    }
    DrawEnd(me->end);
    }
    return 3;
}
