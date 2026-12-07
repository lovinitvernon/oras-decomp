#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D334C_A {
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
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34(u32);
};
struct Unk_000D334C {
    u8 unk_0[0x4];
    Unk_000D334C_A* m_a;
    void f_DllBattle_000D334C(u32 value);
};

// calls virtual function 34 (vtable +0x88) of the object at +4 with its argument
//! DllBattle:0x000D334C f_DllBattle_000D334C
void Unk_000D334C::f_DllBattle_000D334C(u32 value) { m_a->vf34(value); }
