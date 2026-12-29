// file: src/DllField/field/FieldStereoCamera/f_DllField_000D8F74.cpp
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
}

//! DllField:0x000D8F74 f_DllField_000D8F74
struct Unk_Kind {
    const Unk_Kind* unk_0;
};

class Unk_Part {
public:
    virtual void vf00();
    virtual void vf04();
    virtual const Unk_Kind* GetKind();
};

struct Unk_At20 {
    u8 pad_0[0x20];
    Unk_Part* unk_20;
};

extern "C" const Unk_Kind data_006172E0;

static inline Unk_Part* Cast(Unk_Part* part, const Unk_Kind* wanted) {
    Unk_Part* none = 0;
    if (part != 0) {
        const Unk_Kind* kind = part->GetKind();
        do {
            if (kind == wanted) {
                return part;
            }
            kind = kind->unk_0;
        } while (kind != 0);
    }
    return none;
}

extern "C" Unk_Part* f_DllField_000D8F74(Unk_At20* a0) {
    return Cast(a0->unk_20, &data_006172E0);
}
