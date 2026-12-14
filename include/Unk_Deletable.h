#ifndef UNK_DELETABLE_H
#define UNK_DELETABLE_H

#include "types.h"

// Minimal polymorphic interface deleted via virtual destructor (slot 1).
// Names guessed.
struct Unk_Deletable {
    virtual ~Unk_Deletable();
};

#endif
