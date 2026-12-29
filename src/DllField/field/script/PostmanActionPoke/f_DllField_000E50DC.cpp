// file: src/DllField/field/script/PostmanActionPoke/f_DllField_000E50DC.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Row4C;
struct Unk_Row69;
class Unk_VtJ8;

struct Unk_Row4C {
    u8 pad_0[0x4C];
    u32 unk_4C;
};

struct Unk_Row69 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};

class Unk_VtJ8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_JFirst {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

class Unk_Postman {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C();

    u32 unk_4;
    Unk_JFirst* unk_8;
    u32 unk_C;
    u32 unk_10;
};

extern "C" {
Unk_Row4C* f_DllField_000037D0(u32 a0, u32 a1);
Unk_Row69* f_DllField_000037D8(u32 a0, u32 a1);
Unk_VtJ8* f_DllField_000037E8(void* a0, u32 a1, u32 a2);
u8 f_DllField_000037E0(u32 a0);
void f_DllField_000037F0(void* a0, u32 a1);
void f_DllField_000037F8(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00000B40(void* a0);
bool f_DllField_00002600(void* a0);
bool f_DllField_000025D0(void* a0, u32 a1);
}

//! DllField:0x000E50DC f_DllField_000E50DC
static Unk_VtJ8* Make(Unk_Postman* me) {
    Unk_Row4C* time = f_DllField_000037D0(me->unk_C, me->unk_10);
    Unk_Row69* row = f_DllField_000037D8(me->unk_C, me->unk_10);
    u32 kind = row->unk_68;
    if (kind == 0) {
        kind = f_DllField_000037E0(100) + 1;
    }
    Unk_VtJ8* text = f_DllField_000037E8(row, me->unk_4, kind);
    f_DllField_000037F0(text, 1);
    u32 number = row->unk_3E;
    if (row->unk_69 != 0) {
        number = row->unk_3C;
    }
    u32 hours = time->unk_4C / 10000;
    u32 minutes = time->unk_4C % 10000 / 100;
    f_DllField_000037F8(text, number, hours, minutes, time->unk_4C % 100);
    return text;
}

static bool IsTheOne(Unk_VtJ8* text) {
    return f_DllField_00000B40(text) == 0x2CF && f_DllField_00002600(text) && !f_DllField_000025D0(text, 3);
}

extern "C" s32 f_DllField_000E50DC(Unk_Postman* me) {
    Unk_VtJ8* text = Make(me);
    if (text != 0) {
        bool found = IsTheOne(text);
        text->vf08();
        if (found) {
            return 5;
        }
    }
    return f_DllField_000037D8(me->unk_C, me->unk_10)->unk_69 != 0 ? 1 : 0;
}
