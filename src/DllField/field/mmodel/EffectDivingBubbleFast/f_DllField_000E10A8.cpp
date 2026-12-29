// file: src/DllField/field/mmodel/EffectDivingBubbleFast/f_DllField_000E10A8.cpp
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
void* f_DllField_00066F14(void* a0, u32 a1);
void* f_DllField_000004B0(u32 size, Unk_Heap* heap);
void f_DllField_00005AB8(void* model, Unk_HeapBox* heap, void* a2, void* a3, u32 a4);
void f_DllField_00005AC8(void* scene, void* model, u32 a2, u32 a3);
u32 f_DllField_00005AC0(void* model);
}

//! DllField:0x000E10A8 f_DllField_000E10A8
struct Unk_BubbleWork {
    Unk_HeapBox* unk_0;
    t_0039D2B8* unk_4;
};

inline void* operator new[](u32 size, Unk_Heap* heap) throw() {
    return f_DllField_000004B0(size, heap);
}

static void Make(Unk_BubbleWork* work, Unk_HeapBox* heap) { work->unk_4 = new (heap->unk_4) t_0039D2B8[1]; }

extern "C" u32 f_DllField_000E10A8(void* a0, void* memory, Unk_Game* game, void* a3, Unk_HeapBox* heap,
                                   void* files) {
    Unk_BubbleWork* work = static_cast<Unk_BubbleWork*>(memory);
    void* data = f_DllField_00066F14(game->unk_1C, 0x13);
    work->unk_0 = heap;
    void* scene = game->unk_14->unk_34;
    Make(work, heap);
    f_DllField_00005AB8(work->unk_4, heap, files, data, 0);
    work->unk_4->Show(0);
    f_DllField_00005AC8(scene, work->unk_4, 0, 9);
    work->unk_4->Show(1);
    return f_DllField_00005AC0(work->unk_4);
}
