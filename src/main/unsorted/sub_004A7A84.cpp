// file: src/main/unsorted/sub_004A7A84.cpp
#include "types.h"

struct Value8 {
    u32 a;
    u32 b;
};

struct Unk_FileInputStream {
    u8 pad[8];
    Value8 m_value;
};

//! 0x004A7A84 sub_004A7A84
__value_in_regs Value8 sub_004A7A84(Unk_FileInputStream* self) {
    return self->m_value;
}
