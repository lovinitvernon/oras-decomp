#ifndef UNK_RECORDINFO_H
#define UNK_RECORDINFO_H

#include "types.h"

// What 0x001094FC waits for. The class and all names are guesses.
struct Unk_RecordInfo {
    void* GetResult() const;  // left out by the linker: src/main/inlined/RecordInfo.cpp

    u8 pad_0[0x468];
    void* m_result;
};

#endif
