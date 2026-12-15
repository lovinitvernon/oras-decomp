#include "types.h"

// Names and fields are guesses; offsets and sizes are from the binary.
struct Unk_Record2CA1AC {
    u8 m_f00[8];     // +0x00
    u8 m_f08[8];     // +0x08
    u8 m_f10;        // +0x10
    u8 m_f11;        // +0x11
    u8 m_f12;        // +0x12
    u8 m_f13;        // +0x13
    u8 m_f14;        // +0x14
    u8 m_f15;        // +0x15
    u8 m_pad16[2];   // +0x16..+0x17
    u32 m_f18;       // +0x18
    u32 m_f1C;       // +0x1C
    u32 m_f20;       // +0x20
    u32 m_f24;       // +0x24
    u32 m_f28;       // +0x28
    u32 m_f2C;       // +0x2C
    u16 m_f30;       // +0x30
    u16 m_f32;       // +0x32
    u8 m_f34;        // +0x34
    u8 m_f35;        // +0x35
    u8 m_pad36[2];   // +0x36..+0x37
    u8 m_f38[0x40];  // +0x38..+0x77
};

extern u32 data_0062B54C;
extern void sub_002CA678(u32 id, void* dst, u32 size);

// reads 19 tagged fields into a record and returns the status word
//! 0x002CA1AC sub_002CA1AC
u32 sub_002CA1AC(Unk_Record2CA1AC* dst) {
    data_0062B54C = 0;
    sub_002CA678(0x1D, &dst->m_f10, sizeof(dst->m_f10));
    sub_002CA678(0x1E, &dst->m_f11, sizeof(dst->m_f11));
    sub_002CA678(0x1F, &dst->m_f12, sizeof(dst->m_f12));
    sub_002CA678(0x20, &dst->m_f15, sizeof(dst->m_f15));
    sub_002CA678(0x21, &dst->m_f13, sizeof(dst->m_f13));
    sub_002CA678(0x23, &dst->m_f18, sizeof(dst->m_f18));
    sub_002CA678(0x25, &dst->m_f1C, sizeof(dst->m_f1C));
    sub_002CA678(0x26, &dst->m_f20, sizeof(dst->m_f20));
    sub_002CA678(0x27, &dst->m_f24, sizeof(dst->m_f24));
    sub_002CA678(0x28, dst->m_f00, sizeof(dst->m_f00));
    sub_002CA678(0x29, dst->m_f08, sizeof(dst->m_f08));
    sub_002CA678(0x2A, &dst->m_f28, sizeof(dst->m_f28));
    sub_002CA678(0x2B, &dst->m_f2C, sizeof(dst->m_f2C));
    sub_002CA678(0x2C, &dst->m_f34, sizeof(dst->m_f34));
    sub_002CA678(0x2D, &dst->m_f30, sizeof(dst->m_f30));
    sub_002CA678(0x2E, &dst->m_f32, sizeof(dst->m_f32));
    sub_002CA678(0x22, &dst->m_f14, sizeof(dst->m_f14));
    sub_002CA678(0x24, &dst->m_f35, sizeof(dst->m_f35));
    sub_002CA678(0x2F, dst->m_f38, sizeof(dst->m_f38));
    return data_0062B54C;
}
