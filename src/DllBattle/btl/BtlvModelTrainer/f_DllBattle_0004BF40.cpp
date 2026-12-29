// file: src/DllBattle/btl/BtlvModelTrainer/f_DllBattle_0004BF40.cpp
#include "types.h"

// btl::BtlvModelTrainer slot 32: when its own check (slot 38) says yes, passes the value
// on to the model it holds; always keeps the value. Names and layout are guesses.
class Unk_ModelTrainer {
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

    u8 pad_4[0x4a];
    u8 unk_4E;
    u8 pad_4F[0x108 - 0x4f];
    void* unk_108;
};

extern "C" void f_DllBattle_000014E0(void*, u8);

//! DllBattle:0x0004BF40 f_DllBattle_0004BF40
extern "C" void f_DllBattle_0004BF40(Unk_ModelTrainer* self, u8 value) {
    if (self->Vf38()) {
        f_DllBattle_000014E0(self->unk_108, value);
    }
    self->unk_4E = value;
}
