// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000A9D34.cpp
#include "types.h"
// All names of this file are guesses.
//! DllField:0x000A9D34 f_DllField_000A9D34 set=fpreg
struct Unk_Words;
struct Unk_Owner {
    u8 pad_0[0xD0];
    Unk_Words* words;
};
struct Unk_Card {
    u16 name[13];
    u16 number;
    u8 nameKind;
    u8 unk_1D;
    u8 unk_1E;
};
struct Unk_Command {
    u8 pad_0[0x10];
    u8 name[0x1D];
    u8 nameKind;
    u8 pad_2E[2];
    Unk_Card card;
};
struct Unk_Page {
    u8 pad_0[0x10];
    Unk_Owner* owner;
    u8 pad_14[0x58];
    u32 lines[32];
};
extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
}
static u32* Put(Unk_Page* me, u32* at, u32 line) {
    if (at <= &me->lines[31]) {
        *at = line;
        return at + 1;
    }
    f_DllField_00000330(0, 0, 0);
    return at;
}
extern "C" void f_DllField_000A9D34(Unk_Page* me, const Unk_Command* command) {
    const Unk_Card* card = &command->card;
    Unk_Words* words = me->owner->words;
    f_DllField_00073D18(me, words, 0, command->name, command->nameKind);
    f_DllField_00073D18(me, words, 1, card->name, card->nameKind);
    f_DllField_00001030(words, 2, card->number, 4, 0, 1);
    f_DllField_00001030(words, 3, card->unk_1D, 2, 0, 1);
    f_DllField_00001030(words, 4, card->unk_1E, 2, 0, 1);
    u32* at = me->lines;
    at = Put(me, at, 0x75);
    at = Put(me, at, 0x76);
    at = Put(me, at, 0x77);
    at = Put(me, at, 0x78);
    at = Put(me, at, 0x79);
    at = Put(me, at, 0x7A);
    at = Put(me, at, 0x7B);
    if (card->unk_1D != 0) {
        at = Put(me, at, 0x7C);
    }
    if (card->unk_1E != 0) {
        at = Put(me, at, 0x7D);
    }
    at = Put(me, at, 0x7E);
    Put(me, at, 0x7F);
}
