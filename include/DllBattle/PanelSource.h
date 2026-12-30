#ifndef DLLBATTLE_PANELSOURCE_H
#define DLLBATTLE_PANELSOURCE_H

#include "types.h"

// What a panel of the battle's lower screen reads from (DllBattle:0x0005B8B0). The class, its only known
// member and all names are guesses.
struct Unk_PanelSource {
    u8 GetKind() const;  // DllBattle:0x000D0EF8; the linker puts its one instruction in place of a call

    u8 pad_0[0x90];
    u8 m_kind;
};

#endif
