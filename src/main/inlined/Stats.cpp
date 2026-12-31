#include "types.h"

// A function the executable has no copy of: the linker put its one instruction in place of the call and left it
// out (docs/decisions/0012). What shows the call, in 0x0027AA7C: the value is read from r0 to r0. The class and all
// names are guesses.
struct Unk_Stats {
    u32 GetSpread() const;
    u8 pad_0[0x6C];
    u32 m_average;
    u8 pad_70[4];
    u32 m_spread;
};

// inlined: _ZNK9Unk_Stats9GetSpreadEv
u32 Unk_Stats::GetSpread() const {
    return m_spread;
}
