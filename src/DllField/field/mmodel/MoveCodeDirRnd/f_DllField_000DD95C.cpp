// file: src/DllField/field/mmodel/MoveCodeDirRnd/f_DllField_000DD95C.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
struct Unk_StepArea { const u8* rows; u8 count; };
class Unk_StepWork {
public:
    void* GetArea() { return area; }
private:
    u8 pad_0[0xC];
    u8 area[0x20];
};
extern "C" const u8 data_DllField_000F495A[];

//! DllField:0x000DD95C f_DllField_000DD95C
static void PutRows(Unk_StepArea* area, const u8* rows) {
    area->rows = rows;
}

static void* SetRows(void* place, const u8* rows, u8 count) {
    Unk_StepArea* area = static_cast<Unk_StepArea*>(place);
    area->count = count;
    PutRows(area, rows);
    return area;
}

extern "C" void* f_DllField_000DD95C(void* a0, Unk_StepWork* work) {
    return SetRows(work->GetArea(), data_DllField_000F495A, 4);
}
