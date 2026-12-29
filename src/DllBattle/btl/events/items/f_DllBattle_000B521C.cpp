#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Makes the handler of an item's effect, when the table has one, and marks it. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Handler;

struct Unk_Entry {
    u32 id;
    u32 (*getFactors)(u32* count);
};

extern "C" const Unk_Entry data_DllBattle_000DDA04[];

u32 f_DllBattle_0007A8BC(BattlePokemon* pokemon, u32 a1);
u8 f_DllBattle_0007CA20(const BattlePokemon* pokemon);  // the byte at +0x19 (the linker wrote its load over the call)
Unk_Handler* f_DllBattle_00050EFC(u32 kind, u16 id, u32 a2, u16 a3, u8 a4, u32 factors, u16 count);
void f_DllBattle_000892A0(Unk_Handler* handler);
void f_DllBattle_00050EC8(Unk_Handler* handler, u32 a1, u32 a2);

// A function of its own because 0x000B5124 has the same search and call, with the same table, and no more.
static Unk_Handler* Unk_Make(BattlePokemon* pokemon, u16 id) {
    for (u32 i = 0; i < 0xB8; i++) {
        if (data_DllBattle_000DDA04[i].id == id) {
            u16 a3 = f_DllBattle_0007A8BC(pokemon, VALUE_SPEED);
            u8 a4 = f_DllBattle_0007CA20(pokemon);
            u32 count;
            u32 factors = data_DllBattle_000DDA04[i].getFactors(&count);
            return f_DllBattle_00050EFC(5, id, 6, a3, a4, factors, count);
        }
    }
    return 0;
}

//! DllBattle:0x000B521C f_DllBattle_000B521C set=fpreg
Unk_Handler* f_DllBattle_000B521C(BattlePokemon* pokemon, u16 id) {
    if (id != 0) {
        Unk_Handler* handler = Unk_Make(pokemon, id);
        if (handler != 0) {
            f_DllBattle_000892A0(handler);
            f_DllBattle_00050EC8(handler, 6, 1);
            return handler;
        }
    }
    return 0;
}
