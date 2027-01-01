// file: src/main/unsorted/f_DllBattle_0000AD34__DllBattle_0x0000AD34.cpp
#include "types.h"

// Plays a pokemon's mega evolution in battle, step by step. All names are guesses.
//! DllBattle:0x0000AD34 f_DllBattle_0000AD34 set=fpreg
struct Unk_SceneHolder {
    u8 pad_0[0x7C];
    u8** scene;
};
struct Unk_LayerOwner {
    u8 pad_0[0x4B];
    u8 kind;
    u8 pad_4C[0x30];
    u8** scene;
};
struct Unk_Layer {
    u8 pad_0[0x10];
    Unk_LayerOwner* owner;
};
struct Unk_Screen {
    u8 pad_0[0x10];
    Unk_Layer* layer;
};
struct Unk_Rule {
    u8 pad_0[0x81C];
    u8 flags;
    u8 pad_81D[3];
    Unk_Screen* screen;
};
struct Unk_Music {
    u32 unk_0;
    s32 depth;
};
struct Unk_Mon {
    u8 pad_0[0x19];
    u8 id;
};
struct Unk_Client {
    Unk_Rule* rule;
    u32 unk_4;
    void* party;
    u8 pad_C[0xBC];
    void* view;
    u32 unk_CC;
    Unk_Music* music;
    u8 pad_D4[0x124];
    u8 text[4];
};
struct Unk_Args {
    u32 who;
    u32 row;
    u32 isLong;
    u32 unk_C;
    u32 isOther;
    u32 kind;
};
extern "C" {
u32 f_DllBattle_00078E88(Unk_Rule* rule, u32 who);
void f_DllBattle_00041608(void* view, u32 place, u16 kind, u8 row, bool isLong, bool isOther);
bool f_DllBattle_00047EE4(void* view);
void f_DllBattle_00000460();
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_000003B8(u32, u32, u32);
void f_DllBattle_00000390(u32 music);
bool f_DllBattle_00000398(u32 music);
void f_DllBattle_000003A0(u32 music);
void f_DllBattle_0004C040();
void f_DllBattle_0007A520(void* text, u32 a, u32 id);
void f_DllBattle_0007A56C(void* view, void* text);
void f_DllBattle_0007A4E8(void* text, u32 id);
bool f_DllBattle_0007B274(void* view);
Unk_Mon* f_DllBattle_00076BF0(void* party, u32 who);
bool f_DllBattle_0007AEAC(void* view);
void f_DllBattle_00000468(void* layers, u32 id);
void f_DllBattle_0003A624(void* view);
bool f_DllBattle_00041934(void* view);
extern const u16 data_DllBattle_000DB408[];
}

static void SetStep(u32* step, const u32& next) {
    *step = next;
}

static void StopAll(Unk_Music* music) {
    while (music->depth > 0) {
        f_DllBattle_00000460();
        music->depth--;
        f_DllBattle_000003A8(0, 0, 0);
    }
}

static void Push(Unk_Music* music, u32 id) {
    f_DllBattle_00000390(id);
    music->depth++;
}

static void Pop(const u32& id, Unk_Music* music) {
    f_DllBattle_000003A0(id);
    music->depth--;
}

static bool IsLoading(u32 music) {
    return !f_DllBattle_00000398(music);
}

static void Hide(Unk_Layer* layer, u32 id) {
    Unk_LayerOwner* owner = layer->owner;
    if (owner->kind != 1) {
        f_DllBattle_00000468(*owner->scene + 0x1C8D4, id);
    }
}

extern "C" bool f_DllBattle_0000AD34(Unk_Client* me, u32* step, const Unk_Args* args) {
    u8 who = args->who;
    u32 row = args->row;
    bool isLong = args->isLong != 0;
    bool isOther = args->isOther != 0;
    u32 kind = args->kind;
    switch (*step) {
    case 0:
        f_DllBattle_00041608(me->view, f_DllBattle_00078E88(me->rule, who), kind, row, isLong, isOther);
        *step = 1;
        break;
    case 1:
        if (!f_DllBattle_00047EE4(me->view)) {
            if (isLong) {
                StopAll(me->music);
                Push(me->music, 0x50004);
                *step = 2;
            } else {
                u32 id = who >= 4 ? 0x3F : data_DllBattle_000DB408[row];
                f_DllBattle_0007A520(me->text, 1, id);
                f_DllBattle_0007A56C(me->view, me->text);
                *step = 4;
            }
        }
        break;
    case 4:
        if (f_DllBattle_0007B274(me->view)) {
            SetStep(step, 6);
        }
        break;
    case 2:
        if (IsLoading(0x50004)) {
            Unk_Mon* mon = f_DllBattle_00076BF0(me->party, who);
            if (mon == 0) {
                f_DllBattle_000003B8(0, 0, 0);
            }
            f_DllBattle_0007A520(me->text, 1, 0x43);
            f_DllBattle_0007A4E8(me->text, mon->id);
            f_DllBattle_0007A56C(me->view, me->text);
            *step = 3;
        }
        break;
    case 3:
        if (f_DllBattle_0007AEAC(me->view)) {
            f_DllBattle_00076BF0(me->party, who);
            Unk_Screen* screen = me->rule->screen;
            if (screen != 0) {
                Hide(screen->layer, 7);
                Hide(screen->layer, 0x71);
            }
            *step = 5;
        }
        break;
    case 5:
        if (f_DllBattle_00000398(0x50004) && f_DllBattle_0007B274(me->view)) {
            f_DllBattle_0004C040();  // dropped by the linker (an empty function); which empty one is not visible
            Pop(0x1001B, me->music);
            me->rule->flags |= 0x20;
            SetStep(step, 6);
        }
        break;
    case 6:
        f_DllBattle_0003A624(me->view);
        *step = 7;
        break;
    case 7:
        if (f_DllBattle_00041934(me->view)) {
            *step = 8;
        }
        break;
    default:
        return true;
    }
    return false;
}
