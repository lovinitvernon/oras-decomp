// file: src/DllField/field/mmodel/MoveCodeDirRndDL/f_DllField_000DEEA8.cpp
#include "types.h"

// Start of a step of a character's work: a row of steps, a kind and a random wait.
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

extern const u32 data_DllField_000F4938[];

extern "C" {
u16 f_DllField_00000BF8(u32 a0);
}

static void SetStep(void* place, const u32* rows, u32 kind) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(place);
    area->unk_4 = kind;
    area->unk_0 = rows;
}

//! DllField:0x000DEEA8 f_DllField_000DEEA8
extern "C" void f_DllField_000DEEA8(void* a0, Unk_Work* work) {
    Unk_AreaStep* area = static_cast<Unk_AreaStep*>(work->GetArea());
    SetStep(area, data_DllField_000F4938, 2);
    area->unk_6 = f_DllField_00000BF8(0x16);
}
