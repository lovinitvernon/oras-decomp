#ifndef UNK_RESULT_H
#define UNK_RESULT_H

#include "types.h"

// What a call to the system answers: a word whose top bit says it failed. Names guessed.
struct Unk_Result {
    u32 m_value;
    bool IsFailure() const { return (m_value & 0x80000000) != 0; }
};

#endif
