// file: src/DllBattle/btl/flow/f_DllBattle_00079690.cpp
#include "types.h"

struct Unk_Field;
u8 f_DllBattle_0007969C(void* rule, Unk_Field* field, u8 pokemon);

// guessed layout: a rule and a field after a first word
struct Unk_RuleField {
    u32 unk_0;
    void* rule;
    Unk_Field* field;
};

// the place of a pokemon by its own rule and field; the linker dropped the tail branch into the next function
//! DllBattle:0x00079690 f_DllBattle_00079690
u8 f_DllBattle_00079690(Unk_RuleField* me, u8 pokemon)
{
    return f_DllBattle_0007969C(me->rule, me->field, pokemon);
}
