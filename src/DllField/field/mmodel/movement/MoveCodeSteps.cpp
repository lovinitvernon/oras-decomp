#include "types.h"

// A step of a character that walks by itself. Every name is a guess: only the offsets and the calls are the game's.

struct Unk_MapHolder {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_CharacterList {
    u8 pad_0[0x18];
    Unk_MapHolder* unk_18;
};

struct Unk_Character {
    u8 pad_0[0x8B4];
    Unk_CharacterList* unk_8B4;
};

struct Unk_MoveWork {
    Unk_Character* unk_0;

    Unk_Character* GetCharacter() const { return unk_0; }
};

struct Unk_Grid {
    u32 unk_0[14];
};

void f_DllField_00005AD0(Unk_CharacterList* a0, Unk_Character* a1);
void f_DllField_0008F6EC(Unk_Grid* a0, void* a1, Unk_MapHolder* a2);
void f_DllField_00000DC0(Unk_Character* a0, Unk_Grid* a1);
void f_DllField_0008A7D8(Unk_Grid* a0, u32* a1, u32* a2);
void f_DllField_00002350(Unk_Character* a0, u16 a1);
void f_DllField_00002358(Unk_Character* a0, u16 a1);
void f_DllField_00002360(Unk_Character* a0, u32 a1);

//! DllField:0x000DCE50 f_DllField_000DCE50
extern "C" void f_DllField_000DCE50(void* a0, Unk_MoveWork* work) {
    Unk_Character* character = work->GetCharacter();
    Unk_MapHolder* holder = character->unk_8B4->unk_18;
    Unk_Grid grid;
    f_DllField_0008F6EC(&grid, holder->unk_7C, holder);
    f_DllField_00000DC0(character, &grid);
    u32 x;
    u32 y;
    f_DllField_0008A7D8(&grid, &x, &y);
    f_DllField_00002350(character, x);
    f_DllField_00002358(character, y);
    f_DllField_00002360(character, 0xFFF0);
    Unk_CharacterList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}

//! DllField:0x000DF600 f_DllField_000DF600
extern "C" void f_DllField_000DF600(void* a0, Unk_MoveWork* work) {
    Unk_Character* character = work->GetCharacter();
    Unk_MapHolder* holder = character->unk_8B4->unk_18;
    Unk_Grid grid;
    f_DllField_0008F6EC(&grid, holder->unk_7C, holder);
    f_DllField_00000DC0(character, &grid);
    u32 x;
    u32 y;
    f_DllField_0008A7D8(&grid, &x, &y);
    f_DllField_00002350(character, x);
    f_DllField_00002358(character, y);
    f_DllField_00002360(character, 0xFFF0);
    Unk_CharacterList* list = character->unk_8B4;
    f_DllField_00005AD0(list, work->GetCharacter());
}
