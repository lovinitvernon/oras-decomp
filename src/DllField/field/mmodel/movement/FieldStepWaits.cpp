#include "types.h"

// Starts of a step of a character's work: rows of steps, a kind and a random wait. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Person;

struct Unk_AreaStep {
    const u32* unk_0;
    u8 unk_4;
    u16 unk_6;
};

class Unk_Work {
public:
    void* GetArea() { return unk_C; }

private:
    Unk_Person* unk_0;
    u8 pad_4[8];
    u8 unk_C[0x20];
};

extern const u32 data_DllField_000F4930[];
extern const u32 data_DllField_000F4932[];
extern const u32 data_DllField_000F4934[];
extern const u32 data_DllField_000F4936[];
extern const u32 data_DllField_000F493A[];
extern const u32 data_DllField_000F494B[];
extern const u32 data_DllField_000F494E[];
extern const u32 data_DllField_000F4951[];
extern const u32 data_DllField_000F4954[];
extern const u32 data_DllField_000F495A[];

extern "C" {
u16 f_DllField_00000BF8(u32 a0);
}

static void SetStep(void* place, const u32* rows, u32 kind) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(place);
    area->unk_4 = kind;
    area->unk_0 = rows;
}

//! DllField:0x000DD92C f_DllField_000DD92C
extern "C" void f_DllField_000DD92C(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F495A, 4);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DEF04 f_DllField_000DEF04
extern "C" void f_DllField_000DEF04(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F493A, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DEF60 f_DllField_000DEF60
extern "C" void f_DllField_000DEF60(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4932, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DEFBC f_DllField_000DEFBC
extern "C" void f_DllField_000DEFBC(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4930, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF018 f_DllField_000DF018
extern "C" void f_DllField_000DF018(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4934, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF074 f_DllField_000DF074
extern "C" void f_DllField_000DF074(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4936, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF490 f_DllField_000DF490
extern "C" void f_DllField_000DF490(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4954, 3);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF4EC f_DllField_000DF4EC
extern "C" void f_DllField_000DF4EC(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F494B, 3);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF548 f_DllField_000DF548
extern "C" void f_DllField_000DF548(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F494E, 3);
    area->unk_6 = f_DllField_00000BF8(0x16);
}

//! DllField:0x000DF5A4 f_DllField_000DF5A4
extern "C" void f_DllField_000DF5A4(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4951, 3);
    area->unk_6 = f_DllField_00000BF8(0x16);
}
