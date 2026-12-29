// file: src/DllField/field/mmodel/FieldMoveModelEffectWaterSurface/f_DllField_000E34CC.cpp
#include "types.h"
#include "Unk_Vector3.h"

// Effects of field moves, a postman's words, and a few windows of the field.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_HeapBox {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class t_DllField_00005B88 {
public:
    t_DllField_00005B88();
    u8 pad_0[0x90];
};

struct Unk_Scene {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_Game {
    u8 pad_0[0x14];
    Unk_Scene* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

struct Unk_Camera {
    u8 pad_0[0x18];
    const Vec3* unk_18;
};

struct Unk_ModelWork {
    t_DllField_00005B88* unk_0;
    u8 unk_4;
    u8 unk_5;
};

extern "C" {
extern Unk_Camera* data_DllField_00142190;
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
}

inline void* operator new(u32 size, Unk_Heap* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

inline Unk_Camera* GetCamera() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    return data_DllField_00142190;
}

//! DllField:0x000E34CC f_DllField_000E34CC
struct Unk_WaterWork {
    void* unk_0;
    u8 pad_4[0x20];
    u8 unk_24;
    u8 unk_25;
};

extern "C" {
void f_DllField_000E3C4C(void* a0, Unk_WaterWork* work, Unk_Game* game, void* a3, Unk_HeapBox* heap, void* files);
u32 f_DllField_00000D90(void* a0);
void f_DllField_00065E28(void* a0, void* a1);
void f_DllField_00065D44(void* a0, void* a1);
}

static inline void Mark(Unk_WaterWork* work, u32 kind, u8 on) {
    if (kind == 0x113 || kind == 0xFD || kind == 0x109) {
        work->unk_25 = on;
    }
}

extern "C" void f_DllField_000E34CC(void* a0, Unk_WaterWork* work, Unk_Game* game, void* a3, Unk_HeapBox* heap,
                                    void* files) {
    f_DllField_000E3C4C(a0, work, game, a3, heap, files);
    if (work->unk_24) {
        u32 kind = f_DllField_00000D90(work->unk_0);
        Mark(work, kind, 1);
        f_DllField_00065E28(a0, work);
        f_DllField_00065D44(a0, work);
    }
}
