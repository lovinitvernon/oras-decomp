#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 120 bytes.
// GraphicWork is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllTownmap_000003D0(u32, u32);
u32 f_DllTownmap_000001C0(u32, u32, u32*);
void f_DllTownmap_000001C8(u32, u32, u32, u32);
void f_DllTownmap_000001F8(u32, u32);
void f_DllTownmap_000060E4(void*, u32);
void f_DllTownmap_00005FC4(void*, u32, u32);
u32 f_DllTownmap_000064CC(void*, u32);
void f_DllTownmap_0000622C(void*);
}

class Unk_Cursor {
public:
    void SetActive(u8 active) { unk_7C = active; }

    u8 pad_0[0x7c];
    u8 unk_7C;
};

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4(u32);
};

namespace app {
namespace townmap {

class Unk_GraphicWorkBase {
public:
    virtual void Vf0();

    u8 pad_4[0x74];
};

class Unk_GraphicWorkListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(u32 a1);
};

class GraphicWork : public Unk_GraphicWorkBase, public Unk_GraphicWorkListener {
public:
    virtual void Handle3(u32 a1);

    u8 pad_7C[0x18];
    u32 unk_94;
    u8 pad_98[0x4];
    Unk_Object* unk_9C;
    u32 unk_A0;
    u8 pad_A4[0x4];
    u8 unk_A8;
    u8 pad_A9[0x1b];
    Unk_Cursor* unk_C4;
    u8 pad_C8[0x14];
    u32 unk_DC;
};

//! DllTownmap:0x00001E6C _ZN3app7townmap11GraphicWork7Handle3Ej
//! DllTownmap:0x0000C664 _ZThn120_N3app7townmap11GraphicWork7Handle3Ej
void GraphicWork::Handle3(u32 a1) {
    if (unk_A8 != 0) {
        if (unk_9C != 0) {
            unk_9C->Vf4(a1);
        }
        return;
    }
    if (!f_DllTownmap_000003D0(unk_A0, 0x24)) {
        return;
    }
    switch (unk_DC) {
    case 0: {
        u32 place;
        if (f_DllTownmap_000001C0(unk_94, a1, &place)) {
            f_DllTownmap_000001C8(0x60001, 0, 0xFFFFFFFF, 0);
            f_DllTownmap_000001F8(unk_A0, 0);
            f_DllTownmap_000060E4(this, 0);
            f_DllTownmap_00005FC4(this, a1, place);
            unk_C4->SetActive(1);
        }
        break;
    }
    case 1:
        if (f_DllTownmap_000064CC(this, a1)) {
            f_DllTownmap_000001C8(0x60001, 0, 0xFFFFFFFF, 0);
            f_DllTownmap_0000622C(this);
        }
        break;
    }
}

}
}
