// file: src/DllField/field/mmodel/MoveCodeDirRndUDR/f_DllField_000DF580.cpp
#include "types.h"
// Names are guesses.
struct Unk_Step { const u8* rows; u8 count; };
struct Unk_Work { u8 pad_0[0xc]; u8 area[0x20]; };
static inline Unk_Step* GetStep(Unk_Work* w) { return reinterpret_cast<Unk_Step*>(w->area); }
static inline void* SetStep(Unk_Step* step, const u8* rows, u8 count) {
    step->count = count;
    step->rows = rows;
    return step;
}
//! DllField:0x000DF580 f_DllField_000DF580
extern "C" const u8 data_DllField_000F494E[];
extern "C" void* f_DllField_000DF580(void* self, Unk_Work* work) {
    return SetStep(GetStep(work), data_DllField_000F494E, 3);
}
