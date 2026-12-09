#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_279FA0 {
    u32 m_0;
    bool sub_00279FA0();
};

// counts the word at +0 up and answers whether it is above 10
//! code.bin:0x00279FA0 sub_00279FA0
bool Unk_279FA0::sub_00279FA0() {
    return ++m_0 > 10;
}
