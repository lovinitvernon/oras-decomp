// file: src/main/unsorted/sub_004A07F8__0x004A07F8.cpp
#include "types.h"

// The parts of a dressed character are given back and its settings start again, unless it was never set up.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Made {
public:
    virtual ~Unk_Made();
};

struct Unk_Look20 {
    u32 unk_0[8];
};

struct Unk_Look40 {
    Unk_Look20 first;
    Unk_Look20 second;
};

struct Unk_Slot10 {
    void* memory;
    Unk_Made* first;
    Unk_Made* second;
    s32 kind;
};

struct Unk_Row60 {
    void* memory[8];
    Unk_Made* first[8];
    Unk_Made* second[8];
};

struct Unk_Heroine {
    u8 unk_0[0x14];
    s32 state;
    u8 unk_18[0xC];
    void* memory;
    Unk_Made* made;
    u8 set[0x13E8];
    u32 unk_1414;
    Unk_Look40 look;
    u8 unk_1458;
    u8 unk_1459;
    u8 unk_145A[0xB02];
    u8 unk_1F5C;
    bool busy;
    u8 unk_1F5E[2];
    Unk_Row60 rows[6];
    Unk_Slot10 slots[2];
    s8 kind;
    u8 unk_21C1[3];
    void* files[2];
};

extern "C" {
void sub_0014EA9C(u32 a, u32 b, u32 c);
void sub_00139DA4(void* memory);
void sub_0049EF14(Unk_Look40* look);
void sub_004A0BD8(Unk_Heroine* me);
void sub_004A4370(Unk_Heroine* me, u32 count, void* set);
}

static void Drop(Unk_Made*& made) {
    if (made != 0) {
        delete made;
        made = 0;
    }
}

static void Free(void*& memory) {
    if (memory != 0) {
        sub_00139DA4(memory);
        memory = 0;
    }
}

static bool IsBusy(const Unk_Heroine* me) {
    return me->busy;
}

//! 0x004A07F8 sub_004A07F8 set=fpreg
static void SetLook(Unk_Heroine* me, const Unk_Look40& look) {
    me->look.first = look.first;
    me->look.second = look.second;
}

static void ResetLook(Unk_Heroine* me) {
    if (me->state < 0) {
        return;
    }
    Unk_Look40 look;
    sub_0049EF14(&look);
    SetLook(me, look);
    me->unk_1458 = 0;
    me->unk_1459 = 0;
}

extern "C" void sub_004A07F8(Unk_Heroine* me) {
    if (IsBusy(me)) {
        sub_0014EA9C(0, 0, 0);
    }
    if (me->state < 0) {
        return;
    }
    Drop(me->made);
    Free(me->memory);
    sub_004A0BD8(me);
    for (s16 i = 0; i < 2; i++) {
        me->slots[i].kind = -1;
        if (me->slots[i].second != 0) {
            delete me->slots[i].second;
            me->slots[i].second = 0;
        }
        if (me->slots[i].first != 0) {
            delete me->slots[i].first;
            me->slots[i].first = 0;
        }
        if (me->slots[i].memory != 0) {
            sub_00139DA4(me->slots[i].memory);
            me->slots[i].memory = 0;
        }
    }
    for (s16 i = 0; i < 6; i++) {
        for (s16 j = 0; j < 8; j++) {
            Drop(me->rows[i].second[j]);
            Drop(me->rows[i].first[j]);
            Free(me->rows[i].memory[j]);
        }
    }
    for (s32 i = 0; i < 2; i++) {
        if (me->files[i] != 0) {
            sub_00139DA4(me->files[i]);
            me->files[i] = 0;
        }
    }
    me->kind = -1;
    me->unk_1414 = 0;
    me->memory = 0;
    me->made = 0;
    sub_004A4370(me, 0xE, me->set);
    me->unk_1F5C = 0;
    me->busy = 0;
    ResetLook(me);
}
