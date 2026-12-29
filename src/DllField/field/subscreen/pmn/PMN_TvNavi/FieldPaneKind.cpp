#include "types.h"

// The kind of a pane for an entry.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

class Unk_Freed;
class Unk_Vt8b;
struct Unk_Row22;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000418(void* a0);
void f_DllField_00073D18(void* a0, void* a1, u32 a2, const void* a3, u32 a4);
}

extern const Unk_Row22 data_DllField_000F1E24[0x4C];
extern const s32 data_DllField_000F6E04[8];
extern const u32 data_DllField_000FBAB4[4];

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Row22 {
    u8 unk_0;
    u8 pad_1[0x5];
    u16 unk_6;
    u8 pad_8[0x6];
    u16 unk_E;
    u8 pad_10[0x10];
    u16 unk_20;
};

extern "C" const Unk_Row22 data_DllField_000F1E24[0x4C];

extern "C" const s32 data_DllField_000F6E04[8];

struct Unk_PaneOwner {
    u8 pad_0[0xD0];
    void* unk_D0;

    void* GetPane() const;
};

struct Unk_K30 {
    u8 pad_0[0x10];
    u32 unk_10;
    u8 pad_14[0x19];
    u8 unk_2D;
    u8 pad_2E[0x2];
    u16 unk_30;
};

extern "C" const u32 data_DllField_000FBAB4[4];

struct Unk_AtAA9E8 {
    u8 pad_0[0x10];
    Unk_PaneOwner* unk_10;
    u8 pad_14[0xC];
    void* unk_20;
    u8 pad_24[0x48];
    u32 unk_6C;
    u8 pad_70[0x78];
    u32 unk_E8;
};

//! DllField:0x000AA9E8 f_DllField_000AA9E8 set=fpreg
extern "C" void f_DllField_000AA9E8(Unk_AtAA9E8* a0, const Unk_K30* a1) {
    const u16* id = &a1->unk_30;
    u32 more = a1->unk_2D;
    Unk_PaneOwner* owner = a0->unk_10;
    void* pane;
    pane = owner->unk_D0;
    f_DllField_00073D18(a0, pane, 0, &a1->unk_10, more);
    u32 kind;
    if (*id == 0) {
        f_DllField_00000330(0, 0, 0);
        kind = 0x12;
    } else {
        kind = data_DllField_000FBAB4[*id - 1];
        if (kind == 0x14) {
            if (f_DllField_00000418(a0->unk_20) == 1) {
                kind = 0x15;
            }
        } else if (kind == 0x19) {
            if (f_DllField_00000418(a0->unk_20) == 1) {
                kind = 0x1A;
            }
        } else if (kind == 0x23) {
            if (f_DllField_00000418(a0->unk_20) == 1) {
                kind = 0x24;
            }
        } else if (kind == 0x26) {
            if (f_DllField_00000418(a0->unk_20) == 1) {
                kind = 0x27;
            }
        } else if (kind == 0x28) {
            if (f_DllField_00000418(a0->unk_20) == 1) {
                kind = 0x29;
            }
        }
    }
    u32* to = &a0->unk_6C;
    if (to <= &a0->unk_E8) {
        *to = kind;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
}
