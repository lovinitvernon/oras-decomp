// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AA200.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
typedef unsigned long long u64;
//! DllField:0x000AA200 f_DllField_000AA200 set=fpreg
struct Unk_Words;
struct Unk_Owner {
    u8 pad_0[0xD0];
    Unk_Words* words;
    u32 language;
};
struct Unk_Card {
    u8 kind;
    u8 unk_1;
    u16 number;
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
    u8 pad_EC[0x18];
    u32 language;
};
struct Unk_Pair { u32 first; u32 second; };
extern "C" {
extern const Unk_Pair data_DllField_000FBA10[];
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00003E18(void* a0, u32 a1);
void f_DllField_00002FD0(void* a0, u32 a1, u32 a2);
u32 f_DllField_00002AF8(u32 a0);
void f_DllField_00003078(void* words, u32 a1, u16 a2);
void f_DllField_00002BE0(void* words, u32 a1, u32 a2, u32 a3);
}
static inline u32* Put(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return at;
    }
    *at = line;
    return at + 1;
}
static inline void PutLast(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    *at = line;
}
static void Begin(Unk_Page* me) {
    if (me->language == 0) {
        f_DllField_00003E18(me->owner->words, me->owner->language);
    } else {
        f_DllField_00003E18(me->owner->words, me->language);
    }
}
static void End(Unk_Page* me) {
    const Unk_Owner* owner = me->owner;
    f_DllField_00003E18(owner->words, owner->language);
}
static void SetKind(Unk_Page* me, Unk_Words* words, u32 slot, u32 kind) {
    Begin(me);
    f_DllField_00002FD0(words, slot, kind);
    End(me);
}
static void SetItem(Unk_Page* me, Unk_Words* words, u32 slot, u16 item) {
    Begin(me);
    f_DllField_00003078(words, slot, item);
    End(me);
}
extern "C" void f_DllField_000AA200(Unk_Page* me, const Unk_Command* command) {
    const Unk_Card* card = &command->card;
    Unk_Words* words = me->owner->words;
    f_DllField_00073D18(me, words, 0, command->name, command->nameKind);
    SetKind(me, words, 1, card->kind);
    SetItem(me, words, 2, f_DllField_00002AF8(card->unk_1));
    f_DllField_00002BE0(words, 3, card->number, 1);
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Put(at, last, 0x3E);
    at = Put(at, last, 0x3F);
    at = Put(at, last, 0x40);
    at = Put(at, last, 0x41);
    at = Put(at, last, 0x42);
    at = Put(at, last, 0x43);
    at = Put(at, last, data_DllField_000FBA10[card->kind].first);
    at = Put(at, last, data_DllField_000FBA10[card->kind].second);
    at = Put(at, last, 0x58);
    at = Put(at, last, 0x59);
    PutLast(at, last, 0x5A);
}
