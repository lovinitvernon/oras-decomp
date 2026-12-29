// file: src/DllField/field/mmodel/EffectPush/f_DllField_000DAE0C.cpp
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
void f_DllField_00000EB8(void* scene, void* model);
}

//! DllField:0x000DAE0C f_DllField_000DAE0C
struct Unk_PushWork {
    Unk_Freed* unk_0;
    Unk_Freed* unk_4;
    Unk_Freed* unk_8;
    Unk_Freed* unk_C;
    u8 unk_10;
};

extern "C" u32 f_DllField_000DAE0C(void* a0, void* memory, Unk_Game* game) {
    Unk_PushWork* work = static_cast<Unk_PushWork*>(memory);
    void* scene = game->unk_14->unk_34;
    if (work->unk_10 != 0) {
        delete work->unk_C;
        work->unk_C = 0;
        delete work->unk_0;
        work->unk_0 = 0;
        delete work->unk_4;
        work->unk_4 = 0;
        delete work->unk_8;
        work->unk_8 = 0;
        return 1;
    }
    f_DllField_00000EB8(scene, work->unk_C);
    work->unk_10++;
    return 0;
}
