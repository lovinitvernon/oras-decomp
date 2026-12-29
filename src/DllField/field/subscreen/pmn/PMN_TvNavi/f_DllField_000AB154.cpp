// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AB154.cpp
#include "types.h"

// Steps and views of several screens. All names are guesses.

//! DllField:0x000AB154 f_DllField_000AB154 set=fpreg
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
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 name[14];
    u16 unk_22;
    u8 kind;
    u8 pad_25;
    u16 unk_26;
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
void f_DllField_00003E18(void* a0, void* a1);
void f_DllField_00002BE8(void* words, u32 a1, u32 a2);
void f_DllField_000006B0(Unk_CardText* a0, const void* a1, Unk_Heap* heap);
void f_DllField_00002C68(void* words, s32 a1, Unk_CardText* a2, u32 a3, u32 a4);
void f_DllField_000006B8(Unk_CardText* a0);
void f_DllField_00002C70(void* a0, u32 a1, u32 a2);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline Unk_CardText::~Unk_CardText() { f_DllField_000006B8(this); }
static void SetNumber(Unk_Page* me, u8 at, u16 value, void* words) {
    if (me->text == 0) {
        f_DllField_00003E18(me->owner->words, me->owner->text);
    } else {
        f_DllField_00003E18(me->owner->words, me->text);
    }
    f_DllField_00002BE8(words, at, value);
}
static void SetText(Unk_Page* me, void* words, u32 at, const u16* name) {
    Unk_CardText text;
    f_DllField_000006B0(&text, name, me->owner->holder->heaps->GetHeap());
    f_DllField_00002C68(words, at, &text, 0, 0);
}
static void SetName(Unk_Page* me, void* words, const Unk_Record* record) {
    f_DllField_00003E18(me->owner->words, me->owner->text);
    SetText(me, words, 4, record->name);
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
    if (at <= last) {
        *at = line;
        return;
    }
    f_DllField_00000330(0, 0, 0);
}
extern "C" void f_DllField_000AB154(Unk_Page* me, const Unk_Command* command) {
    void* words = me->owner->words;
    const Unk_Record* record = &command->record;
    f_DllField_00073D18(me, words, 0, command->unk_10, command->unk_2D);
    f_DllField_00002C88(words, 1, record->unk_0);
    f_DllField_00002C88(words, 2, record->unk_2);
    SetNumber(me, 3, record->unk_4, words);
    SetName(me, words, record);
    f_DllField_00002C70(words, 5, record->unk_22);
    if (record->unk_26 != 0) {
        f_DllField_00002C88(words, 6, record->unk_26);
    }
    u32* at = me->lines;
    u32* last = &me->lines[31];
    at = Add(at, last, 0x9c);
    if (record->kind == 1) {
        at = Add(at, last, 0x9d);
    } else {
        at = Add(at, last, 0x9e);
    }
    if (record->unk_26 != 0) {
        at = Add(at, last, 0x9f);
    } else {
        at = Add(at, last, 0xa0);
    }
    AddLast(at, last, 0xa1);
}
