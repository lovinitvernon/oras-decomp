// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_00046490.cpp
#include "types.h"

// btl::BattleViewSystem slot 68: whether the kind its slot 40 gives for the value is 0x6D or 0x6E.
// Names are guesses.
class Unk_ViewSystem {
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
    virtual void Vf38();
    virtual void Vf39();
    virtual u32 Vf40(u32);
};

//! DllBattle:0x00046490 f_DllBattle_00046490
extern "C" bool f_DllBattle_00046490(Unk_ViewSystem* self, u32 value) {
    u32 kind = self->Vf40(value);
    return kind == 0x6d || kind == 0x6e;
}
