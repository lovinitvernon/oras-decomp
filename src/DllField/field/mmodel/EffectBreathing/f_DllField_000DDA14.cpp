// file: src/DllField/field/mmodel/EffectBreathing/f_DllField_000DDA14.cpp
#include "types.h"
#include "Unk_Vector3.h"

// Effects that field models carry (puddles, bubbles, leaves, hidden shapes) and some cameras.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_HeapBox {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class Unk_Freed {
public:
    virtual ~Unk_Freed();
};

class Unk_EffectModel {
public:
    virtual ~Unk_EffectModel();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void Show(u32 on);
};

// An element of an array of models: made here, 0x90 bytes each.
class t_0039D2B8 {
public:
    t_0039D2B8();
    virtual ~t_0039D2B8();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void Show(u32 on);
    u8 pad_4[0x8C];
};

class t_0039D358 {
public:
    ~t_0039D358();
    u8 pad_0[0x90];
};

class t_DllField_00005B88 {
public:
    t_DllField_00005B88();
    u8 pad_0[0x90];
};

struct Unk_Vec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Scene {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Kinds {
    u8 pad_0[0x1C];
    u8 unk_1C;
};

struct Unk_Zone {
    u8 pad_0[0x2C];
    Unk_Kinds* unk_2C;
};

struct Unk_Map {
    u8 pad_0[0x60];
    Unk_Zone* unk_60;
};

struct Unk_Game {
    u8 pad_0[0x10];
    Unk_Map* unk_10;
    Unk_Scene* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

extern "C" {
void f_DllField_00005AA0(void* scene, void* model);
void f_DllField_00005AA8(void* scene, void* model);
}

//! DllField:0x000DDA14 f_DllField_000DDA14
struct Unk_BreathWork {
    u32 unk_0;
    t_0039D358* unk_4[2];
    u8 pad_C[0x10];
    u8 unk_1C;
};

extern "C" u32 f_DllField_000DDA14(void* a0, Unk_BreathWork* work, Unk_Game* game) {
    switch (work->unk_1C) {
    case 0: {
        void* scene = game->unk_14->unk_34;
        for (s32 i = 0; i < 2; i++) {
            for (s32 j = 0; j < 3; j++) {
                f_DllField_00005AA0(scene, &work->unk_4[i][j]);
                f_DllField_00005AA8(scene, &work->unk_4[i][j]);
            }
        }
        work->unk_1C = 1;
        break;
    }
    case 1:
        for (s32 i = 0; i < 2; i++) {
            if (work->unk_4[i] != 0) {
                delete[] work->unk_4[i];
                work->unk_4[i] = 0;
            }
        }
        return 1;
    }
    return 0;
}
