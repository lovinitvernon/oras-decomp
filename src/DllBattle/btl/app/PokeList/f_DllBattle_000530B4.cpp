// file: src/DllBattle/btl/app/PokeList/f_DllBattle_000530B4.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_Cell {
    u32 unk_0[2];
};

extern "C" extern const Unk_Cell data_DllBattle_000D84A8[][3];
extern "C" extern const Unk_Cell data_DllBattle_000D86E8[][3];
extern "C" extern const Unk_Cell data_DllBattle_000D8928[][3];

struct Unk_CellOwner {
    u8 unk_0[0xD5];
    u8 kind;
};

//! DllBattle:0x000530B4 f_DllBattle_000530B4
extern "C" const Unk_Cell* f_DllBattle_000530B4(Unk_CellOwner* me, u32 at) {
    if (at >= 7) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    const Unk_Cell* cells;
    switch (me->kind) {
        default:
            cells = data_DllBattle_000D84A8[at];
            break;
        case 1:
            cells = data_DllBattle_000D86E8[at];
            break;
        case 2:
            cells = data_DllBattle_000D8928[at];
            break;
    }
    return cells;
}
