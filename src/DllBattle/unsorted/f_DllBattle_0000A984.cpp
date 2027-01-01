// file: src/main/unsorted/f_DllBattle_0000A984__DllBattle_0x0000A984.cpp
#include "types.h"
//! DllBattle:0x0000A984 f_DllBattle_0000A984 set=fpreg
// Names are guesses.
struct BattlePokemon { void* data; u8 pad_4[8]; u16 species; u8 pad_E[4]; u16 form; };
struct Seen { u8 pad_0[0x8D]; u8 isSet; u8 book[0x17C]; u16 species; void SetSpecies(u16 value) { species = value; } };
struct Trainer { u8 pad_0[0x16]; u16 name; u8 pad_18[0x20]; };
struct Rule { u8 pad_0[0x10]; Seen* seen; u8 pad_14[0x70]; u8 isOut[4]; u8 pad_88[0x78D]; u8 side; u8 pad_816[0x22]; Trainer trainers[4]; };
struct Field { u8 pad_0[0x84]; BattlePokemon* pokemon[24]; };
struct Flow { Rule* rule; u32 unk_4; Field* field; u8 pad_C[0xBC]; void* view; u8 pad_CC[0x12C]; u32 text[4]; };
extern "C" u8 data_DllBattle_00109300[];
extern "C" u8 f_DllBattle_0007969C(Rule*, Field*, u8);
extern "C" u32 f_DllBattle_00078E88(Rule*, u32);
extern "C" void f_DllBattle_000003A8(u32, u32, u32);
extern "C" bool f_DllBattle_000D1E9C(Rule*, BattlePokemon*);
extern "C" u8 f_DllBattle_0007A770(u32);
extern "C" void f_DllBattle_0007A520(void*, u32, u32);
extern "C" void f_DllBattle_0007A4E8(void*, u32);
extern "C" u32 f_DllBattle_00000448(u16);
extern "C" bool f_DllBattle_0007B274(void*);
extern "C" void f_DllBattle_00076C38(BattlePokemon*, u32);
extern "C" void f_DllBattle_00000450(void*);
extern "C" void f_DllBattle_0007A234(BattlePokemon*, void*, u32, u32);
extern "C" void f_DllBattle_00000458(void*, u32, u32);
extern "C" void f_DllBattle_0003BF18(void*, u32, u32);
extern "C" bool f_DllBattle_0003B458(void*, u32);
extern "C" void f_DllBattle_0007A56C(void*, void*);
static BattlePokemon* GetPokemon(Field* field, u8 id) {
    if (id >= 24) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}
static bool IsSide(const Rule* rule, u32 way) {
    return (rule->side & 1) == way;
}
static void SetSeen(Seen* seen, const BattlePokemon* pokemon) {
    seen->species = pokemon->species;
}
static void SetSpecies(Rule* rule, BattlePokemon* pokemon, u8 side) {
    if (IsSide(rule, side & 1)) {
        SetSeen(rule->seen, pokemon);
    }
}
static const Trainer* GetTrainer(const Rule* rule, u8 at) {
    return &rule->trainers[at];
}
static void StartOutText(Flow* me, const BattlePokemon* pokemon, u8 id, u8 at) {
    if (pokemon->species == 0x180) {
        f_DllBattle_0007A520(me->text, 2, 0x4DF);
        f_DllBattle_0007A4E8(me->text, id);
        f_DllBattle_0007A4E8(me->text, at);
        return;
    }
        f_DllBattle_0007A520(me->text, 2, 0x48D);
        f_DllBattle_0007A4E8(me->text, id);
        f_DllBattle_0007A4E8(me->text, at);
        f_DllBattle_0007A4E8(me->text, pokemon->form);
}
static void StartBackText(Flow* me, const BattlePokemon* pokemon, u8 id) {
    if (pokemon->species == 0x180) {
        f_DllBattle_0007A520(me->text, 2, 0x4E2);
        f_DllBattle_0007A4E8(me->text, id);
        f_DllBattle_0007A4E8(me->text, id);
        return;
    }
        f_DllBattle_0007A520(me->text, 2, 0x490);
        f_DllBattle_0007A4E8(me->text, id);
        f_DllBattle_0007A4E8(me->text, id);
}
static void SetShown(u8 at) {
    if (at < 4) {
        data_DllBattle_00109300[at] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
static void SetOut(Rule* rule, u8 id) {
    u8 at = f_DllBattle_0007A770(id);
    if (at < 4) {
        rule->isOut[at] = 1;
    }
}
extern "C" bool f_DllBattle_0000A984(Flow* me, s32* step, const u32* args) {
    u8 id = args[0];
    u8 side = f_DllBattle_0007969C(me->rule, me->field, id);
    u32 place = f_DllBattle_00078E88(me->rule, side);
    switch (*step) {
    case 0: {
        BattlePokemon* pokemon = GetPokemon(me->field, id);
        SetSpecies(me->rule, pokemon, side);
        f_DllBattle_000D1E9C(me->rule, pokemon);
        u8 at = f_DllBattle_0007A770(id);
        SetShown(at);
        StartOutText(me, pokemon, id, at);
        f_DllBattle_0007A4E8(me->text, f_DllBattle_00000448(GetTrainer(me->rule, at)->name));
        f_DllBattle_0007A56C(me->view, me->text);
        ++*step;
        break;
    }
    case 1:
        if (f_DllBattle_0007B274(me->view)) {
            BattlePokemon* pokemon = GetPokemon(me->field, id);
            u32 isNew = 0;
            f_DllBattle_00076C38(pokemon, 0);
            void* data = pokemon->data;
            f_DllBattle_00000450(data);
            f_DllBattle_0007A234(pokemon, data, 1, 1);
            SetOut(me->rule, id);
            if (f_DllBattle_000D1E9C(me->rule, pokemon)) {
                Rule* rule = me->rule;
                f_DllBattle_00000458(rule->seen->book, pokemon->species, pokemon->form);
                rule->seen->isSet = 1;
                isNew = 1;
            }
            f_DllBattle_0003BF18(me->view, place, isNew);
            ++*step;
        }
        break;
    case 2:
        if (f_DllBattle_0003B458(me->view, place)) {
            StartBackText(me, GetPokemon(me->field, id), id);
            f_DllBattle_0007A56C(me->view, me->text);
            ++*step;
        }
        break;
    case 3:
        if (f_DllBattle_0007B274(me->view)) {
            return true;
        }
        break;
    }
    return false;
}
