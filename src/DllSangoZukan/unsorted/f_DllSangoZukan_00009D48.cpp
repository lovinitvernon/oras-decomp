// file: src/main/unsorted/tw_DllSangoZukan_00009D48.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Unk_Cycle12.h"

struct Unk_00003A30_Part { u32 unk_0; };
class Unk_00003A30 {
    u8 unk_0[0xC];
    Unk_00003A30_Part m_part;
public:
    Unk_00003A30_Part* f_DllSangoZukan_0002B8FC();
};

//! DllSangoZukan:0x00009D48 f_DllSangoZukan_00009D48
int f_DllSangoZukan_00009D48(Unk_Cycle12* p) {
    p->m_index = (p->m_index + 1) % 12;
    return 0;
}
