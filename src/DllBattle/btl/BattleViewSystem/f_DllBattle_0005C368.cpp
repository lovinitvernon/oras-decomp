// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_0005C368.cpp
#include "types.h"

// BattleViewSystem slot 95 (a guess at what it does): asks the view for an id
// by its slot 31 and looks that id up in the list object at +0xC. The class,
// its fields and names are guesses: only the offsets and slots are the game's.

extern "C" u8 f_DllBattle_0005C39C(void* list, u32 id, u32 skip);

class Unk_ViewSystem95 {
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
    virtual u32 GetId();  // slot 31
    u8 unk_4[0x8];
    void* list;  // +0xC
};

//! DllBattle:0x0005C368 f_DllBattle_0005C368
extern "C" u8 f_DllBattle_0005C368(Unk_ViewSystem95* view, u32 skip) {
    return f_DllBattle_0005C39C(view->list, view->GetId(), skip);
}
