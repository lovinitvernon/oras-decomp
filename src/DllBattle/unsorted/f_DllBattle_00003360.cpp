// file: src/main/unsorted/f_DllBattle_00003360.cpp
#include "types.h"

// Sets up the first capture lesson: a pokemon for each side (a Zigzagoon of level 7 and a Ralts of level 5), their
// parties, the texts and the layout; then notes both as seen. Names are guesses, but those of the class.

struct Unk_Heap;

extern "C" void* f_DllBattle_000001E8(u32 size, Unk_Heap* heap);

struct Unk_New {
    static void* operator new(u32 size, Unk_Heap* heap) { return f_DllBattle_000001E8(size, heap); }
};


struct Unk_Powers {
    u16 at[6];
};

// what a new pokemon is made from
struct Unk_Spec {
    unsigned long long personal;
    unsigned long long rare;
    unsigned long long id;
    u16 species;
    u8 form;
    u16 level;
    u16 sex;
    u16 ability;
    u8 nature;
    u8 unk_23;
    Unk_Powers powers;
    u32 friendship;
    u8 unk_34;

    Unk_Spec()
        : personal(0xFFFFFFFFFFFFFFFFULL), rare(0x3FFFFFFFFULL), id(0xFFFFFFFFFFFFFFFFULL), species(722), form(0), level(1),
          sex(0xFF), ability(0xFFFF), nature(0xFF), unk_23(1), powers(), friendship(0xFFFF), unk_34(0) {
        for (u32 i = 0; i < 6; i++) {
            powers.at[i] = 0xFFFF;
        }
    }
};

// a pokemon with its data
struct t_DllBattle_000002D8 : Unk_New {
    t_DllBattle_000002D8(Unk_Heap* heap, const Unk_Spec& spec);
    u32 unk_0[4];
};

// a party in the fight
struct t_DllBattle_000CF60C : Unk_New {
    t_DllBattle_000CF60C();
    u32 unk_0[7];
};

// a pokemon in the fight
struct t_DllBattle_0007C76C : Unk_New {
    t_DllBattle_0007C76C(t_DllBattle_000002D8* pokemon, u32 place, u32 a);
    u32 unk_0[0x85];
};

// a file of texts
struct t_DllBattle_000002F8 : Unk_New {
    t_DllBattle_000002F8(u32 file, u32 id, Unk_Heap* heap, u32 a, u32 b);
    u32 unk_0[0xA];
};

// a text
struct t_DllBattle_00000300 : Unk_New {
    t_DllBattle_00000300(u32 size, Unk_Heap* heap);
    u32 unk_0[4];
};

// puts words into texts
struct t_DllBattle_00000308 : Unk_New {
    t_DllBattle_00000308(Unk_Heap* heap);
    u32 unk_0[0xA];
};

struct t_DllBattle_00000310 : Unk_New {
    t_DllBattle_00000310();
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(Unk_Heap* heap);
    u8 unk_4[0xBA8];
};

struct t_DllBattle_00000320 : Unk_New {
    t_DllBattle_00000320(void* view);
    u32 unk_0[0x10];
};

// the rules of the fight that is shown, from +0xCD0
struct Unk_Rules {
    u8 ground;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
    u8 unk_D;
    u16 unk_E;
    u8 unk_10[4];
    u32 unk_14;
    u8 unk_18;
    u8 unk_19;
    u16 unk_1A;
    u8 unk_1C;
    u8 unk_1D;
    u8 unk_1E[2];
    f32 unk_20;
    u8 unk_24[8];
    u8 unk_2C[0x1F0];
};

struct Unk_Part {
    u32 unk_0;
};

struct Unk_Viewer {
    u8 unk_0[0xCAC];
    void* view;
    t_DllBattle_000002D8* pokemon[2];
    t_DllBattle_000CF60C* parties[2];
    t_DllBattle_0007C76C* fighters[2];
    u8 unk_CC8;
    u32 unk_CCC;
    Unk_Rules rules;
    t_DllBattle_00000310* unk_EE8;
    t_DllBattle_00000320* layout;
    t_DllBattle_000002F8* textEF0;
    t_DllBattle_000002F8* textEF4;
    t_DllBattle_000002F8* textEF8;
    t_DllBattle_000002F8* textEFC;
    t_DllBattle_000002F8* textF00;
    t_DllBattle_00000300* words;
    t_DllBattle_00000300* shown;
    t_DllBattle_00000308* unk_F0C;
    Unk_Part unk_F10;
};

struct Unk_Save {
    u8 unk_0[0x13648];
    u8 seen[4];
};

struct Unk_GameData {
    Unk_Save* save;
    u8 unk_4[0x1EC];
    void* unk_1F0;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_GameData* data;
};

extern "C" const u32 data_DllBattle_000E0B70[];
extern "C" const u32 data_DllBattle_000E0B84[];

