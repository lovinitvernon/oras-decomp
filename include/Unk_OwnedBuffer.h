#ifndef UNK_OWNEDBUFFER_H
#define UNK_OWNEDBUFFER_H

#include "types.h"

// An object that owns a buffer at +8, given back with a function of the heap's. Names guessed.
struct Unk_OwnedBuffer {
    u8 unk_0[0x8];
    void* m_buffer;
};

#endif
