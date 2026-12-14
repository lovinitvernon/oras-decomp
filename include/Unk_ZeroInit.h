#ifndef UNK_ZEROINIT_H
#define UNK_ZEROINIT_H

#include "types.h"

// A single word global zero-initialized by its file's static initializer.
// Names guessed.
struct Unk_ZeroInit {
    u32 m_value;
    Unk_ZeroInit() : m_value(0) {}
};

#endif
