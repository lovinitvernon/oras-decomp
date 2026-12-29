// file: src/DllBattle/btl/adapter/f_DllBattle_0007AD00.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_Shape {
    u16 unk_0;
    u16 size;
    u8 data[4];
};

struct Unk_ShapeOwner {
    u8 unk_0[8];
    Unk_Shape own;
    u8 unk_10[0x1773];
    u8 unk_1783_0 : 4;
    u8 shared : 4;
};

struct Unk_ShapeStore {
    u8 unk_0[0x11];
    u8 ready;
    u8 unk_12[0x32A];
    Unk_Shape shape;
    u8 unk_344[0x176C];
    u16 filled;
};

extern "C" Unk_ShapeStore data_DllBattle_00007AFC;

static Unk_Shape* FindShape(Unk_ShapeStore* store) {
    if (!store->ready) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    Unk_Shape* found = &store->shape;
    if (store->filled == 0) {
        found = 0;
    }
    return found;
}

//! DllBattle:0x0007AD00 f_DllBattle_0007AD00
extern "C" u32 f_DllBattle_0007AD00(Unk_ShapeOwner* me, u8** out) {
    Unk_Shape* shape;
    if (me->shared != 0) {
        shape = FindShape(&data_DllBattle_00007AFC);
    } else {
        shape = &me->own;
    }
    u8** to = out;
    *to = shape->data;
    return shape->size;
}
