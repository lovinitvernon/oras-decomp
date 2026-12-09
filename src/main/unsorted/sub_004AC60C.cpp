#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd004AC60C_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
};

struct Unk_Fwd004AC60C {
    u8 unk_0[0x90];
    Unk_Fwd004AC60C_Obj* m_p;
    void sub_004AC60C();
};

// calls virtual slot 26 of the member at +0x90 when it is there
//! code.bin:0x004AC60C sub_004AC60C
void Unk_Fwd004AC60C::sub_004AC60C() {
    if (m_p) {
        m_p->vf26();
    }
}
