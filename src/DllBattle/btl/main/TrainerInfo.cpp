#include "types.h"

// Fills in what the battle knows about a trainer from the data it was given (the names are guesses).

extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_000003A8(u32, u32, u32);
u8 f_DllBattle_000019F8(const void* from);
u32 f_DllBattle_000002F0(u32 kind);
void f_DllBattle_00000188(void* messages, u32 id, void* to);
void f_DllBattle_00001A08(void* messages);  // the destructor
}

struct t_DllBattle_00001A00 {
    t_DllBattle_00001A00(void* from, void* heap);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x10];
};

struct t_DllBattle_00000300 {
    t_DllBattle_00000300(u32 size, void* heap);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x10];
};

struct t_DllBattle_000002F8 {
    t_DllBattle_000002F8(u32 file, u32 id, void* heap, u32 a, u32 b);
    ~t_DllBattle_000002F8() { f_DllBattle_00001A08(this); }
    u8 unk_0[0x2C];
};

struct Unk_Heap {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void* v34();
};

struct Unk_TrainerData {
    unsigned long long unk_0;
    u32 kind;
    u32 unk_C;
    u16 unk_10;
    u16 unk_12;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u16 unk_18;
    u16 unk_1A;
    u16 unk_1C;
    u16 unk_1E;
    u32 text;
    u16 textA;
    u16 textB;
    void* nameA;
    void* nameB;
};

struct Unk_TrainerInfo {
    u32 unk_0;
    t_DllBattle_00001A00* nameA;
    t_DllBattle_00001A00* nameB;
    t_DllBattle_00000300* textA;
    t_DllBattle_00000300* textB;
    u16 kind;
    u16 unk_16;
    u8 unk_18;
    u8 unk_19;
    u8 unk_1A;
    u8 unk_1B;
    u32 unk_1C;
    u16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    unsigned long long unk_28;
    u8 unk_30;
    u8 unk_31;
};

struct Unk_InfoMaker {
    Unk_Heap* heap;
};

//! DllBattle:0x00072DC0 f_DllBattle_00072DC0
extern "C" void f_DllBattle_00072DC0(Unk_InfoMaker* me, Unk_TrainerInfo* to, const Unk_TrainerData* from) {
    to->unk_0 = 0;
    if (from == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        return;
    }
    to->kind = from->kind;
    to->unk_16 = from->unk_12;
    to->unk_19 = from->unk_15 & 0xF;
    to->unk_18 = from->unk_14;
    to->unk_1A = from->unk_17;
    to->unk_1C = from->unk_C;
    to->unk_28 = from->unk_0;
    to->unk_30 = from->unk_16;
    to->unk_31 = f_DllBattle_000019F8(from);
    to->nameA = new (me->heap) t_DllBattle_00001A00(from->nameA, me->heap);
    to->nameB = new (me->heap) t_DllBattle_00001A00(from->nameB, me->heap);
    to->textA = new (me->heap) t_DllBattle_00000300(0x640, me->heap);
    to->textB = new (me->heap) t_DllBattle_00000300(0x640, me->heap);
    if (from->text != 0xFFFF) {
        void* low = me->heap->v34();
        t_DllBattle_000002F8 data(f_DllBattle_000002F0(8), from->text, low, 0, 5);
        f_DllBattle_00000188(&data, from->textA, to->textA);
        f_DllBattle_00000188(&data, from->textB, to->textB);
    }
    to->unk_20 = from->unk_18;
    to->unk_22 = from->unk_1A;
    to->unk_24 = from->unk_1C;
    to->unk_26 = from->unk_1E;
}
