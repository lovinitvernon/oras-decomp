// file: src/DllField/app/pss/pss_top_list/Graphic/f_DllField_000E8F58.cpp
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

//! DllField:0x000E8F58 _ZThn116_N3app3pss12pss_top_list7Graphic7Handle4Ej
class Unk_Doll {
public:
    u8 pad_0[0x38ED];
    bool unk_38ED;
};

struct Unk_Info {
    u32 unk_0[4];
};

class Unk_Sounds {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual s32 Find(const Unk_Info* info);
};

extern "C" {
u32 f_DllField_00092888(Unk_Doll* doll, u32 state, Unk_Info* info);
void f_DllField_000004C0(void* a0, u32 state, s32 sound);
}

namespace app {
namespace pss {
namespace pss_top_list {

class Unk_GraphicBase {
public:
    virtual void Vf0();
    u8 pad_4[0xC];
    void* unk_10;
    u8 pad_14[0x60];
};

class Unk_GraphicListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Handle4(u32 state);
};

class Graphic : public Unk_GraphicBase, public Unk_GraphicListener {
public:
    virtual void Handle4(u32 state);
    Unk_Doll* GetDoll(u32 at) const { return unk_84[at]; }
    u8 unk_78;
    u8 unk_79;
    u8 pad_7A[0xA];
    Unk_Doll* unk_84[3];
    u8 pad_90[0x4];
    Unk_Sounds* unk_94;
};

static bool Hits(Graphic* me, u32 state, u32 at, Unk_Info* info) { return f_DllField_00092888(me->unk_84[at], state, info) != 0; }

void Graphic::Handle4(u32 state) {
    if (state == 0xC4 || state == 0xCC || state == 0xD4) {
        u32 i = 0;
        while (true) {
            Unk_Doll* doll = unk_84[i];
            i++;
            if (doll != 0) {
                doll->unk_38ED = true;
            }
            if (i >= 3) {
                break;
            }
        }
    }
    for (u32 i = 0; i < 3; i++) {
        if (unk_78 != 0 && unk_79 != i) {
            continue;
        }
        Unk_Info info;
        if (Hits(this, state, i, &info) && unk_94 != 0) {
            s32 sound = unk_94->Find(&info);
            if (sound >= 0) {
                f_DllField_000004C0(unk_10, state, sound);
            }
            return;
        }
    }
}

}
}
}
