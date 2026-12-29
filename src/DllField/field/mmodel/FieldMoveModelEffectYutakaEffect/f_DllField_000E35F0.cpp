// file: src/DllField/field/mmodel/FieldMoveModelEffectYutakaEffect/f_DllField_000E35F0.cpp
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
void f_DllField_00003900(void* a0, const Vec3* a1);
void* f_DllField_00066F14(void* a0, u32 a1);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00005AB8(void* model, Unk_HeapBox* heap, void* a2, void* a3, u32 a4);
void f_DllField_00005AC8(void* scene, void* model, u32 a2, u32 a3);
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

//! DllField:0x000E35F0 f_DllField_000E35F0 set=fpreg
struct Unk_Files {
    Unk_HeapBox* heap;
    void* files;
};

static inline const Vec3* CameraPlace() {
    if (data_DllField_00142190 == 0) {
        f_DllField_00000420(0, 0, 0);
        Unk_Camera* camera = data_DllField_00142190;
        return camera != 0 ? camera->unk_18 : 0;
    }
    return data_DllField_00142190->unk_18;
}

static void TakePlace(Vec3* place) { *place = *CameraPlace(); }

extern "C" void f_DllField_000E35F0(void* a0, void* memory, Unk_Game* game, void* a3, Unk_HeapBox* heap, void* files) {
    Unk_ModelWork* work = static_cast<Unk_ModelWork*>(memory);
    void* scene = game->unk_14->unk_34;
    Vec3 place;
    TakePlace(&place);
    void* data = f_DllField_00066F14(game->unk_1C, 0xAC);
    work->unk_0 = new (heap->unk_4) t_DllField_00005B88;
    f_DllField_00005AB8(work->unk_0, heap, files, data, 0);
    f_DllField_00003900(work->unk_0, &place);
    f_DllField_00005AC8(scene, work->unk_0, 0, 0);
    work->unk_4 = 0;
    work->unk_5 = 0;
}
