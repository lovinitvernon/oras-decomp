// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AA498.cpp
#include "types.h"
// All names are guesses; only the offsets, values and calls are the game's.
struct Unk_Heap;
struct Unk_HeapOwner {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual Unk_Heap* GetHeap();
};
struct Unk_Holder { u8 pad_0[4]; Unk_HeapOwner* heaps; };
struct Unk_Owner { u8 pad_0[4]; Unk_Holder* holder; u8 pad_8[0xc8]; void* words; void* text; };
struct Unk_CardText { u32 unk_0[4]; ~Unk_CardText(); };
struct Unk_Record {
    u8 kind;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u16 unk_4;
    u16 name[13];
    u8 nameKind;
    u8 unk_21;
};
struct Unk_Command { u8 pad_0[0x10]; u8 unk_10[0x1d]; u8 unk_2D; u8 pad_2E[2]; Unk_Record record; };
struct Unk_Page {
    u8 pad_0[0x10];
    Unk_Owner* owner;
    u8 pad_14[0x58];
    u32 lines[32];
    u8 pad_EC[0x18];
    void* text;
};
extern "C" {
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00004E88(void* words, u32 a1, Unk_CardText* a2, u32 a3);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00003E18(void* words, void* text);
void f_DllField_00002C60(void* words, u32 a1, u32 a2);
void f_DllField_00002EF0(void* words, u32 a1, u32 a2);
void f_DllField_00004E90(void* words, u32 a1, u32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_CardText::~Unk_CardText() { f_DllField_000006B8(this); }
//! DllField:0x000AA498 f_DllField_000AA498 set=fpreg
static void SetText(Unk_Page* me, void* words, u8 kind, u32 at, const u16* name) {
    Unk_CardText text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00004E88(words, at, &text, kind);
}
static void UseText(Unk_Page* me) {
    if (me->text == 0) {
        f_DllField_00003E18(me->owner->words, me->owner->text);
    } else {
        f_DllField_00003E18(me->owner->words, me->text);
    }
}
static void UseOwnText(Unk_Page* me) { f_DllField_00003E18(me->owner->words, me->owner->text); }
static void SetKind(Unk_Page* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00002C60(words, at, value);
    UseOwnText(me);
}
static void SetFirst(Unk_Page* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00002EF0(words, at, value);
    UseOwnText(me);
}
static void SetSecond(Unk_Page* me, void* words, u32 at, u8 value) {
    UseText(me);
    f_DllField_00004E90(words, at, value);
    UseOwnText(me);
}
static inline u32* Add(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return at;
    }
    *at = line;
    return at + 1;
}
static inline void AddLast(u32* at, u32* last, u32 line) {
    if (at > last) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    *at = line;
}
extern "C" void f_DllField_000AA498(Unk_Page* me, const Unk_Command* command) {
    void* words = me->owner->words;
    const Unk_Record* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00002C88(words, 1, record->unk_4);
    SetText(me, words, record->nameKind, 2, record->name);
    SetKind(me, words, 3, record->kind);
    SetFirst(me, words, 4, record->unk_1);
    if (record->unk_2 != 0xff) {
        SetSecond(me, words, 5, record->unk_2);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0x92);
    if (record->unk_2 != 0xff) {
        at = Add(at, last, 0x93);
    } else {
        at = Add(at, last, 0x94);
    }
    switch (record->kind) {
    case 0:
        at = Add(at, last, 0x95);
        break;
    case 1:
        at = Add(at, last, 0x97);
        break;
    case 2:
        at = Add(at, last, 0x96);
        break;
    case 3:
        at = Add(at, last, 0x99);
        break;
    default:
        at = Add(at, last, 0x98);
        break;
    }
    if (record->unk_21 == 3) {
        AddLast(at, last, 0x9a);
        return;
    }
    AddLast(at, last, 0x9b);
}
