#ifndef DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_0000140C_H
#define DLLDENDOUDEMO_UNK_DLLDENDOUDEMO_0000140C_H

#include "types.h"

// The class of 0x140C and 0x1528: 0x140C updates the demo and says whether it has finished;
// 0x1528 then returns the value kept at +0x1c. Names guessed; 0x140C also reads +0x28, which is
// left out until its own source needs it.
struct Unk_DllDendouDemo_0000140C {
    u8 unk_0[0x1c];
    u32 m_result;  // guess: what the demo hands back when it has finished
    bool f_DllDendouDemo_0000140C();
    u32 f_DllDendouDemo_00001528();
};

#endif
