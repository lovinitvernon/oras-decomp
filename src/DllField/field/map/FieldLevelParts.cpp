#include "types.h"

// Takes away the parts of a level.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Bits3;
struct Unk_Quest;
struct Unk_Scale;

extern "C" {
void f_DllField_00000530(void* a0);
u32 f_DllField_00001110(void* a0);
u32 f_DllField_00001DE0(void* a0);
void f_DllField_00004760(void* a0);
void f_DllField_00091B1C(void* a0);
}

class Unk_Freed {
public:
    virtual ~Unk_Freed();
    void operator delete(void*);
};

struct Unk_Bits3 {
    u16 unk_0;
    u8 unk_2;
};

struct Unk_List3 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;

    ~Unk_List3() {
        if (unk_8 != 0) {
            f_DllField_00000530(unk_8);
            unk_8 = 0;
        }
        unk_4 = 0;
        unk_0 = 0;
    }
};

struct Unk_HoldList {
    u32 unk_0[2];
    Unk_List3 unk_8;

    ~Unk_HoldList() {
        f_DllField_00004760(this);
    }
};

struct Unk_Row11C {
    bool unk_0;
    u8 pad_1[0x3];
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x8];
    u32 unk_14;
    u8 pad_18[0x10];
    void* unk_28;
    Unk_Freed* unk_2C;
    Unk_Freed* unk_30[16];
    u8 pad_70[0x50];
    void* unk_C0;
    Unk_HoldList* unk_C4;
    u8 pad_C8[0x18];
    u32 unk_E0;
};

struct Unk_Level170 {
    u8 pad_0[0x8C];
    Unk_Row11C* unk_8C;
    u32 unk_90;
};

struct Unk_Map170 {
    u8 pad_0[0x170];
    Unk_Level170* unk_170;
};

struct Unk_At85E48 {
    Unk_Map170* unk_0;
    u8 pad_4[0x2C];
    u16 unk_30;
    u8 pad_32[0x12];
    Unk_Freed** unk_44;
};

struct Unk_Quest {
    u8 pad_0[0x1C];
    u32 unk_1C[12];
    u32 unk_4C[2];
};

union Unk_Id {
    u32 unk_0;
    f32 unk_4;
};

extern "C" const f32 data_005A4308;
extern "C" const f32 data_005A430C;
extern "C" void* const data_005A573C;
extern "C" void* data_005F46DC;

struct Unk_Scale {
    u8 pad_0[0x10];
    f32 unk_10;
};

//! DllField:0x00085E48 f_DllField_00085E48 set=fpreg
extern "C" void f_DllField_00085E48(Unk_At85E48* a0) {
    Unk_Level170* level = a0->unk_0->unk_170;
    for (u32 i = 0; i < a0->unk_30; i++) {
        if (f_DllField_00001DE0(a0->unk_44[i]) == 4) {
            u32 id = f_DllField_00001110(a0->unk_44[i]);
            for (u32 k = 0; k < level->unk_90; k++) {
                if (level->unk_8C[k].unk_0 && level->unk_8C[k].unk_14 == id) {
                    f_DllField_00091B1C(&level->unk_8C[k]);
                }
            }
        }
        delete a0->unk_44[i];
    }
    f_DllField_00000530(a0->unk_44);
    a0->unk_44 = 0;
}
