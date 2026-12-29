// file: src/DllField/field/mmodel/shared/f_DllField_00043358.cpp
// The same shape as 0x00120DF8 with other constants or offsets; type and field names are guesses.
#include "types.h"
//! DllField:0x00043358 f_DllField_00043358
struct Unk_Part { s8 unk_0; s8 unk_1; s8 unk_2; u8 unk_3; s16 unk_4; s16 unk_6; u32 unk_8; Unk_Part* Clear() { unk_0 = -1; unk_1 = -1; unk_2 = -1; unk_3 = 0; unk_4 = -1; unk_6 = -1; unk_8 = 0; return this; } };
struct Unk_State { u8 pad_0[0x4]; Unk_Part part; };
extern "C" void* f_DllField_00043358(Unk_State* self) { self->part.Clear(); return self; }
