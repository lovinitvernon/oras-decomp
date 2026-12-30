// file: src/main/unsorted/sub_004A7AD4.cpp
#include "types.h"

struct Value8 {
    u32 a;
    u32 b;
};

struct Unk_Reader {
    u8 pad[8];
    Value8 m_value;
};

//! 0x004A7AD4 sub_004A7AD4
__value_in_regs Value8 sub_004A7AD4(Unk_Reader* self) {
    return self->m_value;
}
