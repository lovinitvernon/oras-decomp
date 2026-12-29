// file: src/main/unsorted/f_DllBackGround_00001ED8__DllBackGround_0x00001ED8.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! DllBackGround:0x00001ED8 f_DllBackGround_00001ED8 set=fpreg
struct Work { u32 unk_0; u32 heap; };
struct Model { u8 pad_0[0x10]; u32 unk_10; };
struct Setup {
    Work* work; u32 unk_4; u32 unk_8; u32 unk_C; u32 unk_10; u32 unk_14; u32 unk_18; void* unk_1C;
    u32 unk_20; u32 unk_24; u32 unk_28; u32 unk_2C; u32 unk_30; u8 unk_34; u8 pad_35[3];
    u32 unk_38; u32 unk_3C; u32 unk_40; u32 unk_44; Model* unk_48; u32 unk_4C; u32 unk_50; u32 unk_54; u32 unk_58;
    u8 unk_5C; u8 unk_5D; u8 unk_5E; s8 unk_5F; u32 unk_60;
};
struct Ground {
    u32 unk_0; u32 unk_4; Work* unk_8; u32 unk_C; u32 unk_10; u32 unk_14; u32 unk_18; u32 unk_1C; void* unk_20; u32 unk_24;
    u32 unk_28; u32 unk_2C; u32 unk_30; u32 unk_34[4]; u32 unk_44[4]; u32 unk_54; u32 unk_58; u32 unk_5C; u32 unk_60; u32 unk_64;
    u32 unk_68; u32 unk_6C; u32 unk_70[4]; u32 unk_80[4]; u32 unk_90; u32 unk_94; u32 unk_98; u32 unk_9C; u32 unk_A0; u32 unk_A4; u32 unk_A8;
    u8 unk_AC; u8 unk_AD; u8 pad_AE[2]; f32 unk_B0; f32 unk_B4; f32 unk_B8; u32 unk_BC[3]; u32 unk_C8; u32 unk_CC; u32 unk_D0;
    u8 unk_D4; u8 unk_D5; u8 unk_D6; u8 unk_D7; u8 unk_D8; u8 unk_D9; u8 pad_DA[2];
    u32 unk_DC; u32 unk_E0; u32 unk_E4; Model* unk_E8; u32 unk_EC; u32 unk_F0; u32 unk_F4; u32 unk_F8; u32 unk_FC; u32 unk_100; u32 unk_104;
    u8 pad_108[0x10]; u8 unk_118; u8 unk_119; u8 unk_11A; u8 pad_11B[0x21]; u32 unk_13C; u8 unk_140; u8 unk_141; u8 pad_142[0xd6];
    u8 unk_218; u8 pad_219[0x1f]; u32 unk_238[6]; u8 unk_250; u8 unk_251; u8 pad_252[6]; u8 unk_258; u8 pad_259[3]; u32 unk_25C; f32 unk_260;
    u8 unk_264; u8 pad_265[3]; u32 unk_268;
};
extern "C" void f_DllBackGround_000002C0(void* a0, u32 heap, u32 size, s32 a3);
extern "C" void f_DllBackGround_000002C8(void* a0, u32 size, u32 heap);
extern "C" void f_DllBackGround_00001ED8(Ground* me, const Setup* setup) {
    me->unk_8 = setup->work;
    me->unk_C = setup->unk_4;
    me->unk_4 = setup->unk_8;
    me->unk_10 = setup->unk_C;
    me->unk_14 = setup->unk_10;
    me->unk_18 = setup->unk_14;
    me->unk_1C = setup->unk_18;
    me->unk_20 = setup->unk_1C;
    me->unk_C8 = setup->unk_20;
    me->unk_CC = setup->unk_24;
    me->unk_D0 = setup->unk_28;
    me->unk_D4 = setup->unk_34;
    me->unk_D5 = 0;
    f_DllBackGround_000002C0(me->unk_20, me->unk_8->heap, 0x88, setup->unk_5F);
    f_DllBackGround_000002C8(me->unk_20, 0x88, me->unk_8->heap);
    me->unk_DC = setup->unk_3C;
    me->unk_E0 = setup->unk_40;
    me->unk_E4 = setup->unk_44;
    me->unk_E8 = setup->unk_48;
    if (me->unk_E8 != 0) {
        me->unk_EC = me->unk_E8->unk_10;
    } else {
        me->unk_EC = 0;
    }
    me->unk_F0 = setup->unk_4C;
    me->unk_F4 = setup->unk_50;
    me->unk_F8 = setup->unk_54;
    me->unk_FC = setup->unk_58;
    me->unk_100 = setup->unk_2C;
    me->unk_104 = setup->unk_30;
    me->unk_118 = setup->unk_5C;
    me->unk_119 = setup->unk_5D;
    me->unk_218 = setup->unk_5E;
    me->unk_268 = setup->unk_60;
    me->unk_B0 = 0.0f;
    me->unk_B4 = 0.0f;
    me->unk_B8 = 0.0f;
    me->unk_24 = 0;
    me->unk_2C = 0;
    me->unk_30 = 0;
    me->unk_54 = 0;
    me->unk_58 = 0;
    me->unk_5C = 0;
    me->unk_60 = 0;
    me->unk_68 = 0;
    me->unk_6C = 0;
    me->unk_90 = 0;
    if (me->unk_D4 == 0 && setup->unk_38 != 0) {
        me->unk_90 = setup->unk_38;
        me->unk_D5 = 1;
    }
    for (s32 i = 0; i < 4; i++) {
        me->unk_34[i] = 0;
        me->unk_44[i] = 0;
        me->unk_70[i] = 0;
        me->unk_80[i] = 0;
    }
    for (s32 i = 0; i < 6; i++) {
        me->unk_238[i] = 0;
    }
    u8 last = me->unk_141;
    me->unk_250 = 0;
    me->unk_251 = 0;
    me->unk_258 = 0;
    me->unk_AC = 0;
    me->unk_AD = 0;
    me->unk_D6 = 0;
    me->unk_D7 = 0;
    me->unk_D8 = 0;
    me->unk_D9 = 0;
    me->unk_94 = 0;
    me->unk_9C = 0;
    me->unk_98 = 0;
    me->unk_A0 = 0;
    me->unk_A4 = 0;
    me->unk_260 = 0.0f;
    me->unk_25C = 0;
    me->unk_13C = 0;
    me->unk_264 = 8;
    me->unk_11A = 0;
    me->unk_140 = last;
}
