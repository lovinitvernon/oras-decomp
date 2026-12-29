// file: src/DllField/field/MapFileSimple/f_DllField_000D9DD4.cpp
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

//! DllField:0x000D9DD4 f_DllField_000D9DD4 set=fpreg
struct Unk_RailPlace {
    u32 unk_0[5];
};

struct Unk_Collision {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_MapPart {
    u8 pad_0[0xAC];
    Unk_Collision* unk_AC;
};

struct Unk_FloorWork {
    u8 pad_0[0xC];
    s32 unk_C;
    u8 pad_10[0x4];
    u32 unk_14;
    u8 pad_18[0x168];
    u32 unk_180;
    void Clear() { unk_14 = 0; }
};

extern "C" {
void* f_DllField_00001118(Unk_MapPart* map);
s32 f_DllField_0008B6DC(void* rail);
void f_DllField_0008B67C(void* rail, Unk_RailPlace* out);
s32 f_DllField_00001150(void* a0, const Unk_RailPlace* place);
void f_DllField_0006872C(void* a0, Unk_MapPart* map, Unk_FloorWork* work, u32 a3, Unk_MapPart* from, void* part,
                         void* rail, f32 height);
}

static inline void SetKind(Unk_FloorWork* work, u16 kind) { work->unk_14 = kind; }
static inline void Stand(Unk_MapPart* map, Unk_FloorWork* work, void* rail) {
    Unk_Collision* walls = map->unk_AC;
    void* rails = walls->unk_7C;
    Unk_RailPlace place;
    SetKind(work, 0);
    f_DllField_0008B67C(rail, &place);
    s32 found = f_DllField_00001150(rails, &place);
    if (found != -1) {
        work->unk_C = found;
        work->unk_180 |= 1;
    }
}

extern "C" void f_DllField_000D9DD4(void* a0, Unk_MapPart* map, Unk_FloorWork* work, void* rail, u32 a4, f32 height) {
    void* part = f_DllField_00001118(map);
    if (f_DllField_0008B6DC(rail) != 0) {
        Stand(map, work, rail);
    } else {
        f_DllField_0006872C(a0, map, work, a4, map, part, rail, height);
    }
}
