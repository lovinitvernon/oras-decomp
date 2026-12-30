// file: src/main/unsorted/f_DllBattle_00041B1C__DllBattle_0x00041B1C.cpp
// A step by step entry of the battle's pokemon: sets up one model after another, waits for all, then places them.
// Class, field and method names are guesses; only the offsets and calls are the game's.
#include "types.h"

struct Unk_Pokemon;

struct Unk_Spot {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Model {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void SetPokemon(Unk_Pokemon* pokemon);
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void Show(u32 shown, u32 a);

    u8 pad_4[0xF4];
    u32 kind;  // +0xF8
    u8 pad_FC[0x60];
    u32 unk_15C;
    u8 pad_160[0x4];
    void* body;  // +0x164
    u8 pad_168[0xC];
    u32 order;  // +0x174
};

struct Unk_Entry {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual Unk_Pokemon* PokemonAt(u8 position);
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void PlaceOf(u8 position, Unk_Spot* place, f32* turn);

    u8 done;  // +0x4
    u8 pad_5[0xAB];
    u32 kinds[6];  // +0xB0
    u8 pad_C8[0x38];
    Unk_Model* models[6];  // +0x100
    u8 pad_118[0xDC];
    u32 unk_1F4;
    u8 pad_1F8[0xD0];
    s32 count;  // +0x2C8
    u8 pad_2CC[0x3EC];
    s32 at;  // +0x6B8
    u8 pad_6BC[0x354];
    u32 step;  // +0xA10
    u8 pad_A14[0x7C];
    u8 stage[1];  // +0xA90
};

extern "C" {
bool f_DllBattle_00001158(void* body);
void f_DllBattle_000626F0(Unk_Model* model);
void f_DllBattle_0005EAF0(void* stage);
void f_DllBattle_0005E13C(Unk_Entry* me, u32 a);
void f_DllBattle_0005EA04(void* stage);
}

//! DllBattle:0x00041B1C f_DllBattle_00041B1C
static void SetOrder(u32 order, Unk_Model* model) {
    model->order = order;
}

extern "C" bool f_DllBattle_00041B1C(Unk_Entry* me) {
    switch (me->step) {
    case 0:
        me->at = 0;
        me->step++;
        break;
    case 1: {
        SetOrder(me->at + 5, me->models[me->at]);
        me->models[me->at]->kind = me->kinds[me->at];
        me->models[me->at]->SetPokemon(me->PokemonAt(me->at));
        me->step = 2;
        break;
    }
    case 2:
        if (f_DllBattle_00001158(me->models[me->at]->body)) {
            me->at++;
            if (me->at == me->count) {
                me->step = 3;
            } else {
                me->step = 1;
            }
        }
        break;
    case 3:
        for (s32 i = 0; i < me->count; i++) {
            if (!f_DllBattle_00001158(me->models[i]->body)) {
                return false;
            }
        }
        for (s32 i = 0; i < me->count; i++) {
            f_DllBattle_000626F0(me->models[i]);
        }
        me->step++;
        break;
    case 4:
        f_DllBattle_0005EAF0(me->stage);
        me->v77();
        f_DllBattle_0005E13C(me, 1);
        for (s32 i = 0; i < me->count; i++) {
            Unk_Spot place;
            f32 turn;
            me->PlaceOf(i, &place, &turn);
            me->models[i]->Show(0, 0);
            me->models[i]->unk_15C = me->unk_1F4;
        }
        f_DllBattle_0005EA04(me->stage);
        me->done = 1;
        return true;
    }
    return false;
}
