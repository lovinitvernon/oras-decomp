// file: src/DllField/app/pss/pss_user_notify/GraphicWork/f_DllField_000E9028.cpp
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

//! DllField:0x000E9028 _ZThn116_N3app3pss15pss_user_notify11GraphicWork7Handle0Ejh
namespace app {
namespace pss {
namespace pss_user_notify {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();
    u8 pad_4[0x70];
};

class Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u8 a2);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual u32 Handle0(u32 a1, u8 a2);
    u8 pad_78[0x15];
    u8 unk_8D;
};

u32 GraphicWork::Handle0(u32 a1, u8 a2) {
    unk_8D = a2;
    return 1;
}

}
}
}
