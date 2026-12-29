// file: src/DllField/field/script/commands/GetPlayerFollowerGridX.cpp
// Script command: GetPlayerFollowerGridX
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x000979B4 ScrCmd_GetPlayerFollowerGridX set=fpreg
struct Unk_Character;
struct Unk_Holder;
struct Unk_Pair164 {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
};
struct Unk_FieldMap {
    u8 pad_0[0x108];
    void* unk_108;
    Unk_Holder* unk_10C;
};
struct Unk_Level {
    u8 pad_0[0x48];
    Unk_FieldMap* unk_48;
};
struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* unk_C;
    u8 pad_10[0xC];
    void** unk_1C;
};
struct Unk_Holder {
    u8 pad_0[0x7C];
    void* unk_7C;
};
struct Unk_GridPosition {
    u8 unk_0[0x38];
};
extern "C" {
Unk_Context* f_DllField_00001048();
Unk_Pair164* f_DllField_000E5DC8(Unk_FieldMap* field);
u8 f_DllField_00000C30(Unk_Character* character);
u8 f_DllField_00000CD0(u8 direction);
void f_DllField_0008F6EC(Unk_GridPosition* a0, void* map, Unk_Holder* holder);
void f_DllField_00000CA8(Unk_Character* character, u8 direction, Unk_GridPosition* a2, u32 steps);
void f_DllField_0008A7D8(Unk_GridPosition* a0, s32* x, s32* z);
}
static s32 Look(Unk_Level* level, u16 steps, Unk_Character* character, u8 direction) {
    Unk_Holder* holder = level->unk_48->unk_10C;
    Unk_GridPosition grid;
    f_DllField_0008F6EC(&grid, holder->unk_7C, holder);
    f_DllField_00000CA8(character, direction, &grid, steps);
    s32 x;
    s32 z;
    f_DllField_0008A7D8(&grid, &x, &z);
    return x;
}
extern "C" s32 ScrCmd_GetPlayerFollowerGridX(void* script, const s32* args) {
    u16 steps = args[1];
    Unk_Level* level = f_DllField_00001048()->unk_C;
    Unk_Character* character = f_DllField_000E5DC8(level->unk_48)->unk_C;
    u8 direction = f_DllField_00000CD0(f_DllField_00000C30(character));
    return Look(level, steps, character, direction);
}
