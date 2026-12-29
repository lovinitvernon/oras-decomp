// file: src/DllBattle/btl/opponent/f_DllBattle_00081468.cpp
#include "types.h"

// Opponent AI command: does the field part at +0xE8 hold the given kind (guessed layouts).
struct Unk_FieldSub {
    u8 unk_0[0x88];
    void* unk_88;
    u8 unk_8C[0x14];
    u16 unk_A0;
};
struct Unk_FieldPart {
    u8 unk_0[0x214];
    Unk_FieldSub sub;
};
struct Unk_Field {
    u8 unk_0[0xE8];
    Unk_FieldPart part;
};
struct Unk_Thinker {
    void* rule;
    void* flow;
    Unk_Field* field;
};

//! DllBattle:0x00081468 f_DllBattle_00081468
extern "C" u32 f_DllBattle_00081468(Unk_Thinker* me, const s32* args) {
    Unk_FieldPart* part = &me->field->part;
    if (part == 0) {
        return 0;
    }
    u16 kind = args[0];
    if (part->sub.unk_88 == 0) {
        return 0;
    }
    const Unk_FieldSub* sub = &part->sub;
    return sub->unk_A0 == kind;
}
