// file: src/DllBattle/btl/view/upper/f_DllBattle_0005E740.cpp
//! DllBattle:0x0005E740 f_DllBattle_0005E740 set=fpreg
#include "types.h"
// Shows the ball row of both sides: one picture per party place. All names are guesses.
struct Unk_Rule {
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
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual bool Is81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual bool Is92();
};
struct Unk_PictureSize {
    u16 w;
    u16 h;
    Unk_PictureSize() : w(0), h(0) {}
};
struct Unk_Picture {
    void* data;
    void* place;
    Unk_PictureSize size;
    Unk_PictureSize real;
    u32 format;
    Unk_Picture() : data(0), place(0) {}
};
struct Unk_PictureStore {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_Picture Get(const char* name);
};
struct Unk_Pane {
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
    virtual void* Material(u32 at);
};
struct Unk_Row {
    u32 unk_0;
    Unk_Rule* m_rule;
    u8 pad_8[0xC];
    void* m_view;
    u8 pad_18[0xB4];
    Unk_Pane* m_panes[2][6];
    u8 pad_FC[0x54];
    void* m_party;
};
extern "C" {
u32 f_DllBattle_000D3408(void* party, u32 side, u8 place);
void* f_DllBattle_00000A38(void* view);
Unk_PictureStore* f_DllBattle_00000A40(void* resources);
void f_DllBattle_00064AAC(void* pane, u32 at, const Unk_Picture* picture);
}
extern "C" void f_DllBattle_0005E740(Unk_Row* me) {
    if (me->m_rule->Is81() || me->m_rule->Is92()) {
        return;
    }
    for (s32 side = 0; side < 2; side++) {
        for (s32 i = 0; i < 6; i++) {
            u32 kind;
            if (side == 0) {
                kind = f_DllBattle_000D3408(me->m_party, 0, i);
            } else {
                kind = f_DllBattle_000D3408(me->m_party, 1, i);
            }
            Unk_Picture picture;
            switch (kind) {
            case 0:
                picture = f_DllBattle_00000A40(f_DllBattle_00000A38(me->m_view))->Get("ball_normal.bclim");
                break;
            case 1:
                picture = f_DllBattle_00000A40(f_DllBattle_00000A38(me->m_view))->Get("ball_sick.bclim");
                break;
            case 2:
                picture = f_DllBattle_00000A40(f_DllBattle_00000A38(me->m_view))->Get("ball_dead.bclim");
                break;
            case 3:
                picture = f_DllBattle_00000A40(f_DllBattle_00000A38(me->m_view))->Get("ball_null.bclim");
                break;
            }
            f_DllBattle_00064AAC(me->m_panes[side][i]->Material(0), 0, &picture);
        }
    }
}
