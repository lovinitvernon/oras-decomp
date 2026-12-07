#ifndef DLLBATTLE_UNK_DLLBATTLE_000A0CAC_H
#define DLLBATTLE_UNK_DLLBATTLE_000A0CAC_H

#include "types.h"

// The global object at 0x104BC8 and the functions at 0xA0CAC and 0xA0CBC that set its words at
// +0x10 and +0x14. Names guessed.
struct Unk_DllBattle_000A0CAC {
    u8 unk_0[0x10];
    u32 m_value;
    u32 m_value14;
};

extern Unk_DllBattle_000A0CAC data_DllBattle_00104BC8;

void f_DllBattle_000A0CAC(u32 value);
void f_DllBattle_000A0CBC();

#endif
