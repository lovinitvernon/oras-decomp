#include "types.h"

// Names, types and fields are guesses; offsets are from the binary.

struct Unk_Date1EBBE4 {
    u32 m_00[3];
};


struct Unk_Src1EBBE4 {
    u32 m_00;
    u16 m_04;
    u8 m_06;
    u8 m_07;
    u16 m_08[19];
    u8 m_2E[2];
    u8 m_30[0x800];
    u8 m_830[0x4A];
    u8 m_87A[2];
    u16 m_87C[50];
    u16 m_8E0[0x3C00];
    u32 m_80E0;
};

struct Unk_Dst1EBBE4 {
    u16 m_00;
    u8 m_year;
    u8 m_month;
    u8 m_day;
    u8 m_hour;
    u8 m_minute;
    u8 m_07;
    u8 m_08;
    u8 m_09;
    u16 m_0A[19];
    u8 m_30[0x800];
    u8 m_830[0x4A];
    u16 m_87A[50];
    u16 m_8DE[0x3C00];
    u8 m_80DE[2];
    u32 m_80E0;
};

extern void sub_001399F0(Unk_Date1EBBE4*);
extern void sub_0012B724(Unk_Date1EBBE4*);
extern s32 sub_0016AC24(Unk_Date1EBBE4*);
extern u32 sub_0013E9F0(Unk_Date1EBBE4*);
extern u32 sub_0013E928(Unk_Date1EBBE4*);
extern u32 sub_0013E984(Unk_Date1EBBE4*);
extern u32 sub_0013EA4C(Unk_Date1EBBE4*);
extern void sub_00300CDC(void*, const void*, u32);
extern void sub_00145334(void*, const void*, u32);
extern void sub_0014EA9C(Unk_Date1EBBE4*);  // empty (the linker removed the call)

// writes a photo's record: the date, then the header, the texts and the picture
//! 0x001EBBE4 sub_001EBBE4
void sub_001EBBE4(const Unk_Src1EBBE4* src, Unk_Dst1EBBE4* dst) {
    Unk_Date1EBBE4 now;
    sub_001399F0(&now);
    sub_0012B724(&now);
    dst->m_00 = src->m_04;
    dst->m_year = sub_0016AC24(&now) % 100;
    dst->m_month = sub_0013E9F0(&now);
    dst->m_day = sub_0013E928(&now);
    dst->m_hour = sub_0013E984(&now);
    dst->m_minute = sub_0013EA4C(&now);
    dst->m_07 = src->m_07;
    dst->m_08 = src->m_06;
    dst->m_80E0 = src->m_80E0;
    sub_00300CDC(dst->m_0A, src->m_08, sizeof(src->m_08));
    sub_00145334(dst->m_30, src->m_30, sizeof(src->m_30));
    sub_00145334(dst->m_830, src->m_830, sizeof(src->m_830));
    sub_00300CDC(dst->m_87A, src->m_87C, sizeof(src->m_87C));
    sub_00300CDC(dst->m_8DE, src->m_8E0, sizeof(src->m_8E0));
    sub_0014EA9C(&now);
}
