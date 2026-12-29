// file: src/DllBattle/btl/BtlvModel/f_DllBattle_000CF7EC.cpp
#include "types.h"

// BtlvModel slot 54 (a guess at what it does): when the model answers yes on
// slot 38 and has its object at +0x100, hands two values of its scene part to
// it. The classes, fields and names are guesses: only the offsets and slots are
// the game's.

struct Unk_ModelScenePart {
    u32 unk_0;  // +0x7C in the scene
    u8 pad_4[0x170];
    u32 unk_174;  // +0x1F0 in the scene
};

struct Unk_ModelScene {
    u8 pad_0[0x7c];
    Unk_ModelScenePart part;  // +0x7C
};

class Unk_Model54 {
public:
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
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual u32 IsShown();  // slot 38
    u8 pad_4[0xb4];
    Unk_ModelScene* scene;  // +0xB8
    u8 pad_BC[0x44];
    void* object;  // +0x100
};

extern "C" {
void f_DllBattle_00001EF0(void* object, u32 a, u32 b);

//! DllBattle:0x000CF7EC f_DllBattle_000CF7EC
void f_DllBattle_000CF7EC(Unk_Model54* model) {
    if (model->IsShown() != 0 && model->object != 0) {
        Unk_ModelScenePart* part = &model->scene->part;
        f_DllBattle_00001EF0(model->object, part->unk_0, part->unk_174);
    }
}
}
