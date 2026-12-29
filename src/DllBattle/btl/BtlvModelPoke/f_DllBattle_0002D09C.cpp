// file: src/DllBattle/btl/BtlvModelPoke/f_DllBattle_0002D09C.cpp
#include "types.h"

// btl::BtlvModelPoke method: when its own check (slot 38) says yes, passes the value
// on to the model it holds. Names and layout are guesses.
class Unk_ModelPoke {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16();
    virtual void Vf17();
    virtual void Vf18();
    virtual void Vf19();
    virtual void Vf20();
    virtual void Vf21();
    virtual void Vf22();
    virtual void Vf23();
    virtual void Vf24();
    virtual void Vf25();
    virtual void Vf26();
    virtual void Vf27();
    virtual void Vf28();
    virtual void Vf29();
    virtual void Vf30();
    virtual void Vf31();
    virtual void Vf32();
    virtual void Vf33();
    virtual void Vf34();
    virtual void Vf35();
    virtual void Vf36();
    virtual void Vf37();
    virtual bool Vf38();

    u8 pad_4[0x160];
    void* unk_164;
};

extern "C" void f_DllBattle_00000B00(void*, u32);

//! DllBattle:0x0002D09C f_DllBattle_0002D09C set=fpreg
extern "C" void f_DllBattle_0002D09C(Unk_ModelPoke* self, u32 value) {
    if (self->Vf38()) {
        f_DllBattle_00000B00(self->unk_164, value);
    }
}
