#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_Part {
    public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18(s8 value);
};

class Unk_Child {
    public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7(s8 value);
};

struct Unk_Cell {
    u8 unk_0;
    u8 unk_1[3];
    Unk_Part* unk_4;
    u8 unk_8[0x50];
};

struct Unk_Ground {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xbc];
    s8 unk_D8;
    u8 pad_D9[0x67];
    u8 unk_140;
    u8 pad_141[0x17];
    Unk_Cell* unk_158;
    u32 unk_15C;
    u8 pad_160[0x10];
    Unk_Child* unk_170[3];
};

extern "C" {
void f_DllBackGround_000001A8(void*, void*);
void f_DllBackGround_00000388(void*, void*);
void f_DllBackGround_00000390(void*, void*);
}

//! DllBackGround:0x000022B8 f_DllBackGround_000022B8
extern "C" void f_DllBackGround_000022B8(Unk_Ground* object) {
    switch (object->unk_140) {
    case 3:
        if (object->unk_158 != 0) {
            for (s32 i = 0; i < 8; ++i) {
                f_DllBackGround_000001A8(object->unk_18, object->unk_158[i].unk_4);
            }
        }
        break;
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
        for (s32 i = 0; i < 3; ++i) {
            if (object->unk_170[i] != 0) {
                f_DllBackGround_00000388(object->unk_18, object->unk_170[i]);
                f_DllBackGround_00000390(object->unk_18, object->unk_170[i]);
            }
        }
        break;
    }
    object->unk_140 = 0;
}

struct Unk_Area {
    u32 unk_0;
    u8 unk_4;
};

extern "C" {
extern Unk_Area data_DllBackGround_000075D4;
void f_DllBackGround_00000180(u32, u32, u32);
}

//! DllBackGround:0x00001A44 f_DllBackGround_00001A44
extern "C" bool f_DllBackGround_00001A44(u32 mode, u32 id) {
    if (mode != 0) {
        f_DllBackGround_00000180(0, 0, 0);
    } else {
        switch (data_DllBackGround_000075D4.unk_4) {
        case 0:
            return true;
        case 1:
            if (id == 0x3B || id == 0x13A || id == 0xEF) {
                return true;
            }
            break;
        case 2:
            if (id == 0x9D || id == 0x130) {
                return true;
            }
            break;
        case 3:
            if (id == 0x101 || id == 0x11C || id == 0x1B4) {
                return true;
            }
            break;
        case 4:
            if (id == 0x39 || id == 0x14A || id == 0x143) {
                return true;
            }
            break;
        case 5:
            if (id == 0x23C || id == 0x4B) {
                return true;
            }
            break;
        }
    }
    return false;
}

//! DllBackGround:0x00001BAC f_DllBackGround_00001BAC
extern "C" void f_DllBackGround_00001BAC(Unk_Ground* object, s8 value) {
    object->unk_D8 = value;
    switch (object->unk_140) {
    case 3:
        if (object->unk_158 != 0) {
            for (s32 i = 0; i < 8; ++i) {
                if (object->unk_158[object->unk_15C].unk_0 == 1) {
                    object->unk_158[i].unk_4->v18(object->unk_D8);
                }
            }
        }
        break;
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
        for (s32 i = 0; i < 3; ++i) {
            if (object->unk_170[i] != 0) {
                object->unk_170[i]->v7(object->unk_D8);
            }
        }
        break;
    }
}
