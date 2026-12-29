#include "types.h"

// Short functions of the pages the map code opens.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Pane {
    u8 pad_0[0xC];
    Unk_Pane* unk_C;
    u8 pad_10[0x18];
    struct { f32 x, y, z; } unk_28;
    u8 pad_34[0x82];
    u8 unk_B6_0 : 4;
    u8 unk_B6_4 : 4;
    u8 unk_B7_0 : 1;
    u8 unk_B7_1 : 7;
};

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_LayoutPart {
    void* unk_0;
    u32 unk_4;
};

class Unk_Closed {
public:
    virtual ~Unk_Closed();
    virtual void vf8();
    virtual void* vfC();
    virtual bool vf10();
};

class Unk_StateOwner;
typedef void (Unk_StateOwner::*Unk_StateEnd)(u16 next);

class Unk_StateOwner {
public:
    u8 pad_0[0x128];
    u16 unk_128;
    u16 unk_12A;
};

struct Unk_NoteSheet {
    u8 pad_0[0x14];
    u32 unk_14;
    u8 pad_18[0xC];
    void* unk_24;
};

struct Unk_WideOwner {
    u8 pad_0[0x430];
    Unk_Closed* unk_430;
    u8 pad_434[1];
    bool unk_435;
    u8 pad_436[0xDA];
    Unk_Closed* unk_510;
    u8 pad_514[0x6C];
    void* unk_580;
    u8 pad_584[0xC];
    void* unk_590;
    u8 pad_594[0x38];
    Unk_NoteSheet* unk_5CC;
    Unk_NoteSheet* unk_5D0;
    u8 pad_5D4[8];
    u8 unk_5DC;
};

struct Unk_Signal {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_MovieState {
    u8 pad_0[0x44];
    Unk_Signal* unk_44;
    u8 pad_48;
    bool unk_49;
};

struct Unk_MovieOwner {
    u8 pad_0[0x24];
    Unk_MovieState* unk_24;
};

struct Unk_FileSlot {
    s32 unk_0;
    u32 unk_4;
    u32 unk_8[3];
};

struct Unk_FileSlots {
    u8 pad_0[8];
    struct { u8 pad_0[0x14]; void* unk_14; }* unk_8;
    Unk_FileSlot unk_C[7];
};

struct Unk_ChoiceOwner {
    u8 pad_0[0x134];
    u32 unk_134[4];
};

struct Unk_TextHeap {
    u32 unk_0;
    void* unk_4;
};

struct Unk_TextOwner {
    u32 unk_0;
    Unk_TextHeap* unk_4;
    u8 pad_8[0x90];
    Unk_LayoutPart unk_98[5];
    u8 pad_C0[4];
    void* unk_C4;

    void* PickFile(void* file) { return file != 0 ? file : unk_C4; }
};

class Unk_Released {
public:
    virtual ~Unk_Released();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14(void* a1);
};

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_000735FC(Unk_Pane* a0, const Unk_Vec* a1);
bool f_DllField_0009B49C(void* a0);
void f_DllField_00000858(void* a0);
void f_DllField_0000D9FC(void* a0, u32 a1);
void f_DllField_000012A0(void* a0);
void f_DllField_00003B20(void* a0);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000820(void* a0);
void* f_DllField_000004F0(void* a0);
bool f_DllField_00001990(void* a0, u32* a1);
bool f_DllField_00003B38(void* a0, u32* a1);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
}

//! DllField:0x000693CC f_DllField_000693CC
extern "C" void f_DllField_000693CC(Unk_TextOwner* owner, f32 x, f32 y) {
    Unk_Pane* pane = f_DllField_00001300(owner->unk_98[0].unk_0, 0x1A);
    Unk_Vec at = reinterpret_cast<Unk_Vec&>(pane->unk_28);
    at.x = x;
    at.y = y;
    f_DllField_000735FC(pane, &at);
}

//! DllField:0x0006B910 f_DllField_0006B910
extern "C" void* f_DllField_0006B910(Unk_WideOwner* owner) {
    void* result = 0;
    if (!owner->unk_435 && owner->unk_430 != 0) {
        result = owner->unk_430->vfC();
        if (result != 0 && owner->unk_430 != 0) {
            delete owner->unk_430;
            owner->unk_430 = 0;
        }
    }
    return result;
}

//! DllField:0x0006CF10 f_DllField_0006CF10 set=fpreg
extern "C" void f_DllField_0006CF10(Unk_WideOwner* owner, u32 a1) {
    if (owner->unk_590 != 0 && !f_DllField_0009B49C(owner->unk_590)) {
        f_DllField_00000858(owner->unk_590);
    }
    if (owner->unk_5CC != 0 && (owner->unk_510 == 0 || !owner->unk_510->vf10())) {
        f_DllField_0000D9FC(owner->unk_5CC, a1);
    }
}

//! DllField:0x0006EA5C f_DllField_0006EA5C
extern "C" void f_DllField_0006EA5C(Unk_TextOwner* owner, u32 index, u32 a2, bool clear, u32 a4) {
    if (clear) {
        f_DllField_000012A0(owner->unk_98[index].unk_0);
    }
    f_DllField_00074630(owner, index, a2, a4);
    for (s32 i = 0; i < 4; i++) {
        f_DllField_00003B20(owner->unk_98[i].unk_0);
    }
}

//! DllField:0x00070664 f_DllField_00070664
extern "C" bool f_DllField_00070664(Unk_MovieOwner* owner) {
    Unk_MovieState* movie = owner->unk_24;
    if (movie == 0 || (movie->unk_49 && (movie->unk_44->unk_14 == 0 || f_DllField_00000820(movie->unk_44->unk_14)))) {
        return true;
    }
    return false;
}

//! DllField:0x000708C4 f_DllField_000708C4
extern "C" void f_DllField_000708C4(u8* owner, Unk_Released** part) {
    if (*part != 0) {
        (*part)->vf14(*reinterpret_cast<void**>(owner + 0x1C));
        void* memory = reinterpret_cast<void**>(*part)[4];
        if (*part != 0) {
            delete *part;
        }
        if (memory != 0) {
            f_DllField_00003D48(f_DllField_00003D40(), memory);
        }
        *part = 0;
    }
}

//! DllField:0x00072EC8 f_DllField_00072EC8 set=fpreg
extern "C" bool f_DllField_00072EC8(Unk_FileSlots* slots) {
    void* files = f_DllField_000004F0(slots->unk_8->unk_14);
    bool busy = false;
    for (u32 i = 0; i < 7; i++) {
        if (slots->unk_C[i].unk_0 != -1 && !f_DllField_00001990(files, slots->unk_C[i].unk_8)) {
            if (!f_DllField_00003B38(files, slots->unk_C[i].unk_8)) {
                busy = true;
            }
        }
    }
    return busy;
}

//! DllField:0x00072F3C f_DllField_00072F3C
extern "C" u32 f_DllField_00072F3C(Unk_ChoiceOwner* owner, bool quiet) {
    for (u32 i = 0; i < 4; i++) {
        if (owner->unk_134[i] != 0) {
            return owner->unk_134[i];
        }
    }
    if (!quiet) {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}
