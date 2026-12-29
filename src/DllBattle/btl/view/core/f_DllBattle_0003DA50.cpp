// file: src/DllBattle/btl/view/core/f_DllBattle_0003DA50.cpp
#include "types.h"

// The client's side: starts the action of one pokemon after its team's conditions were looked at.
// All names are guesses.
struct Unk_Single_3DA50 {
    u8 unk_0[0x64];
    u32 step;

    void Set(u32 value) {
        if (step != value) {
            step = value;
        }
    }
};

struct Unk_BattlePokemon;

struct Unk_Party_3DA50 {
    Unk_BattlePokemon* pokemon[6];
    u8 count;
};

struct Unk_List_3DA50 {
    u8 marks[6];
};

struct Unk_More_3DA50 {
    u8 unk_100[0x3C];
    u8 other2;
    u8 marks[6];
    u8 kind2;
};

struct Unk_Screen_3DA50 {
    u8 unk_0[0x3C];
    u32 unk_3C;
    u8 kind;
    u8 unk_41[9];
    u8 other;
    u8 unk_4B[0xF1];
    u8 other2;
    u8 marks[6];
    u8 kind2;
};

struct Unk_Pair_3DA50 {
    void* first;
    void* second;
};

class Unk_View_3DA50 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual Unk_Party_3DA50* v44();

    u8 unk_4[0x18C];
    Unk_Screen_3DA50* screen;
    u8 unk_194[0x5D8];
    Unk_Pair_3DA50 given;
};

extern "C" {
u8 f_DllBattle_0007FE24(void* party);
extern Unk_Single_3DA50 data_DllBattle_00109364;
Unk_BattlePokemon* f_DllBattle_00061A04(void* party, u8 index);
u32 f_DllBattle_0005BCEC(Unk_BattlePokemon* pokemon, u32 condition);
void f_DllBattle_00063FA0(void* to, const void* from);
}

static void Start(Unk_Screen_3DA50* screen, const u8* marks, u8 kind, u8 other) {
    screen->unk_3C = 0;
    screen->other = other;
    screen->other2 = other;
    screen->kind2 = kind;
    screen->kind = kind;
    f_DllBattle_00063FA0(screen->marks, marks);
}

//! DllBattle:0x0003DA50 f_DllBattle_0003DA50 set=fpreg
extern "C" void f_DllBattle_0003DA50(Unk_View_3DA50* view, void* first, u8 kind, u8 side, void* second) {
    data_DllBattle_00109364.Set(0xA4D);
    view->given.first = first;
    view->given.second = second;
    Unk_Party_3DA50* party = view->v44();
    u8 marks[6];
    u32 count = f_DllBattle_0007FE24(party);
    s32 i;
    for (i = 0; i < count; i++) {
        marks[i] = f_DllBattle_0005BCEC(f_DllBattle_00061A04(party, i), 0x13);
    }
    for (; i < 6; i++) {
        marks[i] = 0;
    }
    Start(view->screen, marks, kind, side ^ 1);
}
