// file: src/main/unsorted/f_DllField_000B9614__DllField_0x000B9614.cpp
#include "types.h"
#include <math.h>
#include <new>
#include <string.h>
// Names are guesses; only the offsets, values and calls are the game's.

//! DllField:0x000B9614 f_DllField_000B9614 set=fpreg
struct Unk_Opened { virtual void vf0(); virtual void vf4(); virtual void Open(void* views); };
struct Unk_Shown { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual u32 IsMine(); };
struct Unk_CallParam { void* unk_0; void* unk_4; void* unk_8; u32 m_text; u32 unk_10; u32 unk_14; u32 unk_18; };
struct Unk_AskParam {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    u8 m_kind;
    u8 pad_11[3];
    u32 unk_14[5];
    u32 m_text;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[2];
    u32 unk_30[2];
    void SetText(u32 text, s32 kind) { m_kind = kind; m_text = text; }
    void Set(s32 kind, s32 text) { m_kind = kind; m_text = text; }
};
struct Pair { void* a; void* b; };
typedef long long s64;
struct Unk_Date { s64 value; };
typedef unsigned long long u64;
struct Unk_Game { u8 pad_0[0x198]; Unk_Shown* m_shown; };
struct Unk_From { u8 pad_0[0x1C]; Unk_Game* m_game; u8 pad_20[4]; void* unk_24; u8 pad_28[0x10]; void* m_list; };
struct Unk_Item { void* m_name; u32 m_id; Unk_Date m_date; u8 m_level; u8 m_isNew; };
struct Unk_Call {
    u8 pad_0[0x18];
    Unk_From* m_from;
    void* m_views;
    Unk_Opened* m_opened;
    u8 pad_24[4];
    void* m_param;
    void* m_heap;
    u8 pad_30[0x10];
    Unk_Shown* m_shown;
    u8 pad_44[0x10];
    u8 m_step;
    u8 pad_55[3];
    void* unk_58;
    u8 pad_5C[4];
    Pair m_names;
    void* m_list;
    void* m_item;
    void* unk_70;
    s8 m_side;
};
struct Unk_StampArg { u32 m_id; s64 m_date; Unk_StampArg(u32 id, s64 date) : m_id(id), m_date(date) {} explicit Unk_StampArg(s64 date) : m_date(date) { m_id = 0; } };
extern "C" {
void f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003A70(u32 a0);
void f_DllField_00003A78(u32 a0);
void* f_DllField_000005E8(void* list, void* key);
Unk_Item* f_DllField_000051B0(void* item);
u32 f_DllField_00000600(void* a0);
void f_DllField_000051B8(Unk_Shown* shown, void* key, void* name, u32 level, const Unk_StampArg* stamp, u32 a5, s32 side, u32 isNew);
void* f_DllField_000005C8(void* list);
bool f_DllField_000053D0(void* a0);
u32 f_DllField_00003C70(void* item);
Unk_Opened* f_DllField_00003C78(void* views, Unk_AskParam* param);
void f_DllField_00000810(u32 a0);
Unk_Opened* f_DllField_00003A98(void* views, Unk_CallParam* param);
u8 f_DllField_000703C8(void* me);
}
static Unk_CallParam* MakeParam(Unk_Call* me) {
    Unk_CallParam* param = static_cast<Unk_CallParam*>(me->m_param);
    param->unk_0 = 0;
    param->unk_4 = 0;
    param->unk_8 = 0;
    param->m_text = 0;
    param->unk_10 = 0;
    param->unk_14 = 0;
    param->unk_18 = 0;
    param->unk_0 = me->m_heap;
    param->unk_4 = me->m_names.a;
    param->unk_8 = me->m_names.b;
    return param;
}
static void SetA(Unk_Call* me, void* a) {
    me->unk_58 = a;
}
static void SetB(Unk_Call* me, void* b) {
    me->unk_70 = b;
}
static u8 Ask(Unk_Call* me) {
    Unk_AskParam* param = static_cast<Unk_AskParam*>(me->m_param);
    memset(param, 0, sizeof(*param));
    param->unk_4 = me->m_heap;
    param->unk_8 = me->m_names.a;
    param->unk_C = me->m_names.b;
    param->m_kind = 3;
    param->m_text = 0xAB;
    param->unk_0 = me->unk_58;
    param->unk_2C = 0;
    param->unk_2D = 0;
    me->m_opened = f_DllField_00003C78(me->m_views, param);
    me->m_opened->Open(me->m_views);
    return 4;
}
static bool TryOpen(Unk_Call* me) {
    void* owner = f_DllField_000005C8(me->m_list);
    u32 mine = me->m_shown->IsMine();
    u32 other = !f_DllField_000053D0(owner);
    Unk_CallParam* param;
    if (!f_DllField_00003C70(me->m_item)) {
        return false;
    }
    if (mine != other) {
        void* from = f_DllField_000005C8(me->m_list);
        param = MakeParam(me);
        param->m_text = f_DllField_000053D0(from) ? 0x14A : 0x14B;
    } else if (mine) {
        f_DllField_000005C8(me->m_list);
        param = MakeParam(me);
        param->m_text = 0x150;
    } else {
        return false;
    }
    f_DllField_00000810(1);
    me->m_opened = f_DllField_00003A98(me->m_views, param);
    me->m_opened->Open(me->m_views);
    return true;
}
static Unk_Call* SetStep(Unk_Call* me, const u8& step) {
    me->m_step = step;
    return me;
}
extern "C" Unk_Call* f_DllField_000B9614(Unk_Call* me, void* a1, u32 a2, u32 a3, void* a4, void* a5, void* key, Pair names, u32 a9, s8 side) {
    f_DllField_00070CA8(me, a1, a2, a3, a9);
    me->m_shown = me->m_from->m_game->m_shown;
    if (!f_DllField_00003A70(1)) {
        f_DllField_00003A78(1);
    }
    me->m_list = me->m_from->m_list;
    SetA(me, a4);
    SetB(me, a5);
    me->m_names = names;
    me->m_side = side;
    void* item = f_DllField_000005E8(me->m_from->m_list, key);
    if (item != 0) {
        Unk_Item* info = f_DllField_000051B0(item);
        Unk_StampArg stamp(info->m_id, info->m_date.value);
        f_DllField_000051B8(me->m_shown, key, info->m_name, info->m_level, &stamp, f_DllField_00000600(me->m_from->unk_24), me->m_side, info->m_isNew != 0);
    } else {
        Unk_StampArg stamp(0LL);
        f_DllField_000051B8(me->m_shown, key, 0, 0, &stamp, f_DllField_00000600(me->m_from->unk_24), me->m_side, 0);
    }
    me->m_item = item;
    u8 step;
    if (me->m_item == 0) {
        step = Ask(me);
    } else {
        if (TryOpen(me)) {
            return SetStep(me, 0);
        }
        step = f_DllField_000703C8(me);
    }
    return SetStep(me, step);
}
