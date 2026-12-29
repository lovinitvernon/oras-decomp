// file: src/DllBattle/btl/field/f_DllBattle_00029874.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Vec3.h"

extern "C" void f_DllBattle_000003A8(u32 a0, u32 a1, u32 a2);

//! DllBattle:0x00029874 f_DllBattle_00029874 set=fpreg
struct Unk_Slots {
    u32 pad_0[3];
    void* unk_C[11];
    u32 unk_38[11];
    u32 unk_64[11];
    u32 unk_90[11][10];
    u32 unk_248[11];
    u32 unk_274[11];
};

extern "C" {
void f_DllBattle_00051104(void* a0);
void f_DllBattle_00071000(void* a0, u32 a1);
}

static bool IsUsed(const Unk_Slots* me, u8 id) {
    if (id < 11) {
        return me->unk_274[id] != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

static void ClearRow(Unk_Slots* me, u8 id) {
    for (u32 i = 0; i < 10; i++) {
        me->unk_90[id][i] = 0x1F;
    }
}

static void Clear(Unk_Slots* me, u8 id) {
    me->unk_C[id] = 0;
    me->unk_38[id] = 0;
    me->unk_64[id] = 0;
    me->unk_248[id] = 0;
    me->unk_274[id] = 0;
    ClearRow(me, id);
}

static void Tell(void* other, u32 id) {
    f_DllBattle_00071000(other, static_cast<u8>(id));
}

extern "C" void f_DllBattle_00029874(Unk_Slots* me, void* other) {
    for (u32 i = 1; i < 11; i++) {
        if (!IsUsed(me, i)) {
            continue;
        }
        u32 bits = me->unk_38[i];
        u32 kind = bits & 7;
        if (kind != 2 && kind != 4) {
            continue;
        }
        u32 length = (bits >> 3) & 0x3F;
        if (length == 0) {
            continue;
        }
        me->unk_64[i]++;
        if (length > me->unk_64[i]) {
            continue;
        }
        if (me->unk_C[i] != 0) {
            f_DllBattle_00051104(me->unk_C[i]);
            me->unk_C[i] = 0;
        }
        Clear(me, i);
        if (other != 0) {
            Tell(other, i);
        }
    }
}
