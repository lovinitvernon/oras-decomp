#ifndef UNK_POOLENTRY20_H
#define UNK_POOLENTRY20_H

#include "types.h"

// Names and fields are guesses; only offsets and sizes are from the binary.
struct Unk_PoolEntryBase {
    virtual ~Unk_PoolEntryBase();
    u32 m_field04;
    u8 m_field08;
    u32 m_field0C;
    u8 m_field10;
};

struct Unk_PoolEntry20 : Unk_PoolEntryBase {
    virtual ~Unk_PoolEntry20();
};

struct Unk_PoolArray20 {
    u32 m_pad00[2];
    Unk_PoolEntry20* m_array; // +0x08
    u32 m_pad0C[5];
    Unk_PoolEntry20 m_template; // +0x20

    void copyTemplate(u32 index);
};

#endif
