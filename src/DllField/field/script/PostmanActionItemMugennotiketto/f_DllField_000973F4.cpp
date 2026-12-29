// file: src/DllField/field/script/PostmanActionItemMugennotiketto/f_DllField_000973F4.cpp
#include "types.h"

// A virtual method (slot 4) of field::script::PostmanActionItemMugennotiketto: the postman hands over
// the Eon Ticket; it adds the item to the bag and sets a flag. Every layout and name here is a guess;
// only offsets and constants are the game's.

class Unk_Heap;

struct Unk_PostmanSave {
    u8 data[0x14000];
};

struct Unk_PostmanGame {
    Unk_PostmanSave* save;
};

struct Unk_PostmanAction {
    virtual void Vf0();
    Unk_Heap* heap;
    Unk_PostmanGame* game;
};

extern "C" s32 f_DllField_00002888(void* a0, u32 a1, u32 a2, Unk_Heap* heap);  // import veneer to code.bin 0x463750
extern "C" void* f_DllField_000037C0(void* a0, u32 a1);  // import veneer to code.bin 0x406E94
extern "C" void f_DllField_000037C8(void* a0);           // import veneer to code.bin 0x44658C

//! DllField:0x000973F4 f_DllField_000973F4
extern "C" void f_DllField_000973F4(Unk_PostmanAction* self) {
    f_DllField_00002888(self->game->save->data + 0x2d4, 0x2d6, 1, self->heap);
    f_DllField_000037C8(f_DllField_000037C0(self->game->save->data + 0x13140, 0xbc2));
}
