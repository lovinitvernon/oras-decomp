#ifndef UNK_RESULTRETRY_H
#define UNK_RESULTRETRY_H

#include "types.h"

// Value-type nn::Result wrapper (names guessed).
struct Unk_ResultVal {
    u32 m_value;
    Unk_ResultVal(u32 v) : m_value(v) {}
    bool IsFailure() const { return (m_value & 0x80000000u) != 0; }
};

#endif
