// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AB354.cpp
#include "types.h"

// Steps and views of several screens. All names are guesses.

//! DllField:0x000AB354 f_DllField_000AB354 set=fpreg
struct Unk_Heap;
struct Unk_HeapOwner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_Heap* GetHeap();
};
struct Unk_Holder {
    u8 pad_0[4];
    Unk_HeapOwner* heaps;
};
struct Unk_Owner {
    u8 pad_0[4];
    Unk_Holder* holder;
    u8 pad_8[0xc8];
    void* words;
    void* text;
};
struct Unk_CardText {
    u32 unk_0[4];
    ~Unk_CardText();
};
struct Unk_Record {
    u32 place;
    u8 unk_4[0x1a];
    u16 unk_1E;
    u16 name[13];
    u16 unk_3A;
    u16 unk_3C;
    u8 nameKind;
    u8 unk_3F;
    u8 kind;
};
struct Unk_Command {
    u8 pad_0[0x10];
    u8 unk_10[0x1d];
    u8 unk_2D;
    u8 pad_2E[2];
    Unk_Record record;
};
struct Unk_Page {
    u8 pad_0[0x10];
    Unk_Owner* owner;
    u8 pad_14[0x58];
    u32 lines[32];
    u8 pad_EC[0x14];
    void* text;
};
extern "C" {
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
void f_DllField_00002C88(void* a0, u32 a1, u16 a2);
void f_DllField_00001030(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00002BE0(void* words, u32 a1, u32 a2, u32 a3);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00004E88(void* words, u32 a1, Unk_CardText* a2, u32 a3);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_CardText::~Unk_CardText() { f_DllField_000006B8(this); }
static void SetText(Unk_Page* me, void* words, u8 kind, u32 at, const u16* name) {
    Unk_CardText text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00004E88(words, at, &text, kind);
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
extern "C" void f_DllField_000AB354(Unk_Page* me, const Unk_Command* command) {
    void* words = me->owner->words;
    const Unk_Record* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00001030(words, 1, record->place, 5, 0, 1);
    f_DllField_00002C88(words, 2, record->unk_1E);
    SetText(me, words, record->nameKind, 3, record->name);
    f_DllField_00073D18(me, words, 4, record->unk_4, record->unk_3F);
    f_DllField_00002C88(words, 5, record->unk_3A);
    if (record->unk_3C != 0) {
        f_DllField_00002BE0(words, 6, record->unk_3C, 1);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0xab);
    if (record->kind != 0) {
        at = Add(at, last, 0xac);
    } else {
        at = Add(at, last, 0xad);
    }
    at = Add(at, last, 0xae);
    if (record->unk_3C != 0) {
        at = Add(at, last, 0xaf);
    } else {
        at = Add(at, last, 0xb0);
    }
    at = Add(at, last, 0xb1);
    if (record->place == 1) {
        AddLast(at, last, 0xb2);
        return;
    }
    AddLast(at, last, 0xb3);
}
