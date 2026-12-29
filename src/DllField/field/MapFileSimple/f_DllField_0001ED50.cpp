// file: src/DllField/field/MapFileSimple/f_DllField_0001ED50.cpp
#include "Unk_Vector3.h"

// Steps of the field's map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Heap;

struct Unk_Set48 {
    u8 pad_0[0x50];
    void* unk_50;
};

struct Unk_Part24 {
    u8 pad_0[0x5C];
    u8 unk_5C;
    u8 pad_5D[0x17F];
    bool unk_1DC;
};

struct Unk_From14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Loader {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x14];
    Unk_From14* unk_1C;
    Unk_Set48* unk_20;
    Unk_Part24* unk_24;
    void* unk_28;
    u32 unk_2C;
    u8 unk_30;
};

struct Unk_Message {
    u8 pad_0[0x20];
    u8 unk_20[0x58];
    void* unk_78;
    u8 pad_7C[0x34];
    u8 unk_B0;
    u8 pad_B1[3];
    u16 unk_B4;
    u8 pad_B6[9];
    u8 unk_BF;
};

struct Unk_PlayerGrid {
    u8 pad_0[0x6BF];
    u8 unk_6BF;
    u8 pad_6C0[0x101];
    u8 unk_7C1;
    u8 unk_7C2;
    u8 unk_7C3;
    Vec3 unk_7C4;
};

struct Unk_PositionRail {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[8];
    u32 unk_10;
    u32 unk_14;
    f32 unk_18;
    f32 unk_1C;
};

struct Unk_MapPlace {
    u8 pad_0[0xC];
    s32 unk_C;
    f32 unk_10;
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
};

struct Unk_RailPlace {
    u8 unk_0[0x14];
};

struct Unk_MapOwner {
    u8 pad_0[0xAC];
    struct {
        u8 pad_0[0x7C];
        void* unk_7C;
    } *unk_AC;
};

struct Unk_AnimationState {
    u8 pad_0[0x1E0];
    bool unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 m_state;
        u16 m_both;
    };
    u16 unk_23E;

    void Set(u32 change, u16 count) {
        if (m_state != 7) {
            unk_23E = count;
            m_both = (m_both & ~0xFF00) | (change << 8);
        }
    }
    void Restart() { Set(1, 0); }
};

struct Unk_WaitWork {
    u8 unk_0[0x1E];
    s8 unk_1E;
};

struct Unk_WaitStep {
    void* m_character;
    u8 pad_4[0xC];
    Unk_WaitWork unk_10;
};

struct Unk_Args {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_ArgLevel {
    u8 pad_0[0x48];
    struct {
        u8 pad_0[0x108];
        void* unk_108;
    } *unk_48;
};

struct Unk_ArgContext {
    u8 pad_0[0xC];
    Unk_ArgLevel* unk_C;
    u8 pad_10[0xC];
    void** unk_1C;
};

struct Unk_WalkPlace {
    u16 unk_0;
    u8 pad_2[2];
    f32 unk_4[10];
};

struct Unk_Walk {
    void* unk_0;
    void* unk_4;
    Unk_WalkPlace unk_8;
    bool unk_34;
};

struct Unk_RailCopy {
    u8 pad_0[0x10];
    Vec3 unk_10;
    u8 pad_1C[0x1C];
};

struct Unk_QuestRow {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
};

struct Unk_Save {
    u8* unk_0;
};

struct Unk_PostItem {
    u8 pad_0[4];
    Unk_Heap* unk_4;
    Unk_Save* unk_8;
    void* unk_C;
    void* unk_10;
};

extern "C" {
void* f_DllField_00001118(void* a0);
u8 f_DllField_0008B6DC(void* a0);
void f_DllField_0008B67C(void* a0, Unk_RailPlace* out);
s32 f_DllField_00001150(void* a0, Unk_RailPlace* a1);
void f_DllField_0001E57C(void* a0, Unk_MapOwner* a1, Unk_MapPlace* a2, u32 a3, f32 a4, Unk_MapOwner* a5, void* a6, void* a7);
}

//! DllField:0x0001ED50 f_DllField_0001ED50 set=fpreg
static void Read(void* position, Unk_RailPlace* place, Unk_MapPlace* out, u32 kind) {
    out->unk_14 = kind;
    f_DllField_0008B67C(position, place);
}
static void PutOnRail(Unk_MapOwner* owner, Unk_MapPlace* out, void* position) {
    void* map = owner->unk_AC->unk_7C;
    Unk_RailPlace place;
    Read(position, &place, out, 0);
    s32 id = f_DllField_00001150(map, &place);
    if (id != -1) {
        out->unk_C = id;
        out->unk_180 |= 1;
    }
    out->unk_10 = 0.0f;
    out->unk_180 |= 0x10000;
}
extern "C" void f_DllField_0001ED50(void* a0, Unk_MapOwner* owner, Unk_MapPlace* out, void* position, u32 a4, f32 height) {
    void* part = f_DllField_00001118(owner);
    if (f_DllField_0008B6DC(position)) {
        PutOnRail(owner, out, position);
        return;
    }
    f_DllField_0001E57C(a0, owner, out, a4, height, owner, part, position);
}
