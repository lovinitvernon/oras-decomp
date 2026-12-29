#ifndef DLLBATTLE_BATTLEFLOW_H
#define DLLBATTLE_BATTLEFLOW_H

#include "DllBattle/EventHandlers.h"

// What the code that runs the turns works with, beside the handlers' own declarations. All names are guesses.
// Its small steps are plain static functions in each source: with `inline` the compiler expands them in another
// way, and one that is defined here but not used would be reported.

// the header of a filed request, as the code that carries it out reads it
struct Unk_RequestHead {
    u32 kind : 8;
    u32 pokemon : 5;
    u32 size : 10;
    u32 shown : 1;
    u32 quiet : 1;
    u32 rest : 7;
};

struct Unk_Bytes {
    u32 top;
    u32 unk_4;
    u8 data[0x1770];
};

// a pokemon and the move it used
struct Unk_Cause {
    BattlePokemon* pokemon;
    u16 move;
};

// an effect on one side
struct Unk_SideEffect {
    Unk_EventFactor* factor;
    Unk_Condition time;
    u32 turns;
    u32 count;
};

extern "C" {
void f_DllBattle_000003B8(u32, u32, u32);
u32 f_DllBattle_000003C0(void* random, u32 item, u32 a);
u32 f_DllBattle_000003E0(void* random, u32 count);
void f_DllBattle_00000400(void* data);
void f_DllBattle_00000478(void* data, u32 form);
u32 f_DllBattle_00000840(void* a, void* b);
u32 f_DllBattle_00000850(void* a, u32 b);
u32 f_DllBattle_00000868(void* a, u32 b);
u32 f_DllBattle_00000870(u16 move);
u32 f_DllBattle_000009A8(u16 move, u32 a);
void f_DllBattle_00000C28();
u32 f_DllBattle_00001550(u16 move);
u32 f_DllBattle_00001558(u16 move, u32 i, s32* value);
u32 f_DllBattle_00001560(void* a, u32 b);
void f_DllBattle_00011254(Unk_Entry* entry, u32 place);
u32 f_DllBattle_0001D108(Unk_Flow* flow, BattlePokemon* pokemon, u16 amount, u32 a);
void f_DllBattle_0001D4CC(Unk_Flow* flow, u8 pokemon, u8 place);
void f_DllBattle_0001DB40(Unk_Flow* flow, BattlePokemon* pokemon, u32 kind, u32 why);
void f_DllBattle_0001E11C(Unk_Flow* flow, BattlePokemon* pokemon, u32 weather, u32 damage);
u32 f_DllBattle_0001E644(Unk_Flow* flow, u32 species, u32 item);
u32 f_DllBattle_0001E750(Unk_Flow* flow, BattlePokemon* pokemon, u32 a, u32 amount, u8* sure);
u32 f_DllBattle_0001FBD4(Unk_Flow* flow, BattlePokemon* first, BattlePokemon* second, Unk_Text* text,
                         u8* result);
u32 f_DllBattle_00020E9C(Unk_Flow* flow, BattlePokemon* target, u32 condition, Unk_Condition time, u32 a);
u32 f_DllBattle_00021EDC(Unk_Flow* flow, BattlePokemon* pokemon);
void f_DllBattle_00025700(Unk_Flow* flow, const u16* move, BattlePokemon* user, BattlePokemon* target,
                          u32 amount, u32 decoy);
void f_DllBattle_00027520(Unk_Flow* flow, BattlePokemon* user, Unk_Targets* list);
u32 f_DllBattle_0002A6B0(BattlePokemon* a, BattlePokemon* b);
void f_DllBattle_0002ADF0(BattlePokemon* a, BattlePokemon* b);
void f_DllBattle_00051AAC(Unk_Bytes* queue, u32 value);
void f_DllBattle_00051B30(void* queue, u32 effect, u32 info, s32* args);
void f_DllBattle_00063FA0(void* to, const void* from);
u32 f_DllBattle_00065250(Unk_Flow* flow, u16 move, BattlePokemon* user, BattlePokemon* target,
                         Unk_Condition* more);
void f_DllBattle_000653C0(Unk_Flow* flow, const u16* move, BattlePokemon* user, BattlePokemon* target);
u32 f_DllBattle_000654BC(u32 first, u32 second);
u32 f_DllBattle_00067090(Unk_Flow* flow, BattlePokemon* user, u32 count, const u8* kinds, BattlePokemon** list,
                         u32 a);
void f_DllBattle_000677E0(Unk_Bytes* queue, u16 value);
u32 f_DllBattle_0006783C(BattlePokemon* pokemon, u32 kind);
u32 f_DllBattle_00067FC0(Unk_Flow* flow, BattlePokemon* target, BattlePokemon* user, u32 condition,
                         Unk_Condition time, u32 a, u32 b);
void f_DllBattle_00068120(Unk_Flow* flow, BattlePokemon* target, BattlePokemon* user, u32 condition,
                          Unk_Condition time, u32 quiet, u32 b, Unk_ShortText* text);
void f_DllBattle_00068568(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, const u16* move, u8 kind,
                          u32 amount, u32 critical, u32 decoy);
void f_DllBattle_0006872C(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, u16 move, u32 condition,
                          Unk_Condition more, u32 a);
void f_DllBattle_000690C4(Unk_Flow* flow, const Unk_HitInfo* hit, BattlePokemon* user, Unk_Targets* list);
void f_DllBattle_00069250(Unk_Flow* flow, const Unk_HitInfo* hit, BattlePokemon* user, Unk_Targets* list, void* a);
void f_DllBattle_00069694(Unk_Flow* flow, const Unk_HitInfo* hit, BattlePokemon* user, Unk_Targets* list);
u32 f_DllBattle_00069940(Unk_Flow* flow, u8 kind, u8 time);
u32 f_DllBattle_00069B24(void* queue, u32 effect, u32 a, u32 b);
u32 f_DllBattle_00069C34(Unk_Flow* flow, BattlePokemon* target, BattlePokemon* user, u16 value);
void f_DllBattle_00069DB4(BattlePokemon* pokemon, u16 move);
void f_DllBattle_00069E1C(Unk_Flow* flow, BattlePokemon* pokemon, u16 move, u32 why);
u32 f_DllBattle_0006A408(Unk_Flow* flow, BattlePokemon* pokemon, u32 quiet, Unk_Cause* cause);
void f_DllBattle_0006AB04(Unk_Flow* flow, BattlePokemon* pokemon);
void f_DllBattle_0006ABDC(Unk_Flow* flow, u32 event, u32 kind, u32 all);
u32 f_DllBattle_0006AF1C(Unk_Flow* flow, BattlePokemon* pokemon, u32 a);
void f_DllBattle_0006B4CC(Unk_Flow* flow, BattlePokemon* pokemon, u32 amount, u32 a);
void f_DllBattle_0006B6FC(void* queue, u32 slot, u32 effect, ...);
u32 f_DllBattle_0006B824(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target);
u32 f_DllBattle_0006B990(Unk_Flow* flow);
u32 f_DllBattle_0006C034(Unk_Flow* flow);
u32 f_DllBattle_0006C9AC(Unk_Flow* flow, BattlePokemon* pokemon, u32 a);
u32 f_DllBattle_0006CF04(Unk_Flow* flow, BattlePokemon* pokemon, u32 amount, Unk_ShortText* text);
void f_DllBattle_0006D528(Unk_Flow* flow, BattlePokemon* pokemon, u32 before, u32 after);
Unk_EventFactor* f_DllBattle_0006D63C(BattlePokemon* pokemon);
void f_DllBattle_0006D6F0(BattlePokemon* pokemon);
void f_DllBattle_0006D748(Unk_Flow* flow, BattlePokemon* pokemon, u32 amount, u32 a);
void f_DllBattle_0006D9E0(u32 label, s32 value, s32 lowest, s32 highest);
void f_DllBattle_0006DAA8(Unk_Flow* flow, u32 side, u8 first, u8 second);
void f_DllBattle_0006DBB8(Unk_Flow* flow, u32 side, u8 first, u8 second, u32 a);
void f_DllBattle_0006E3E0(Unk_Flow* flow, BattlePokemon* pokemon, void* a, void* b);
u32 f_DllBattle_0006F304(Unk_Flow* flow, BattlePokemon* pokemon, u32 condition, void* a);
void f_DllBattle_0006F4C8(Unk_Targets* list, BattlePokemon* pokemon);
void f_DllBattle_0006F5B4(Unk_Targets* list);
u32 f_DllBattle_0006F7CC(void* a, Unk_Flow* flow, BattlePokemon* pokemon, u8 b, void* c, void* d);
void f_DllBattle_0006F9A0(Unk_Flow* flow, u16 move, BattlePokemon* pokemon, Unk_HitInfo* hit);
u32 f_DllBattle_0006FB18(BattlePokemon* pokemon, u16 move, u32 speed);
void* f_DllBattle_0006FCCC(void* queue, u32 type, u8 pokemon);
void f_DllBattle_0007042C(Unk_Flow* flow, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllBattle_00070DE4(Unk_Flow* flow, BattlePokemon* pokemon, u16 item, u32 a);
u32 f_DllBattle_00070E8C(Unk_Flow* flow, BattlePokemon* pokemon, u32 item, u32 a);
u32 f_DllBattle_00070FD0(u32* stack);
void f_DllBattle_0007126C(u32 label, u32 value);
void f_DllBattle_0007132C(void* queue, u8 effect, ...);
void f_DllBattle_000715CC();
void f_DllBattle_000716F0(Unk_Flow* flow, u32 event);
void f_DllBattle_00071748(u32 label, u32 value);
void f_DllBattle_0007180C(u32 label, u32 value);
void f_DllBattle_000718D0();
u32 f_DllBattle_00071934(Unk_Flow* flow, const Unk_ShortText* text);
void f_DllBattle_00071F78(void* queue, u8 effect, ...);
u8 f_DllBattle_00072018(void* a, u8 pokemon);
bool f_DllBattle_0007224C(Unk_Flow* flow);  // if anything was changed
void f_DllBattle_0007262C(void* rule, BattlePokemon* pokemon);
void f_DllBattle_0007274C(Unk_Flow* flow, u32 side, u32 a, u32 b);
u32 f_DllBattle_000729B4(Unk_Flow* flow, u32 weather, u32 turns);
void f_DllBattle_00075C4C(Unk_Rules* rules, u32 effect, u32 pokemon);
s32 f_DllBattle_00076090(Unk_Party* party, BattlePokemon* pokemon);
void f_DllBattle_00076190(BattlePokemon* pokemon, u32 condition);
u32 f_DllBattle_000761E4(Unk_Rules* rules, u32 effect, Unk_Condition time);
void f_DllBattle_000763F4(BattlePokemon* pokemon, u32 form);
void f_DllBattle_000768E8(void* rule, u8 position, u8* side, u8* index);
BattlePokemon* f_DllBattle_00076BF0(Unk_Field* field, u32 place);
void f_DllBattle_00076C38(BattlePokemon* pokemon, u32 a);
void f_DllBattle_00077650(BattlePokemon* pokemon, u32 kind, u32 value);
u32 f_DllBattle_000776C0(Unk_Rules* rules, u32 effect, Unk_Condition time, u32 a);
void f_DllBattle_000778FC(BattlePokemon* pokemon, u32 stat, u32 value);
u32 f_DllBattle_00077DCC(Unk_Rule* rule, BattlePokemon* pokemon);
u32 f_DllBattle_00077F28(void* rule, u8 place);
u32 f_DllBattle_00078024(Unk_Rule* rule, Unk_Field* field, BattlePokemon* pokemon, u16 move);
u8 f_DllBattle_0007969C(void* rule, Unk_Field* field, u8 pokemon);
void f_DllBattle_0007A234(BattlePokemon* pokemon, void* data, u32 a, u32 b);
u8 f_DllBattle_0007A85C(BattlePokemon* pokemon);
void f_DllBattle_0007B158(BattlePokemon* pokemon, u8 slot, u8 amount);
u32 f_DllBattle_000AD9B0(u32 item);
u32 f_DllBattle_000ADA30(u32 item);
void f_DllBattle_000AED50(u32 factor);
u32 f_DllBattle_000B521C(BattlePokemon* pokemon, u16 item);
u32 f_DllBattle_000B6188(u8 side, u8 kind);
void f_DllBattle_000B78E8(BattlePokemon* a);

extern Unk_EventValues data_DllBattle_00007364;
extern s32 data_DllBattle_0000F484[];
extern const u8 data_DllBattle_000DB25B[];
extern const u8 data_DllBattle_000DB25F[];
extern const u8 data_DllBattle_000DB428[][18];
extern const u8 data_DllBattle_000DB57C[];
extern const u16 data_DllBattle_000DB5EA[];
extern const u32 data_DllBattle_000DC3D8[];
extern Unk_FactorList data_DllBattle_001092B0;
}

// the first two sides' effects, by their kind
extern "C" Unk_SideEffect data_DllBattle_00011C34[][17];

#endif
