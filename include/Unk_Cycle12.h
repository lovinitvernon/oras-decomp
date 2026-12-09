#ifndef UNK_CYCLE12_H
#define UNK_CYCLE12_H

#include "types.h"

// An object of DllSangoIntro and DllSangoZukan whose byte at +4 steps through twelve values
// (0 to 11) and wraps. 58 functions do only that step. Names guessed: the twelve could be
// the frames of an animation or the entries of a menu.
struct Unk_Cycle12 {
    u8 unk_0[0x4];
    u8 m_index;  // guess: the current one of the twelve
};

#endif
