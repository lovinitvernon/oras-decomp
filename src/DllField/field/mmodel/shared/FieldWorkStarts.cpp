#include "types.h"

// Starts of a character's work: the area is filled and the work handed to the field. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Holder0 {
    u8* unk_0;
};

struct Unk_Field {
    u8 pad_0[0x4];
    Unk_Holder0* unk_4;
    u8 pad_8[0x36B8];
    void* unk_36C0;
};

struct Unk_Person {
    u8 pad_0[0x8B4];
    Unk_Field* unk_8B4;
};

class Unk_Work {
public:
    Unk_Person* GetCharacter() const { return unk_0; }
    void* GetArea() { return unk_C; }

private:
    Unk_Person* unk_0;
    u8 pad_4[8];
    u8 unk_C[0x20];
};

struct Unk_AreaStep {
    const u32* unk_0;
    u8 unk_4;
    u16 unk_6;
};

struct Unk_At983F0 {
    void* unk_0;
    u8 pad_4[0x2D];
    u8 unk_31;
    u8 pad_32[0x2E];
    u32 unk_60;
};

struct Unk_At82FE4 {
    u8 pad_0[0x20];
    u8 unk_20;
};

extern const u32 data_DllField_000F493C[];
extern const u32 data_DllField_000F493E[];

extern "C" {
void f_DllField_000048C0(void* a0);
void f_DllField_00005AD0(Unk_Field* a0, Unk_Person* a1);
}

//! DllField:0x00082FE4 f_DllField_00082FE4
extern "C" void f_DllField_00082FE4(Unk_At82FE4* a0, u32* a1) {
    u32 value = a0->unk_20;
    u32 kind = 1;
    a1[1] = value;
    a1[0] = kind;
}

//! DllField:0x000983F0 f_DllField_000983F0
extern "C" void f_DllField_000983F0(Unk_At983F0* a0) {
    if (a0->unk_31 == 0) {
        u8 on = 1;
        u32 count = 0;
        a0->unk_31 = on;
        a0->unk_60 = count;
        f_DllField_000048C0(a0->unk_0);
    }
}

//! DllField:0x000DE0F0 f_DllField_000DE0F0
extern "C" void f_DllField_000DE0F0(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493C;
    u16 wait = 0;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    area->unk_6 = wait;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000DE124 f_DllField_000DE124
extern "C" void f_DllField_000DE124(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493C;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000DE14C f_DllField_000DE14C
extern "C" void f_DllField_000DE14C(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493E;
    u16 wait = 0;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    area->unk_6 = wait;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}

//! DllField:0x000DE188 f_DllField_000DE188
extern "C" void f_DllField_000DE188(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    const u32* rows = data_DllField_000F493E;
    u8 kind = 2;
    area->unk_0 = rows;
    area->unk_4 = kind;
    f_DllField_00005AD0(work->GetCharacter()->unk_8B4, work->GetCharacter());
}
