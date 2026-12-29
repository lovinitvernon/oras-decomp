#include "types.h"

// The start of the page that asks for a name. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

extern "C" void* memset(void* to, int value, u32 size);

class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a1);
};

class Unk_Judge {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
};

struct Unk_Game {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
    u8 pad_18[0x17C];
    Unk_Judge* unk_194;
    Unk_Judge* unk_198;
};

struct Unk_GameHold {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[0x4];
    void* unk_24;
    u8 pad_28[0x10];
    void* unk_38;
};

struct Unk_Param28 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    bool unk_C;
    u8 pad_D[0x3];
    u32 unk_10;
    void* unk_14;
    void* unk_18;
    u16 unk_1C;
    u16 unk_1E[3];
    u8 unk_24;
};

struct Unk_Page28 {
    u8 pad_0[0x18];
    Unk_GameHold* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    void* unk_24;
    Unk_Param28* unk_28;
    u32 unk_2C;
    u8 pad_30[0x34];
    void* unk_64;
    u32 unk_68;
    u32 unk_6C;
    u8 pad_70[0x8];
    u32 unk_78[4];
};

extern "C" {
u32 f_DllField_000005E8(void* a0, void* a1);
u8 f_DllField_00003CD0(void* a0);
void f_DllField_0007AFC4(u16* a0, const u16* a1);
Unk_Opened* f_DllField_00003CD8(void* a0, Unk_Param28* a1);
}

//! DllField:0x0006F3E4 f_DllField_0006F3E4 set=fpreg
extern "C" void f_DllField_0006F3E4(Unk_Page28* page, const u16* name) {
        Unk_Param28* param = page->unk_28;
        memset(param, 0, sizeof(Unk_Param28));
        param->unk_0 = page->unk_2C;
        param->unk_4 = page->unk_68;
        param->unk_8 = page->unk_6C;
        param->unk_10 = f_DllField_000005E8(page->unk_64, page->unk_78);
        param->unk_14 = page->unk_18->unk_1C->unk_0 + 0x3994;
        param->unk_18 = page->unk_18->unk_1C->unk_14;
        param->unk_24 = f_DllField_00003CD0(param->unk_18);
        if (name == 0) {
            param->unk_C = true;
        } else {
            param->unk_C = false;
            u16* to = param->unk_1E;
            f_DllField_0007AFC4(to, name);
        }
        page->unk_20 = f_DllField_00003CD8(page->unk_1C, param);
        page->unk_20->vf08(page->unk_1C);
}
