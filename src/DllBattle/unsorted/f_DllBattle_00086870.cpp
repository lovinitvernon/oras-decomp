// file: src/main/unsorted/f_DllBattle_00086870.cpp
#include "types.h"

struct Unk_EffectNode {
    u32 unk_0;
    Unk_EffectNode *next;
    u8 unk_8[0x8];
    u8 field_10;
    u8 unk_11[0x7];
    u32 flags;
    u8 unk_1C[0x1F];
    u8 field_3B;
};

struct Unk_EffectMgr {
    u8 unk_0[0x60];
    Unk_EffectNode *head;
};

extern "C" Unk_EffectMgr data_DllBattle_001092B0;

//! DllBattle:0x00086870 f_DllBattle_00086870
extern "C" void f_DllBattle_00086870(u32 a0, u32 a1) {
    Unk_EffectNode *node = data_DllBattle_001092B0.head;
    while (node != 0) {
        if (node->field_3B == a0 && node->field_10 == a1) {
            node->flags |= 0x40000000;
        }
        node = node->next;
    }
}
