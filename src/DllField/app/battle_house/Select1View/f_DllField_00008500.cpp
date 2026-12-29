// file: src/DllField/app/battle_house/Select1View/f_DllField_00008500.cpp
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
void f_DllField_00000528(void* a0);
void f_DllField_00000530(void* a0);
void f_DllField_00000240(void* a0);
void f_DllField_00000248(void* a0);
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

//! DllField:0x00008500 _ZN3app12battle_house11Select1ViewD1Ev set=fpreg
namespace app {
namespace battle_house {

class Unk_InputListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_BarListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

class Unk_PaneListener {
public:
    virtual void vf0();
};

class Select1View : public t_DllField_00000258, public Unk_InputListener, public Unk_BarListener, public Unk_PaneListener {
public:
    virtual ~Select1View();

    u8 pad_80[0xc];
    Unk_FreedByCall* unk_8C;
    u8 pad_90[0xc];
    Unk_ReleasedByCall* unk_9C;
    u8 pad_A0[4];
    Unk_ReleasedByCall* unk_A4;
    t_DllField_00000538* unk_A8;
    u8 pad_AC[8];
    void* unk_B4;
    Unk_FreedByCall* unk_B8;
    u8 pad_BC[0x108];
    Unk_FreedByCall* unk_1C4;
    u8 pad_1C8[0x1040];
    Unk_FreedByCall* unk_1208;
};

Select1View::~Select1View() {
    f_DllField_00000528(unk_A4);
    f_DllField_00000528(unk_9C);
    if (unk_B4 != 0) {
        f_DllField_00000530(unk_B4);
        unk_B4 = 0;
    }
    if (unk_B8 != 0) {
        delete unk_B8;
        unk_B8 = 0;
    }
    if (unk_9C != 0) {
        unk_9C->Release();
        unk_9C = 0;
    }
    if (unk_1208 != 0) {
        delete unk_1208;
        unk_1208 = 0;
    }
    if (unk_1C4 != 0) {
        delete unk_1C4;
        unk_1C4 = 0;
    }
    if (unk_A4 != 0) {
        unk_A4->Release();
        unk_A4 = 0;
    }
    if (unk_A8 != 0) {
        delete unk_A8;
        unk_A8 = 0;
    }
    if (unk_8C != 0) {
        delete unk_8C;
        unk_8C = 0;
    }
    f_DllField_00000248(this);
}

}
}
