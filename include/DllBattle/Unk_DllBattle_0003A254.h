#ifndef DLLBATTLE_UNK_DLLBATTLE_0003A254_H
#define DLLBATTLE_UNK_DLLBATTLE_0003A254_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_0005E094.h"

// One class for 0x3A254, 0x3A26C and 0x3A2E0, which all use the object at +0xC. Names guessed.
struct Unk_DllBattle_0003A254 {
    u8 unk_0[0xC];
    Unk_DllBattle_0005E094* m_child;
    bool f_DllBattle_0003A254();
    bool f_DllBattle_0003A26C();
    bool f_DllBattle_0003BAB4();
    bool f_DllBattle_0003E6F0();
    Unk_DllBattle_0005E094_Part* f_DllBattle_0003A2E0();
};

#endif