extern "C" {
Unk_Game* f_DllBattle_00000190();
void f_DllBattle_00000260(void* seen, t_DllBattle_000002D8* pokemon, u32 a);
void f_DllBattle_000002C0(Unk_Heap* a, Unk_Heap* b, void* files);
void f_DllBattle_000002C8(void* rules);
void f_DllBattle_000002D0(u32 a, void* place);
void f_DllBattle_000002E0(t_DllBattle_000002D8* pokemon, u32 a);
void f_DllBattle_000002E8(t_DllBattle_000002D8* pokemon, u32 place, u32 move);
u32 f_DllBattle_000002F0(u32 kind);
void f_DllBattle_00000318(void* me, u32 a, u32 b, Unk_Heap* heap);
void f_DllBattle_00000328(void* layout, void* view, u32 a, u32 b);
void f_DllBattle_00000330(void* layout, void* view, u32 a, u32 b, u32 c);
void f_DllBattle_00000338(void* layout, const u32* data, u32 a, u32 b, void* view, u32 c, u32 d);
void f_DllBattle_00000340(void* layout, const u32* data, u32 a, u32 b, u32 c, u32 d);
void f_DllBattle_00000348(void* layout, u32 a, u32 b, u32 c);
void f_DllBattle_00000350(void* me, u32 species, void* seen);
void f_DllBattle_00000358(void* seen, u32 species);
void f_DllBattle_00037CE8(Unk_Viewer* me, Unk_Heap* heap, void* files);
void f_DllBattle_0007C730(t_DllBattle_000CF60C* party, t_DllBattle_0007C76C* fighter);
void f_DllBattle_00002E80(Unk_Part* part);
}

// The rules of this lesson. unk_18 is set twice: a 1 is in a register here before the first field that is 1 is stored, so
// the game probably set some field to 1 first and changed it after. That, and which field, is a guess.
static void SetRules(Unk_Viewer* me) {
    Unk_Rules* rules = &me->rules;
    rules->ground = 9;
    rules->unk_18 = 1;
    rules->unk_14 = 0xFFFF;
    rules->unk_20 = 0.0f;
    rules->unk_5 = 0;
    rules->unk_6 = 0;
    rules->unk_8 = 1;
    rules->unk_9 = 1;
    rules->unk_A = 1;
    rules->unk_B = 1;
    rules->unk_C = 0;
    rules->unk_D = 0;
    rules->unk_E = 0;
    me->rules.unk_18 = 0;
    me->rules.unk_19 = 0;
    me->rules.unk_7 = 0;
    rules->unk_1A = 0;
    rules->unk_1D = 0;
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x00003360 f_DllBattle_00003360 set=fpreg
extern "C" void f_DllBattle_00003360(Unk_Viewer* me, Unk_Heap* heap, void* files) {
    f_DllBattle_000002C0(heap, heap, files);
    f_DllBattle_000002C8(&me->unk_CCC);
    SetRules(me);
    f_DllBattle_000002D0(1, me->rules.unk_2C);
    for (s32 i = 0; i < 2; i++) {
        me->parties[i] = new (heap) t_DllBattle_000CF60C();
    }
    Unk_Spec mine;
    mine.rare = 0x1FFFFFFFFULL;
    mine.species = 263;
    mine.level = 7;
    mine.id = 0;
    Unk_Spec wild;
    wild.rare = 0x1FFFFFFFFULL;
    wild.species = 280;
    wild.level = 5;
    wild.id = 0;
    me->pokemon[0] = new (heap) t_DllBattle_000002D8(heap, mine);
    me->pokemon[1] = new (heap) t_DllBattle_000002D8(heap, wild);
    f_DllBattle_000002E0(me->pokemon[0], 1);
    f_DllBattle_000002E0(me->pokemon[1], 0);
    f_DllBattle_000002E8(me->pokemon[0], 0, 0x21);
    f_DllBattle_000002E8(me->pokemon[0], 1, 0x2D);
    f_DllBattle_000002E8(me->pokemon[0], 2, 0x27);
    f_DllBattle_000002E8(me->pokemon[0], 3, 0x1C);
    me->fighters[0] = new (heap) t_DllBattle_0007C76C(me->pokemon[0], 0, 0);
    me->fighters[1] = new (heap) t_DllBattle_0007C76C(me->pokemon[1], 1, 0);
    f_DllBattle_0007C730(me->parties[0], me->fighters[0]);
    f_DllBattle_0007C730(me->parties[1], me->fighters[1]);
    me->unk_CC8 = 0;
    me->textEF8 = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x91, heap, 0, 5);
    me->textEF0 = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x93, heap, 0, 5);
    me->textEF4 = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x95, heap, 0, 5);
    me->textEFC = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x94, heap, 0, 5);
    me->textF00 = new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x92, heap, 0, 5);
    me->words = new (heap) t_DllBattle_00000300(0x80, heap);
    me->shown = new (heap) t_DllBattle_00000300(0x80, heap);
    me->unk_F0C = new (heap) t_DllBattle_00000308(heap);
    me->unk_EE8 = new (heap) t_DllBattle_00000310();
    me->unk_EE8->v14(heap);
    f_DllBattle_00000318(me->unk_EE8, 4, 0xF, heap);
    me->layout = new (heap) t_DllBattle_00000320(me->view);
    f_DllBattle_00000328(me->layout, me->view, 0x80, 0xA);
    f_DllBattle_00000330(me->layout, me->view, 0, 0, 0);
    f_DllBattle_00000338(me->layout, data_DllBattle_000E0B70, 1, 1, me->view, 1, 0x10000);
    f_DllBattle_00000340(me->layout, data_DllBattle_000E0B84, 0, 1, 0, 0);
    f_DllBattle_00000348(me->layout, 0, 0, 0);
    f_DllBattle_00002E80(&me->unk_F10);
    f_DllBattle_00037CE8(me, heap, files);
    void* seen = f_DllBattle_00000190()->data->save->seen;
    f_DllBattle_00000350(f_DllBattle_00000190()->data->unk_1F0, 263, seen);
    f_DllBattle_00000350(f_DllBattle_00000190()->data->unk_1F0, 280, seen);
    f_DllBattle_00000260(seen, me->pokemon[0], 0);
    f_DllBattle_00000260(seen, me->pokemon[1], 0);
    f_DllBattle_00000358(seen, 263);
    f_DllBattle_00000358(seen, 280);
}
