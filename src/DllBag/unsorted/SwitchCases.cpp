#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBag_00000218(u32, u32, u32);
void f_DllBag_00000328(void*);
void f_DllBag_000006E0(void*);
}

struct Unk_BagLoad {
    u8 pad_0[0x48];
    void** unk_48;
    u32 unk_4C;
};

struct Unk_BagLoader {
    u8 pad_0[0x8];
    Unk_BagLoad unk_8;
};

//! DllBag:0x000090F0 f_DllBag_000090F0
extern "C" void f_DllBag_000090F0(Unk_BagLoader* object) {
    Unk_BagLoad* load = &object->unk_8;
    if (load->unk_48 != 0) {
        switch (load->unk_4C) {
        case 0:
            f_DllBag_00000218(0, 0, 0);
            break;
        case 1:
            f_DllBag_00000328(*load->unk_48);
            break;
        case 2:
        case 3:
        case 4:
            break;
        }
        f_DllBag_000006E0(load->unk_48);
        load->unk_48 = 0;
        load->unk_4C = 0;
    }
}

struct Unk_BagRoot {
    u8 pad_0[0x8];
    void* unk_8;
};

struct Unk_BagWork {
    Unk_BagRoot* unk_0;
    u8 pad_4[0x20];
    void* unk_24;
    u8 pad_28[0x9c];
    u16 unk_C4;
};

struct Unk_BagMenu {
    u8 pad_0[0x58];
    Unk_BagWork* unk_58;
};

extern "C" {
void f_DllBag_000001E8(void*, u32, u32, u32);
void f_DllBag_000002A8(void*);
void f_DllBag_000002B0(void*);
bool f_DllBag_000002B8(void*);
u32 f_DllBag_000002C0(void*);
u32 f_DllBag_00002B48(Unk_BagMenu*);
void f_DllBag_0000AC64(Unk_BagMenu*);
void f_DllBag_0000BF74(Unk_BagRoot*, u32);
}

//! DllBag:0x0000F1F4 f_DllBag_0000F1F4
extern "C" u32 f_DllBag_0000F1F4(Unk_BagMenu* object) {
    Unk_BagWork* work = object->unk_58;
    f_DllBag_000002A8(work->unk_24);
    f_DllBag_000002B0(work->unk_24);
    if (f_DllBag_000002B8(work->unk_24)) {
        u32 choice = f_DllBag_000002C0(work->unk_24);
        f_DllBag_0000AC64(object);
        f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 0);
        switch (choice) {
        case 0:
        case 1:
        case 2:
        case 3:
            f_DllBag_0000BF74(work->unk_0, 0);
            work->unk_C4 = choice;
            return f_DllBag_00002B48(object);
        case 4:
            return 0xF;
        }
    }
    return 0x1C;
}

class Unk_ChoiceWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void Update();
    u8 pad_4[0x84];
    u32 unk_88;
};

struct Unk_Choice {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    u8 pad_10[0x8];
    void* unk_18;
    u8 pad_1C[0x4];
    u8 unk_20;
    u8 pad_21[0x3];
    Unk_ChoiceWindow* unk_24;
};

extern "C" {
bool f_DllBag_000004C0(void*, u32, u32);
u32 f_DllBag_00000610(void*);
u32 f_DllBag_00000618(void*);
bool f_DllBag_00000738(void*, u32);
}

//! DllBag:0x00013DB4 f_DllBag_00013DB4
extern "C" u32 f_DllBag_00013DB4(Unk_Choice* object) {
    if (object->unk_20 == 0) {
        object->unk_24->Update();
        switch (object->unk_24->unk_88) {
        case 1:
        case 2:
        case 4:
        case 5:
            return 0;
        case 3:
            return 2;
        case 0:
            break;
        }
    }
    object->unk_20 = 0;
    switch (f_DllBag_00000610(object->unk_18)) {
    case 1:
    case 2:
    case 4:
        object->unk_20 = 1;
        return 0;
    case 3:
        return f_DllBag_00000618(object->unk_18) + 5;
    case 0:
        break;
    }
    if (f_DllBag_000004C0(object->unk_C, 0x10, 0)) {
        return 1;
    }
    if (f_DllBag_00000738(object->unk_4, 4)) {
        return 3;
    }
    if (f_DllBag_00000738(object->unk_4, 8)) {
        return 4;
    }
    return 0;
}
