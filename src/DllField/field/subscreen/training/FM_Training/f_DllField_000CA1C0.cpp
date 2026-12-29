// file: src/DllField/field/subscreen/training/FM_Training/f_DllField_000CA1C0.cpp
#include "types.h"

// Events, views and drawing steps of the field module.
// The names Unk_... are guesses: only the offsets, the values and the calls are the game's.

class Unk_FreedByCall {
public:
    virtual ~Unk_FreedByCall();
};

class Unk_ReleasedByCall {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
};

extern "C" {
void f_DllField_00000240(void* a0);
void f_DllField_000002D8(void* a0);
u32 f_DllField_000713C0(void* a0);
void f_DllField_000712E4(void* a0);
void* f_DllField_000004F0(void* a0);
void f_DllField_00001998(void* a0, u32 a1);
}

class t_DllField_00000538 {
public:
    ~t_DllField_00000538();
    void operator delete(void* memory) { f_DllField_00000240(memory); }
};

class t_DllField_00000258 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllField_00000258();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 pad_4[0x70];
};

struct Unk_TrainingHeap {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_TrainingPart {
    u8 pad_0[0x90];
    Unk_FreedByCall* unk_90;
    void operator delete(void* memory) { f_DllField_00000240(memory); }
};

//! DllField:0x000CA1C0 _ZN5field9subscreen8training11FM_TrainingD1Ev set=fpreg
namespace field {
namespace subscreen {

class FM_Base {
public:
    virtual ~FM_Base() {}
    u32 unk_4;
    Unk_TrainingHeap* unk_8;
    u8 pad_C[0xb4];
    Unk_FreedByCall* unk_C0;
};

namespace training {

class FM_Training : public FM_Base {
public:
    virtual ~FM_Training();

    u8 pad_C4[0x2c];
    Unk_FreedByCall* unk_F0;
    void* unk_F4[6];
    Unk_FreedByCall* unk_10C[4];
    Unk_FreedByCall* unk_11C;
    void* unk_120;
    u8 pad_124[0x13c];
    Unk_TrainingPart* unk_260;
};

FM_Training::~FM_Training() {
    for (s32 i = 0; i < 6; i++) {
        if (unk_F4[i] != 0) {
            f_DllField_000002D8(unk_F4[i]);
        }
    }
    for (s32 i = 0; i < 4; i++) {
        if (unk_10C[i] != 0) {
            delete unk_10C[i];
            unk_10C[i] = 0;
        }
    }
    if (unk_120 != 0) {
        f_DllField_000002D8(unk_120);
        unk_120 = 0;
    }
    if (unk_11C != 0) {
        delete unk_11C;
        unk_11C = 0;
    }
    Unk_TrainingPart* part = unk_260;
    if (part != 0) {
        if (part->unk_90 != 0) {
            delete part->unk_90;
            part->unk_90 = 0;
        }
        f_DllField_00000240(part);
        unk_260 = 0;
    }
    if (unk_F0 != 0) {
        delete unk_F0;
        unk_F0 = 0;
    }
    f_DllField_000713C0(this);
    if (unk_C0 != 0) {
        delete unk_C0;
    }
    f_DllField_000712E4(this);
    f_DllField_00001998(f_DllField_000004F0(unk_8->unk_14), 0x82);
}

}
}
}
