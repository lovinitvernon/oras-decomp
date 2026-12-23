#include "DllBattle/EventHandlers.h"

// shows a pokemon's effect, by how much of it is left. All names are guesses.

struct Unk_Work {
    u8 pad_0[0x8fc];
    void* unk_8FC;
};

class Unk_Scene {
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
    virtual Unk_BattlePokemon* Vf16(u32);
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
    virtual void* Vf31();
    virtual void Vf32();
    virtual void* Vf33(u32);
    virtual void Vf34();
    virtual u32 Vf35(void*, u32);
    virtual void Vf36();
    virtual void Vf37();
    virtual void Vf38();
    virtual void Vf39();
    virtual void Vf40();
    virtual void Vf41();
    virtual void Vf42();
    virtual void Vf43();
    virtual void Vf44();
    virtual void Vf45();
    virtual void Vf46();
    virtual void Vf47();
    virtual void Vf48();
    virtual void Vf49();
    virtual void Vf50();
    virtual void Vf51();
    virtual void Vf52();
    virtual void Vf53();
    virtual void Vf54();
    virtual void Vf55();
    virtual void Vf56();
    virtual void Vf57();
    virtual void Vf58();
    virtual void Vf59();
    virtual void Vf60();
    virtual void Vf61();
    virtual void Vf62();
    virtual void Vf63();
    virtual void Vf64();
    virtual void Vf65();
    virtual void Vf66();
    virtual void Vf67();
    virtual void Vf68();
    virtual void Vf69();
    virtual void Vf70();
    virtual void Vf71();
    virtual void Vf72();
    virtual void Vf73();
    virtual void Vf74();
    virtual void Vf75();
    virtual void Vf76();
    virtual void Vf77();
    virtual void Vf78();
    virtual void Vf79();
    virtual void Vf80();
    virtual void Vf81();
    virtual void Vf82();
    virtual void Vf83();
    virtual void Vf84();
    virtual void Vf85();
    virtual void Vf86();
    virtual void Vf87();
    virtual void Vf88();
    virtual void Vf89();
    virtual bool Vf90();

    void* unk_4;
    u32 unk_8;
    Unk_Flow* unk_C;
    u8 pad_10[0x180];
    Unk_Work* unk_190;
};

extern "C" {
void f_DllBattle_00064200(void*, u32, u32, u32);
u32 f_DllBattle_00077DCC(Unk_Flow*, Unk_BattlePokemon*);
}

//! DllBattle:0x00064100 f_DllBattle_00064100
extern "C" void f_DllBattle_00064100(Unk_Scene* scene, bool first) {
    u32 place;
    if (first) {
        place = scene->Vf35(scene->Vf31(), 0);
    } else {
        place = scene->Vf35(scene->Vf33(0), 0);
    }
    Unk_BattlePokemon* pokemon = scene->Vf16(place);
    if (scene->Vf90()) {
        f_DllBattle_00064200(scene->unk_190->unk_8FC, 0xC, 1, f_DllBattle_0007CA20(pokemon));
        return;
    }
    u32 kind = f_DllBattle_00077DCC(scene->unk_C, pokemon) < 100 ? 0xC : 0xF4;
    f_DllBattle_00064200(scene->unk_190->unk_8FC, kind, 1, f_DllBattle_0007CA20(pokemon));
}
