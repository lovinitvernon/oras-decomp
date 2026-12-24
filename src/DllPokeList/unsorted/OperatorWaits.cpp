#include "DllPokeList/Operator.h"

// Whether an operator can go on: its first field not set, and its count of frames even.

struct Unk_JoinWait : Unk_ListOperator {
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
};

struct Unk_WazaWait : Unk_ListOperator {
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
};

struct Unk_FieldWait : Unk_ListOperator {
    u32 unk_38;
    u32 unk_3C;
};

//! DllPokeList:0x00010448 f_DllPokeList_00010448
bool f_DllPokeList_00010448(Unk_JoinWait* self) {
    return self->unk_3C == 0 && ((self->unk_40 & 1) == 0 || self->unk_40 == 0);
}

//! DllPokeList:0x0001047C f_DllPokeList_0001047C
bool f_DllPokeList_0001047C(Unk_WazaWait* self) {
    return self->unk_40 == 0 && ((self->unk_44 & 1) == 0 || self->unk_44 == 0);
}

//! DllPokeList:0x000104B0 f_DllPokeList_000104B0
bool f_DllPokeList_000104B0(Unk_FieldWait* self) {
    return self->unk_38 == 0 && ((self->unk_3C & 1) == 0 || self->unk_3C == 0);
}

//! DllPokeList:0x000104E4 f_DllPokeList_000104E4
bool f_DllPokeList_000104E4(Unk_FieldWait* self) {
    return self->unk_38 == 0 && ((self->unk_3C & 1) == 0 || self->unk_3C == 0);
}

//! DllPokeList:0x00010518 f_DllPokeList_00010518
bool f_DllPokeList_00010518(Unk_FieldWait* self) {
    return self->unk_38 == 0 && ((self->unk_3C & 1) == 0 || self->unk_3C == 0);
}

//! DllPokeList:0x0001054C f_DllPokeList_0001054C
bool f_DllPokeList_0001054C(Unk_FieldWait* self) {
    return self->unk_38 == 0 && ((self->unk_3C & 1) == 0 || self->unk_3C == 0);
}
