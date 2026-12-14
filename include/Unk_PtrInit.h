#ifndef UNK_PTRINIT_H
#define UNK_PTRINIT_H

#include "types.h"

// A single pointer global initialized by its file's static initializer (e.g. a
// singleton or static handle pointing to another global). Names guessed.
struct Unk_PtrInit {
    void* m_ptr;
    Unk_PtrInit(void* ptr) : m_ptr(ptr) {}
};

#endif
