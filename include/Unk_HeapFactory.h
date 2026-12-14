#ifndef UNK_HEAPFACTORY_H
#define UNK_HEAPFACTORY_H

#include "types.h"

// Factory context (+0x04 heap pointer) and produced object (+0x1C owner pointer).
// Names guessed; offsets are the game's.
struct Unk_FactoryArg {
    u32 m_00;
    void* m_heap;
};

struct Unk_FactoryObj {
    u8 m_pad0[0x1C];
    void* m_owner;
};

#endif
