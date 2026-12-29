// file: src/main/unsorted/f_DllField_0007EF00__DllField_0x0007EF00.cpp
#include "types.h"
// Teaches a move to a pokemon that came for it. All names are guesses.
extern "C" {
u32 f_DllField_00002480(void* pokemon);
u32 f_DllField_00000B40(void* pokemon);
void f_DllField_00002488(u32 species, u32 form);
bool f_DllField_00000B48(void* pokemon, u32 move);
bool f_DllField_00004340(u32 move);
bool f_DllField_00002708(void* pokemon, u32 kind);
void f_DllField_00000330(u32 a, u32 b, u32 c);
}
//! DllField:0x0007EF00 f_DllField_0007EF00 set=fpreg
static u32 GetMove(u32 kind, void* pokemon) {
    switch (kind) {
    case 0:
        return 0x1B2;
    case 1:
        if (f_DllField_00002708(pokemon, 3)) { return 0x152; }
        if (f_DllField_00002708(pokemon, 4)) { return 0x133; }
        if (f_DllField_00002708(pokemon, 5)) { return 0x134; }
        f_DllField_00000330(0, 0, 0);
        break;
    case 2:
        if (f_DllField_00002708(pokemon, 0)) { return 0x208; }
        if (f_DllField_00002708(pokemon, 1)) { return 0x207; }
        if (f_DllField_00002708(pokemon, 2)) { return 0x206; }
        f_DllField_00000330(0, 0, 0);
        break;
    case 3:
        return 0x26C;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0x133;
}
extern "C" u32 f_DllField_0007EF00(void* pokemon, u32 kind, u32 move) {
    switch (kind) {
    case 4: {
        u32 form = f_DllField_00002480(pokemon);
        f_DllField_00002488(f_DllField_00000B40(pokemon), form);
        if (f_DllField_00000B48(pokemon, move)) { return 2; }
        if (!f_DllField_00004340(move)) { return 0; }
        return 1;
    }
    case 1:
        if (f_DllField_00002708(pokemon, 3) || f_DllField_00002708(pokemon, 4) || f_DllField_00002708(pokemon, 5)) { break; }
        return 0;
    case 0:
        if (f_DllField_00002708(pokemon, 6)) { break; }
        return 0;
    case 2:
        if (f_DllField_00002708(pokemon, 0) || f_DllField_00002708(pokemon, 1) || f_DllField_00002708(pokemon, 2)) { break; }
        return 0;
    case 3:
        if (f_DllField_00000B40(pokemon) == 0x180) { break; }
        return 0;
    }
    if (f_DllField_00000B48(pokemon, GetMove(kind, pokemon))) { return 2; }
    return 1;
}
