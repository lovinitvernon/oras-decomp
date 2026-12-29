#include "types.h"

// Every part of a model gets what is found under a name, and how a list with its rows is made ready.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_NPair;

extern "C" {
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00000208(void* a0, Unk_NPair a1, void* a2, u32 a3, u32 a4);
void* f_DllField_00000280(void* a0, void* a1);
void f_DllField_00000288(void* a0, void* a1, void* a2, void* a3, void* a4);
void* f_DllField_00000290(void* a0, u32 a1, void* a2);
void f_DllField_000002B8(void* a0, u32 a1, void* a2);
void* f_DllField_000002C8(void* a0);
void* f_DllField_000004B0(u32 a0, void* a1);
u32 f_DllField_000018E8(void* a0);
void* f_DllField_00001A28(u32 a0, void* a1, u32 a2);
void f_DllField_00001A50(void* a0);
void f_DllField_00001A68(void* a0);
s32 f_DllField_000020A8(void* a0, u32 a1);
s32 f_DllField_000020B0(void* a0, u32 a1, const void* a2);
void f_DllField_000020B8(void* a0, u32 a1, s32 a2, void* a3);
void* f_DllField_000020C0(void* a0, u32 a1);
void f_DllField_000020C8(void* a0, void* a1, u32 a2);
void* f_DllField_000044F0(void* a0);
void* f_DllField_000044F8(void* a0);
void f_DllField_00004500(void* a0, void* a1, void* a2, u32 a3, u32 a4);
u32 f_DllField_00004508(void* a0);
}

extern const char data_DllField_000F7098[];

struct Unk_NPair {
    u32 unk_0;
    u32 unk_4;
};

class Unk_NAll {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual u32 vf6C();
    virtual void* vf70(s16 a1);
};

struct Unk_NIter12 {
    u32 unk_0[3];
};

struct Unk_At43DE0 {
    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[3];
    void* unk_8;
    Unk_NAll* unk_C;
};

static void EachN(void* model, void* from) {
    u32 count = f_DllField_000018E8(model);
    Unk_NIter12 it;
    f_DllField_00001A50(&it);
    for (u32 i = 0; i < count; i++) {
        if (f_DllField_000020A8(model, i) > 0) {
            s32 at = f_DllField_000020B0(model, i, data_DllField_000F7098);
            if (at >= 0) {
                f_DllField_000020B8(model, i, at, &it);
                if (f_DllField_000020C0(&it, 0) != 0) {
                    f_DllField_000020C8(model, from, i);
                }
            }
        }
    }
    f_DllField_00001A68(&it);
}

struct Unk_NTwo {
    Unk_NPair unk_0;
    Unk_NPair unk_8;
};

struct Unk_At886AC {
    void* unk_0;
    void* unk_4;
    void* unk_8;
    Unk_NTwo unk_C;
    u32 unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    void* unk_30;
    void* unk_34;
    u8 pad_38[4];
    void* unk_3C;
    void* unk_40;
    u8 pad_44[4];
    void** unk_48;
    u32 unk_4C;
    void* unk_50;
};

static void* TextR(void* made, void* const& heap) {
    return made != 0 ? f_DllField_00000280(made, heap) : 0;
}

static void* SetR(void* made) {
    return made != 0 ? f_DllField_000002C8(made) : 0;
}

static void* BigR(void* made) {
    return made != 0 ? f_DllField_000044F8(made) : 0;
}

static void* RowsR(void* made, const Unk_NPair& which, void* const& heap) {
    return made != 0 ? f_DllField_00000208(made, which, heap, 0, 5) : 0;
}

//! DllField:0x00043DE0 f_DllField_00043DE0 set=fpreg
extern "C" void f_DllField_00043DE0(Unk_At43DE0* a0, void* a1) {
    switch (a0->unk_4) {
    case 2:
        for (u32 i = 0; i < a0->unk_C->vf6C(); i++) {
            void* model = a0->unk_C->vf70(i);
            if (model != 0) {
                EachN(model, a1);
            }
        }
        break;
    case 1:
        EachN(a0->unk_8, a1);
        break;
    }
}

//! DllField:0x000886AC f_DllField_000886AC set=fpreg
extern "C" void f_DllField_000886AC(Unk_At886AC* a0, void* a1, void* a2, const Unk_NTwo* a3, u32 a4, u32 a5) {
    a0->unk_3C = f_DllField_000044F0(a0);
    a0->unk_C = *a3;
    a0->unk_4 = a2;
    a0->unk_0 = a1;
    void* first = f_DllField_000001F8(0xC, a2);
    if (first != 0) {
        first = f_DllField_00000280(first, a2);
    }
    a0->unk_1C = a4;
    a0->unk_8 = first;
    a0->unk_2C = TextR(f_DllField_000001F8(0xC, a0->unk_0), a0->unk_0);
    void* third = f_DllField_000001F8(0xC, a0->unk_0);
    if (third != 0) {
        third = f_DllField_00000280(third, a2);
    }
    a0->unk_30 = third;
    a0->unk_40 = SetR(f_DllField_000001F8(0x18, a0->unk_0));
    f_DllField_00000288(a0->unk_40, a1, a2, a0->unk_2C, a0->unk_30);
    a0->unk_34 = BigR(f_DllField_000001F8(0x68, a0->unk_0));
    f_DllField_00004500(a0->unk_34, a0->unk_30, a0->unk_30, a5, 0);
    if ((s32)a0->unk_C.unk_8.unk_4 > -1) {
        a0->unk_50 = RowsR(f_DllField_00001A28(0x28, a0->unk_0, 1), a0->unk_C.unk_8, a0->unk_0);
        a0->unk_4C = f_DllField_00004508(a0->unk_50);
        a0->unk_48 = (void**)f_DllField_000004B0(a0->unk_4C * 4, a0->unk_0);
        for (u32 i = 0; i < a0->unk_4C; i++) {
            void* line = f_DllField_000001F8(0x10, a0->unk_0);
            if (line != 0) {
                line = f_DllField_00000290(line, 0x100, a0->unk_0);
            }
            a0->unk_48[i] = line;
            void* rows = a0->unk_50;
            f_DllField_000002B8(rows, i, line);
        }
    }
}
