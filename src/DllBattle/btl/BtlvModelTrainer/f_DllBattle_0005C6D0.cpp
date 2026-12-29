// file: src/DllBattle/btl/BtlvModelTrainer/f_DllBattle_0005C6D0.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Placed {
    u8 unk_0[0xB4];
    u32 kind;
    u8 unk_B8[0x68];
    Unk_Vec3 place;
    f32 turn;
    u8 unk_130[0x10];
    s32 row;
};

extern "C" const Unk_Vec3 data_DllBattle_000124A0[][8];

static void Put(Unk_Vec3* place, f32 x, f32 y, f32 z) {
    place->x = x;
    place->y = y;
    place->z = z;
}

//! DllBattle:0x0005C6D0 f_DllBattle_0005C6D0 set=fpreg
extern "C" void f_DllBattle_0005C6D0(Unk_Placed* me, u32 at) {
    if (me->row < 0) {
        return;
    }
    const Unk_Vec3* from;
    if (at == 1 && (me->kind == 1 || me->kind == 3)) {
        from = &data_DllBattle_000124A0[me->row][2];
        Put(&me->place, from->x, from->y, from->z);
        me->turn = 0.0f;
        return;
    }
    from = &data_DllBattle_000124A0[me->row][at];
    Put(&me->place, from->x, from->y, from->z);
    me->turn = 0.0f;
}
