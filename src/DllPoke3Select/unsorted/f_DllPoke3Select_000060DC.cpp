// file: src/main/unsorted/tw_DllPoke3Select_000060DC.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_00003A30_Part { u32 unk_0; };
class Unk_00003A30 {
    u8 unk_0[0x1C];
    Unk_00003A30_Part m_part;
public:
    Unk_00003A30_Part* f_DllPoke3Select_000060DC();
};

//! DllPoke3Select:0x000060DC f_DllPoke3Select_000060DC
Unk_00003A30_Part* Unk_00003A30::f_DllPoke3Select_000060DC() { return &m_part; }
