// file: src/main/unsorted/f_DllRandomTrade_0000099C__DllRandomTrade_0x0000099C.cpp
#include "types.h"
// Class names in a namespace are from the game's type information; all other names are guesses.
//! DllRandomTrade:0x0000099C f_DllRandomTrade_0000099C set=fpreg
struct Unk_Heap;
extern "C" void* memset(void*, int, unsigned int);
extern "C" void* f_DllRandomTrade_00000198(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* const& heap) throw() { return f_DllRandomTrade_00000198(size, heap); }
class t_DllRandomTrade_000001A0 {
public:
    t_DllRandomTrade_000001A0(u32 length, Unk_Heap* heap);
    u32 unk_0[4];
};
class t_DllRandomTrade_00000200 {
public:
    ~t_DllRandomTrade_00000200();
    u32 unk_0[7];
};
class t_DllRandomTrade_000001D8 : public t_DllRandomTrade_00000200 {
public:
    t_DllRandomTrade_000001D8(Unk_Heap* heap);
};
class Unk_Shown {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC(void* pokemon);
};
struct Unk_Sides {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
};
struct Unk_LayoutParam {
    u8 unk_0;
    u8 pad_1[3];
    Unk_Sides sides;
    u32 unk_14;
    u32 unk_18;
    void* unk_1C;
};
struct Unk_TradeParam {
    void* party;
    void* unk_4;
    u16 kind;
    u8 pad_A[2];
    f32 time;
    u8 unk_10;
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    u32 unk_14;
    u32 unk_18;
    u8 unk_1C;
    u8 pad_1D[3];
    Unk_TradeParam() { memset(this, 0, sizeof(Unk_TradeParam)); }
};
struct Unk_DemoCall {
    u32 unk_0;
    u32 step;
    t_DllRandomTrade_000001A0* name;
    Unk_Heap* heap;
    u8 pad_10[0x10];
    void* unk_20;
    void* unk_24;
    void* unk_28;
    void* info;
    void* unk_30;
    void* unk_34;
    Unk_LayoutParam* layout;
    Unk_TradeParam* trade;
    t_DllRandomTrade_000001D8* party;
    Unk_Shown* shown;
};
extern "C" {
void f_DllRandomTrade_00000188(void* memory);
void f_DllRandomTrade_00000190(u32 a0);
void f_DllRandomTrade_000001A8(void* info, void* name);
u32 f_DllRandomTrade_000001B0(void* info);
u8 f_DllRandomTrade_000001B8(void* info);
void* f_DllRandomTrade_000001C0(u32 language);
void f_DllRandomTrade_000001C8(void* a0, void* param);
bool f_DllRandomTrade_000001D0(void* a0, void* a1, u16* kind, f32* time);
void f_DllRandomTrade_000001E0(void* a0, void* a1);
void f_DllRandomTrade_000001E8(void* party, void* pokemon);
void f_DllRandomTrade_000001F0(void* a0, void* param);
void* f_DllRandomTrade_000001F8(void* party, u32 index);
void f_DllRandomTrade_00000208();
}
static void Fill(Unk_TradeParam* trade, void* party, void* other, u16 kind, f32 time) {
    trade->unk_4 = other;
    trade->party = party;
    trade->kind = kind;
    trade->time = time;
    trade->unk_10 = 0;
    trade->unk_11 = 0;
    trade->unk_12 = 0;
    trade->unk_13 = 1;
    trade->unk_14 = 0;
    trade->unk_18 = 0;
    trade->unk_1C = 0;
}
static void SetStep(Unk_DemoCall* me, u32 step) {
    me->step = step;
}
static void Start(Unk_DemoCall* me, u16 kind, f32 time) {
    me->trade = new (me->heap) Unk_TradeParam;
    me->party = new (me->heap) t_DllRandomTrade_000001D8(me->heap);
    f_DllRandomTrade_000001E0(me->unk_24, me->unk_28);
    f_DllRandomTrade_000001E8(me->party, me->unk_24);
    f_DllRandomTrade_000001E8(me->party, me->unk_28);
    Fill(me->trade, me->party, 0, kind, time);
    f_DllRandomTrade_000001F0(me->unk_34, me->trade);
}
extern "C" u32 f_DllRandomTrade_0000099C(Unk_DemoCall* me) {
    switch (me->step) {
    case 0: {
        f_DllRandomTrade_00000190(0x10002);
        me->layout = new (me->heap) Unk_LayoutParam;
        void* info = me->info;
        me->name = new (me->heap) t_DllRandomTrade_000001A0(0xD, me->heap);
        f_DllRandomTrade_000001A8(info, me->name);
        u32 friends = f_DllRandomTrade_000001B0(info);
        u32 language = f_DllRandomTrade_000001B8(info);
        Unk_LayoutParam* param = me->layout;
        Unk_Sides sides = { me->unk_20, me->unk_28, me->unk_30, me->name };
        void* flag = f_DllRandomTrade_000001C0(language);
        param->unk_0 = 0;
        param->sides = sides;
        param->unk_14 = friends;
        param->unk_1C = flag;
        f_DllRandomTrade_000001C8(me->unk_34, me->layout);
        me->step++;
        break;
    }
    case 1:
        SetStep(me, 2);
        break;
    case 2: {
        u16 kind;
        f32 time;
        if (!f_DllRandomTrade_000001D0(me->unk_28, me->unk_20, &kind, &time)) {
            SetStep(me, 4);
        } else {
        Start(me, kind, time);
        me->step++;
        }
        break;
    }
    case 3:
        me->shown->vfC(f_DllRandomTrade_000001F8(me->party, 0));
        delete me->party;
        f_DllRandomTrade_00000188(me->trade);
        me->step++;
        break;
    case 4:
        f_DllRandomTrade_00000208();
        return 1;
    }
    return 0;
}
