#include "types.h"

// Names and fields are guesses; offsets and bit widths are from the binary.
struct Unk_PackedPoke3CC298 {
    u32 m_word00;            // +0x00
    u8 m_bits04_0 : 2;       // +0x04 bits 0..1
    u8 m_bit04_2 : 1;        // +0x04 bit 2
    u8 m_pad05;              // +0x05
    u16 m_half06;            // +0x06
    u16 m_half08;            // +0x08
    u16 m_half0A;            // +0x0A
    u8 m_byte0C;             // +0x0C
    u8 m_bit0D_0 : 1;        // +0x0D bit 0
    u8 m_bit0D_1 : 1;        // +0x0D bit 1
    u8 m_bit0D_2 : 1;        // +0x0D bit 2
    u8 m_bit0D_3 : 1;        // +0x0D bit 3
    u8 m_pad0E[2];           // +0x0E..+0x0F
    u32 m_word10;            // +0x10
    u8 m_byte14;             // +0x14
    u8 m_bit15_0 : 1;        // +0x15 bit 0
    u8 m_bits15_1 : 2;       // +0x15 bits 1..2
    u8 m_bits15_3 : 5;       // +0x15 bits 3..7
    u8 m_ev[6];              // +0x16..+0x1B
    u16 m_moves[4];          // +0x1C..+0x23
    u8 m_ppUps[4];           // +0x24..+0x27
    u8 m_iv[5];              // +0x28..+0x2C
    u8 m_iv5 : 5;            // +0x2D bits 0..4
    u8 m_bit2D_5 : 1;        // +0x2D bit 5
    u8 m_bit2D_6 : 1;        // +0x2D bit 6
    u8 m_byte2E;             // +0x2E
    u8 m_byte2F;             // +0x2F
    u8 m_byte30;             // +0x30
};

extern void sub_0014E380(const void*, Unk_PackedPoke3CC298*);
extern u32 sub_0013F928(const void*);
extern bool sub_004D3024(const void*, u32);
extern u16 sub_004D16E4(const void*);
extern u16 sub_00153310(const void*);
extern u16 sub_004D3094(const void*);
extern u8 sub_004D192C(const void*);
extern u32 sub_004D2BF0(const void*);
extern u32 sub_004D16F8(const void*);
extern u8 sub_004D270C(const void*);
extern bool sub_004D1AC0(const void*);
extern u8 sub_0012FD84(const void*);
extern u8 sub_001532D8(const void*);
extern u8 sub_004D2A2C(const void*, u32);
extern u16 sub_00153344(const void*, u32);
extern u8 sub_0015314C(const void*, u32);
extern u8 sub_004D2AB4(const void*, u32);
extern u32 sub_00168F1C(const void*);
extern u8 sub_004D1A38(const void*);
extern u8 sub_004D1478(const void*);
extern u8 sub_0014FD54(const void*);
extern u32 sub_004D1560(const void*, u32);

// packs a Pokemon's fields into a compact record
//! 0x003CC298 sub_003CC298
void sub_003CC298(const void* poke, Unk_PackedPoke3CC298* dst) {
    sub_0014E380(poke, dst);
    dst->m_word00 = sub_0013F928(poke);
    dst->m_bits04_0 = 0;
    dst->m_bit04_2 = sub_004D3024(poke, 1);
    dst->m_half06 = sub_004D16E4(poke);
    dst->m_half08 = sub_00153310(poke);
    dst->m_half0A = sub_004D3094(poke);
    dst->m_byte0C = sub_004D192C(poke);
    dst->m_bit0D_0 = (sub_004D2BF0(poke) == 0);
    dst->m_bit0D_1 = (sub_004D2BF0(poke) == 1);
    dst->m_bit0D_2 = (sub_004D2BF0(poke) == 2);
    dst->m_word10 = sub_004D16F8(poke);
    dst->m_byte14 = sub_004D270C(poke);
    dst->m_bit15_0 = sub_004D1AC0(poke);
    dst->m_bits15_1 = sub_0012FD84(poke);
    dst->m_bits15_3 = sub_001532D8(poke);
    dst->m_ev[0] = sub_004D2A2C(poke, 0);
    dst->m_ev[1] = sub_004D2A2C(poke, 1);
    dst->m_ev[2] = sub_004D2A2C(poke, 2);
    dst->m_ev[3] = sub_004D2A2C(poke, 5);
    dst->m_ev[4] = sub_004D2A2C(poke, 3);
    dst->m_ev[5] = sub_004D2A2C(poke, 4);
    dst->m_moves[0] = sub_00153344(poke, 0);
    dst->m_moves[1] = sub_00153344(poke, 1);
    dst->m_moves[2] = sub_00153344(poke, 2);
    dst->m_moves[3] = sub_00153344(poke, 3);
    dst->m_ppUps[0] = sub_0015314C(poke, 0);
    dst->m_ppUps[1] = sub_0015314C(poke, 1);
    dst->m_ppUps[2] = sub_0015314C(poke, 2);
    dst->m_ppUps[3] = sub_0015314C(poke, 3);
    dst->m_iv[0] = sub_004D2AB4(poke, 0);
    dst->m_iv[1] = sub_004D2AB4(poke, 1);
    dst->m_iv[2] = sub_004D2AB4(poke, 2);
    dst->m_iv[3] = sub_004D2AB4(poke, 5);
    dst->m_iv[4] = sub_004D2AB4(poke, 3);
    dst->m_iv5 = sub_004D2AB4(poke, 4);
    dst->m_bit2D_5 = sub_004D3024(poke, 0);
    dst->m_bit2D_6 = (sub_00168F1C(poke) != 0);
    dst->m_byte2E = sub_004D1A38(poke);
    dst->m_byte2F = sub_004D1478(poke);
    dst->m_byte30 = sub_0014FD54(poke);
    dst->m_bit0D_3 = (sub_004D1560(poke, 0x28) != 0);
}
