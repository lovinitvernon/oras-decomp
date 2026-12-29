// file: src/DllField/field/MsgWinUnit/f_DllField_000E8D28.cpp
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
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
bool f_DllField_00000AD8(u32 a0, s32 a1);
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

//! DllField:0x000E8D28 _ZThn108_N5field10MsgWinUnit7Handle0Ej
namespace field {

class Unk_MsgWinUnitBase {
public:
    virtual void Vf0();
    u8 pad_4[0x68];
};

class Unk_MsgWinUnitListener {
public:
    virtual bool Handle0(u32 state);
};

class MsgWinUnit : public Unk_MsgWinUnitBase, public Unk_MsgWinUnitListener {
public:
    virtual bool Handle0(u32 state);
    u8 pad_70[0x78];
    u32 unk_E8;
};

bool MsgWinUnit::Handle0(u32 state) {
    switch (state) {
    case 3:
        unk_E8 = 0x60026;
        f_DllField_00000328(0x60026, 0, -1, 0);
        return false;
    case 5:
    case 6:
        if (!f_DllField_00000AD8(unk_E8, -1)) {
            return true;
        }
        return false;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return false;
}

}
