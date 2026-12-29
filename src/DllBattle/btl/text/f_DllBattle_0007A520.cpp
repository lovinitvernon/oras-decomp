// file: src/DllBattle/btl/text/f_DllBattle_0007A520.cpp
#include "types.h"

// guessed layout: an id, a byte, two 4-bit fields and eight words
struct Unk_Record {
    u16 id;
    u8 unk_2;
    u8 kind : 4;
    u8 unk_3_4 : 4;
    u32 values[8];
};

// clears the record and sets its id and kind
//! DllBattle:0x0007A520 f_DllBattle_0007A520
void f_DllBattle_0007A520(Unk_Record* me, u32 kind, u16 id)
{
    me->id = id;
    me->values[0] = 0;
    me->values[1] = 0;
    me->values[2] = 0;
    me->values[3] = 0;
    me->values[4] = 0;
    me->values[5] = 0;
    me->values[6] = 0;
    me->values[7] = 0;
    me->unk_3_4 = 0;
    me->kind = kind;
    me->unk_2 = 0;
}
