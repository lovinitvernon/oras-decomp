// file: src/main/unsorted/__sti____DllUSGymFlight_0x000023C4.cpp
#include "types.h"
// Every name is a guess: only the values and the places are the game's.
//! DllUSGymFlight:0x000023C4 __sti__
struct Unk_IdList {
    u32 count;
    const u8* ids;
    Unk_IdList(u32 n, const u8* from) : count(n), ids(from) {}
};
struct Unk_Scale {
    f32 x, y, z, w;
    Unk_Scale(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};
static const u8 IDS_00[1] = { 12 };
static const u8 IDS_01[1] = { 9 };
static const u8 IDS_02[1] = { 6 };
static const u8 IDS_03[1] = { 3 };
static const u8 IDS_04[1] = { 6 };
static const u8 IDS_05[1] = { 6 };
static const u8 IDS_06[1] = { 12 };
static const u8 IDS_07[1] = { 9 };
static const u8 IDS_08[1] = { 3 };
static const u8 IDS_09[2] = { 9, 11 };
static const u8 IDS_0B[2] = { 9, 11 };
static const u8 IDS_0D[2] = { 6, 7 };
static const u8 IDS_0F[3] = { 3, 6, 9 };
static const u8 IDS_12[3] = { 6, 9, 12 };
static const u8 IDS_15[3] = { 3, 9, 12 };
static const u8 IDS_18[3] = { 3, 6, 12 };
static const u8 IDS_1B[3] = { 0, 1, 3 };
static const u8 IDS_1E[3] = { 0, 1, 12 };
static const u8 IDS_21[4] = { 0, 1, 2, 3 };
static const u8 IDS_25[4] = { 4, 5, 6, 7 };
static const u8 IDS_29[4] = { 8, 9, 10, 11 };
static const u8 IDS_2D[4] = { 12, 13, 14, 15 };
static const u8 IDS_31[4] = { 0, 1, 3, 6 };
static const u8 IDS_35[6] = { 0, 1, 2, 3, 6, 12 };
static const u8 IDS_3B[6] = { 3, 6, 8, 9, 10, 11 };
static const u8 IDS_41[6] = { 3, 9, 12, 13, 14, 15 };
static const u8 IDS_47[6] = { 4, 5, 6, 7, 9, 12 };
static const u8 IDS_4D[6] = { 3, 6, 12, 13, 14, 15 };
static const u8 IDS_53[6] = { 3, 9, 4, 5, 6, 7 };
static const u8 IDS_59[6] = { 9, 12, 0, 1, 2, 3 };
static const u8 IDS_5F[6] = { 6, 12, 8, 9, 10, 11 };
static const u8 IDS_65[8] = { 0, 1, 2, 3, 4, 5, 6, 7 };
static const u8 IDS_6D[8] = { 4, 5, 6, 7, 12, 13, 14, 15 };
static const u8 IDS_75[8] = { 8, 9, 10, 11, 12, 13, 14, 15 };
static const u8 IDS_7D[8] = { 0, 1, 2, 3, 8, 9, 10, 11 };
Unk_Scale scale(0.7f, 0.7f, 1.0f, 1.0f);
static const Unk_IdList LIST_0F(3, IDS_0F);
static const Unk_IdList LIST_12(3, IDS_12);
static const Unk_IdList LIST_15(3, IDS_15);
static const Unk_IdList LIST_18(3, IDS_18);
static const Unk_IdList LIST_65(8, IDS_65);
static const Unk_IdList LIST_6D(8, IDS_6D);
static const Unk_IdList LIST_75(8, IDS_75);
static const Unk_IdList LIST_7D(8, IDS_7D);
static const Unk_IdList LIST_35(6, IDS_35);
static const Unk_IdList LIST_3B(6, IDS_3B);
static const Unk_IdList LIST_41(6, IDS_41);
static const Unk_IdList LIST_47(6, IDS_47);
static const Unk_IdList LIST_4D(6, IDS_4D);
static const Unk_IdList LIST_53(6, IDS_53);
static const Unk_IdList LIST_59(6, IDS_59);
static const Unk_IdList LIST_5F(6, IDS_5F);
static const Unk_IdList LIST_00(1, IDS_00);
static const Unk_IdList LIST_01(1, IDS_01);
static const Unk_IdList LIST_02(1, IDS_02);
static const Unk_IdList LIST_03(1, IDS_03);
static const Unk_IdList LIST_21(4, IDS_21);
static const Unk_IdList LIST_25(4, IDS_25);
static const Unk_IdList LIST_29(4, IDS_29);
static const Unk_IdList LIST_2D(4, IDS_2D);
static const Unk_IdList LIST_1B(3, IDS_1B);
static const Unk_IdList LIST_31(4, IDS_31);
static const Unk_IdList LIST_1E(3, IDS_1E);
static const Unk_IdList LIST_09(2, IDS_09);
static const Unk_IdList LIST_04(1, IDS_04);
static const Unk_IdList LIST_05(1, IDS_05);
static const Unk_IdList LIST_06(1, IDS_06);
static const Unk_IdList LIST_0B(2, IDS_0B);
static const Unk_IdList LIST_07(1, IDS_07);
static const Unk_IdList LIST_08(1, IDS_08);
static const Unk_IdList LIST_0D(2, IDS_0D);
