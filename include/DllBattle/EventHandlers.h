#ifndef DLLBATTLE_EVENTHANDLERS_H
#define DLLBATTLE_EVENTHANDLERS_H

#include "DllBattle/BattleTypes.h"

// What the battle's event handlers work with. A handler is called with the factor it belongs to, the server
// flow, the pokemon the factor is on and the factor's work words. Every class, field and function name is a
// guess; f_DllBattle_XXXXXXXX is the function at that offset.

// whether a factor keeps another one from acting; it gets the other one's kind, event, id and pokemon (guess)
typedef bool (*Unk_Blocker)(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

// a message with its arguments
struct Unk_Text {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

// The requests a handler files with f_DllBattle_0006FCC0 and f_DllBattle_0006D88C. The first word is the
// request's header; the rest depends on the type.
struct Unk_Request {
    u32 unk_0 : 23;
    u32 unk_0_23 : 1;
    u32 unk_0_24 : 1;
    u32 unk_0_25 : 7;
};

struct Unk_RequestBytes : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
};

struct Unk_RequestValue : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
};

struct Unk_RequestText : Unk_Request {
    Unk_Text text;
};

struct Unk_RequestBytesText : Unk_RequestBytes {
    Unk_Text text;
};

struct Unk_RequestValueText : Unk_RequestValue {
    Unk_Text text;
};

struct Unk_RequestItem : Unk_RequestValue {
    u8 unk_8;
    u8 unk_9;
    Unk_Text text;
};

struct Unk_RequestCondition : Unk_Request {
    u16 unk_4;            // the condition
    Unk_Condition unk_8;  // how long it lasts
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;  // the pokemon
    u32 unk_10;
    Unk_Text text;
};

struct Unk_RequestCure : Unk_RequestBytes {
    u8 unk_8[9];
    u8 unk_11;
    u8 unk_12;
    Unk_Text text;
};

struct Unk_RequestDamage : Unk_Request {
    u16 unk_4;  // how much
    u8 unk_6;   // the pokemon
    u8 unk_7_0 : 1;
    u8 unk_7_1 : 1;
    u8 unk_7_2 : 6;
    u16 unk_8;
    u8 unk_A;
    u8 unk_B;
    Unk_Text text;
};

struct Unk_RequestEffect : Unk_RequestValue {
    u8 unk_8[3];
    u8 unk_B;
    Unk_Text text;
};

struct Unk_RequestDelayed : Unk_RequestBytes {
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 unk_14[4];
    u8 unk_18;
};

struct Unk_RequestMessage : Unk_Request {
    Unk_Text text;
    u8 unk_14[0x38];
    u8 unk_4C;
    u8 unk_4D;
};

struct Unk_RequestSwap : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u16 unk_6;
    Unk_Text text;
};

struct Unk_RequestPair : Unk_RequestBytes {
    u16 unk_8;
};

struct Unk_RequestTexts : Unk_RequestBytes {
    Unk_Text text;
    u8 unk_18[0x14];
    Unk_Text text2;
    u8 unk_3C[0x14];
    Unk_Text text3;
};

// the seven changed values of a pokemon, 6 is unchanged (guess)
struct Unk_RequestStages : Unk_Request {
    u8 unk_4;  // the pokemon
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    u8 unk_C;
};

// type 0: only a flag word (guess)
struct Unk_RequestFlags : Unk_Request {
    u32 unk_4;
};

// type 0xD, changes the stages of some pokemon's values
struct Unk_RequestStat : Unk_Request {
    u8 unk_4;  // which value
    u8 unk_5[3];
    u32 unk_8;
    u8 unk_C;  // the pokemon, the first of up to ten
    u8 unk_D[9];
    u8 unk_16;  // how many pokemon
    u8 unk_17;  // by how much, signed
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 1;
    u8 unk_18_3 : 1;
    u8 unk_18_4 : 1;
    u8 unk_18_5 : 1;
    u8 unk_18_6 : 2;
    Unk_Text text;
};

// the same request, written with several pokemon
struct Unk_RequestStatMany : Unk_Request {
    u8 unk_4;
    u8 unk_5[7];
    u8 unk_C[10];
    u8 unk_16;
    u8 unk_17;
    u8 unk_18_0 : 1;
    u8 unk_18_1 : 1;
    u8 unk_18_2 : 6;
};

struct Unk_RequestFields : Unk_RequestBytes {
    Unk_Condition unk_8;  // how long it lasts
    Unk_Text text;
};

struct Unk_RequestWait : Unk_RequestBytes {
    Unk_Condition unk_8;
    u8 unk_C;
    u8 unk_D[3];
    Unk_Text text;
};

struct Unk_RequestTypes3 : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
};

struct Unk_RequestSwapStat : Unk_Request {
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u8 unk_A[4];
    u8 unk_E;  // the pokemon
    u8 unk_F_0 : 1;
    u8 unk_F_1 : 1;
    u8 unk_F_2 : 1;
    u8 unk_F_3 : 5;
    Unk_Text text;
};

struct Unk_RequestShare : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;  // the pokemon
    u8 unk_8;  // the other one
    u8 unk_9[11];
    s32 unk_14;  // how much, and how much for the other one
    s32 unk_18;
};

struct Unk_Pair {
    u16 unk_0;
    u16 unk_2;
};

struct Unk_BytePair {
    u8 unk_0;
    u8 unk_1;
};

// the pokemon of an area, and those of them that were chosen (guess)
struct Unk_Found {
    u8 all[6];
    u8 found[6];
    u8 count;
    u8 unk_D;
};

extern "C" {
u32 f_DllBattle_00071668(u32 label);             // reads a value of the event
u32 f_DllBattle_0006B618(u32 label, u32 value);  // rewrites it
void f_DllBattle_00050DC0(u32 label, u32 value);

void* f_DllBattle_0006FCC0(Unk_Flow* flow, u32 type,
                           u8 pokemon);                    // begins a request
void f_DllBattle_0006D88C(Unk_Flow* flow, void* request);  // files it
void f_DllBattle_00051210(Unk_Text* text, u32 type, u32 id);
void f_DllBattle_000511D8(Unk_Text* text, u32 value);  // adds an argument
void f_DllBattle_0007CB7C(Unk_Text* text, u32 sound);

Unk_EventFactor* f_DllBattle_000512FC(u32 type, u32 pokemon);    // the first factor of a pokemon
Unk_EventFactor* f_DllBattle_000512AC(Unk_EventFactor* factor);  // the next one
void f_DllBattle_00051108(Unk_EventFactor* factor);              // removes it
u32 f_DllBattle_0004FF0C(Unk_EventFactor* factor, u32 value);
void f_DllBattle_0004E870(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u8 form, u32 flag);
bool f_DllBattle_000CE8B0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
bool f_DllBattle_000CE8D8(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

BattlePokemon* f_DllBattle_00058C4C(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_0007CA20(const BattlePokemon* pokemon);  // its id
u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0005BCEC(BattlePokemon* pokemon, u32 condition);
u16 f_DllBattle_00050738(BattlePokemon* pokemon);
u32 f_DllBattle_00050988(BattlePokemon* pokemon, u32 type);
u32 f_DllBattle_00051230(BattlePokemon* pokemon, u32 share);
u32 f_DllBattle_00051254(BattlePokemon* pokemon);
u32 f_DllBattle_0004EAB4(BattlePokemon* pokemon);
u32 f_DllBattle_000D2260(BattlePokemon* pokemon);

u32 f_DllBattle_000512A0(Unk_Flow* flow);  // the turn
u32 f_DllBattle_000D36F8(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D375C(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D37BC(void* record, u32 turn);
void f_DllBattle_0001DCFC(Unk_Flow* flow, u32 first, u32 second, u32 move, u32, u32);
void f_DllBattle_00022534(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004ECC0(Unk_Flow* flow, u8 pokemon, u32 form, u32 item, u32 all);
u32 f_DllBattle_0004F4E8(Unk_Flow* flow, u8 pokemon);
s32 f_DllBattle_0004F918(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004FE34(Unk_Flow* flow, u32 value);
void f_DllBattle_00050884(Unk_Flow* flow, u32 type, u8 pokemon);
u32 f_DllBattle_00058B78(Unk_Flow* flow, u32 species, u32 item);
u32 f_DllBattle_00058C98(Unk_Flow* flow);
u8 f_DllBattle_00079690(Unk_Flow* flow, u32 pokemon);

u16 f_DllBattle_000501B4(BattlePokemon* pokemon);
u8 f_DllBattle_00050160(BattlePokemon* pokemon,
                        u32 move);  // which of its moves it is; 4 is none
u8 f_DllBattle_000510C0(BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_00056258(BattlePokemon* pokemon);
u32 f_DllBattle_00063DCC(BattlePokemon* pokemon);
u32 f_DllBattle_0007399C(BattlePokemon* pokemon);
u32 f_DllBattle_00075DB4(BattlePokemon* pokemon, u32 value);
u16 f_DllBattle_00076DB0(BattlePokemon* pokemon);  // its types, five bits each
u32 f_DllBattle_000D20CC(BattlePokemon* pokemon, u32 move);

void f_DllBattle_0005063C(Unk_EventFactor* factor);
u32 f_DllBattle_00087E64(Unk_EventFactor* factor);

u8 f_DllBattle_0004FB5C(Unk_Flow* flow, u32 area, u8* list);
u32 f_DllBattle_0004EE28(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0004F5AC(Unk_Flow* flow, u8 first, u8 second, u16 move);
u32 f_DllBattle_0004FE50(Unk_Flow* flow);
u32 f_DllBattle_0004FF3C(Unk_Flow* flow);
u32 f_DllBattle_0004FF5C(Unk_Flow* flow);
u32 f_DllBattle_00050648(Unk_Flow* flow);
u8* f_DllBattle_0005070C(Unk_Flow* flow, u32 size);
u32 f_DllBattle_000509B4(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00050AB4(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_00051284(Unk_Flow* flow, u32 position);  // the pokemon there
u32 f_DllBattle_0006B98C(Unk_Flow* flow);
void f_DllBattle_00071F64(Unk_Flow* flow, u8 effect, u8 position);

u32 f_DllBattle_00000438(u16 move);
u32 f_DllBattle_00000830(u16 item);
u32 f_DllBattle_00001730(u32 item);
u32 f_DllBattle_000506F8(u32 count);
u32 f_DllBattle_00050744(u16 move);
u32 f_DllBattle_0005065C(u16 move);
u8 f_DllBattle_00073F0C(u32 rule, u32 position, u32 value);
u32 f_DllBattle_000AD9C0(u32 move);

s32 f_DllBattle_00000A58(s32 a, s32 b);
u32 f_DllBattle_0004EF10(u32 value);
u32 f_DllBattle_0004F8B8(u32* value, u32 move);
Unk_Condition f_DllBattle_0004FDE8(u32 turns, u32 value);
u32 f_DllBattle_0004FEFC(u32 pokemon);
Unk_Condition f_DllBattle_000502EC(u32 value);
u32 f_DllBattle_000504E4(u8 first, u8 second);
u32 f_DllBattle_00050EB0(u32 item, u8 param);  // a parameter of an item (guess)
Unk_Condition f_DllBattle_000657BC(u32 condition);
u8 f_DllBattle_0007A770(u32 pokemon);
Unk_Condition f_DllBattle_0007CD74(u32 pokemon);
u32 f_DllBattle_000AD970(u16 move);
u32 f_DllBattle_000004A8(u32 move, u32 value);
bool f_DllBattle_0004F9EC(s32 value);
bool f_DllBattle_0004FA98(Unk_Flow* flow, u8 first, u8 second);
s32 f_DllBattle_0004FD94(Unk_Flow* flow);
bool f_DllBattle_0004FE08(u32 item);
u32 f_DllBattle_00050028(Unk_Flow* flow, u32 value);
bool f_DllBattle_00050034(u32 percent);
u32 f_DllBattle_00050754(BattlePokemon* pokemon, u32 value);
u16 f_DllBattle_0005ADD4(BattlePokemon* pokemon, u8 slot);  // the move there
u32 f_DllBattle_00056714(BattlePokemon* pokemon, u8 slot);
u8 f_DllBattle_0004EC34(Unk_Flow* flow, u8 pokemon, u8* list);
u32 f_DllBattle_00077FC4(Unk_Flow* flow, u8 pokemon, u16 move);
bool f_DllBattle_000AD850(u32 value);
u32 f_DllBattle_0004FE60(Unk_Flow* flow, u8 pokemon);

u32 f_DllBattle_00000420(u32 a, u32 b);
void f_DllBattle_00000430(void* to, const void* from, u32 size);
u8 f_DllBattle_00000440(u16 move);
u32 f_DllBattle_000004A0(u16 move, u32 a);
u32 f_DllBattle_00000858(u16 move);
u32 f_DllBattle_00000860(u16 move);
u32 f_DllBattle_00001C98(void* a);
u32 f_DllBattle_00001ED0(void* a);
u32 f_DllBattle_00001ED8(u16 item);
u32 f_DllBattle_00015D64(u8 position);
u32 f_DllBattle_0001D880(Unk_Flow* flow, u32 value, u8 pokemon);
u32 f_DllBattle_0001D8D8(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001D92C(Unk_Flow* flow, u8 pokemon, u8 target, Unk_Text* text, u8* result);
void* f_DllBattle_0001D9EC(Unk_Flow* flow);
u16 f_DllBattle_0001DCF0(Unk_Flow* flow);
u16 f_DllBattle_0001E098(Unk_Flow* flow, BattlePokemon* pokemon, u32 value);
void f_DllBattle_0001E530(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001E558(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0001E624(Unk_Flow* flow);
u32 f_DllBattle_0001F09C(Unk_Flow* flow, u32 value);
Unk_Party* f_DllBattle_00020E2C(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00025F9C(Unk_Flow* flow, u8 pokemon, u8 target, u32 percent);
u32 f_DllBattle_0004E7BC(u16 move);
u32 f_DllBattle_0004E900(Unk_Flow* flow);
u32 f_DllBattle_0004E910(Unk_Flow* flow);
void f_DllBattle_0004E91C(Unk_Flow* flow, u8 pokemon, s32 value);
void f_DllBattle_0004E9EC(Unk_Flow* flow, u8 target, u8 pokemon, s32* work, u32 a);
void f_DllBattle_0004EAC4(Unk_Flow* flow, u8 pokemon, u32 a);
void f_DllBattle_0004EBBC(Unk_Flow* flow, u8 pokemon, u32 kind);
void f_DllBattle_0004ED60(Unk_Flow* flow, u8 pokemon, u32 condition, Unk_Condition time, u32 percent);
void f_DllBattle_0004EEFC(Unk_EventFactor* factor);
u32 f_DllBattle_0004EF08(Unk_EventFactor* factor, Unk_Blocker handler);
u32 f_DllBattle_0004EF40(Unk_Flow* flow, u8 pokemon);
void f_DllBattle_0004EF9C(Unk_Flow* flow, u8 value);
void f_DllBattle_0004F038(Unk_Flow* flow, u8 pokemon, s32* work, u32 a, u32 b);
u32 f_DllBattle_0004F314(s32 value);
void f_DllBattle_0004F328(Unk_Flow* flow, u8 pokemon, u8 other);
u32 f_DllBattle_0004F4C0(Unk_Flow* flow, u8 pokemon);
u16 f_DllBattle_0004F578(const Unk_Action* action);
u8 f_DllBattle_0004F594(u8 position, u32 value);
u32 f_DllBattle_0004F6B4(Unk_Flow* flow, u8 pokemon, Unk_Action* action);
u32 f_DllBattle_0004F734(Unk_Flow* flow);
s32 f_DllBattle_0004F744(BattlePokemon* pokemon, u32 stat);
u32 f_DllBattle_0004F7EC(Unk_Flow* flow);
bool f_DllBattle_0004F7F8(u8 kind);
u32 f_DllBattle_0004F808(Unk_Flow* flow, u8 pokemon);
Unk_Party* f_DllBattle_0004F878(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0004F9DC(u32 pokemon);
u32 f_DllBattle_0004FA00(BattlePokemon* pokemon, u32 a, u8 index, BattleHit* hit);
u16 f_DllBattle_0004FA68(BattlePokemon* pokemon, u32 value);
void f_DllBattle_0004FBEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 side, u32 kind,
                          Unk_Condition time, u32 text);
void f_DllBattle_0004FC84(Unk_Flow* flow, u8 pokemon);
Unk_Condition f_DllBattle_0004FD78(u32 turns);
bool f_DllBattle_0004FE40(u16 value);
u32 f_DllBattle_0004FEDC(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_0004FF6C(Unk_Flow* flow, u8 pokemon);
u32 f_DllBattle_00050060(BattlePokemon* pokemon, u32 a);
u32 f_DllBattle_0005007C(BattlePokemon* pokemon);
void f_DllBattle_000500D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
u32 f_DllBattle_000502B0(Unk_Flow* flow, u32 value);
void f_DllBattle_00050308(Unk_Flow* flow, u8 pokemon, u32 a);
void f_DllBattle_00050374(u32 condition, BattlePokemon* pokemon, Unk_Condition* time);
void f_DllBattle_0005051C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind);
u32 f_DllBattle_0005066C(Unk_Flow* flow, u8 pokemon, u32 a);
u32 f_DllBattle_00050780(BattlePokemon* pokemon);
void f_DllBattle_000508A8(Unk_EventFactor* factor);
u32 f_DllBattle_00050B20(Unk_EventFactor* factor);
u32 f_DllBattle_0005A35C(BattlePokemon* pokemon);
u32 f_DllBattle_0005CCC4(BattlePokemon* pokemon);
BattlePokemon* f_DllBattle_00061A04(void* party, u8 index);
u32 f_DllBattle_000655BC(u8 type, u32 other);
u32 f_DllBattle_0006B568(Unk_Flow* flow, u8 pokemon, u32 value);
u32 f_DllBattle_0006D13C(u32 first, u32 second);
u32 f_DllBattle_0006D410(Unk_Flow* flow, BattlePokemon* pokemon, u32 a);
void f_DllBattle_0006D7CC(Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
void f_DllBattle_0006E128(Unk_Flow* flow, u8 pokemon, u32 a, u32 b);
u32 f_DllBattle_0006FBFC(BattlePokemon* pokemon, u16 move);
u32 f_DllBattle_00073ECC(u32 rule, u32 position);
bool f_DllBattle_00076270(u32 value, const u16* table, u32 count);
u32 f_DllBattle_00076D1C(u8 type, u16 types);
u32 f_DllBattle_000777A0(BattlePokemon* pokemon);
u32 f_DllBattle_00078818(BattlePokemon* pokemon, u32 value, s32 amount);
u32 f_DllBattle_0007A8BC(BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0007AB48(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0007CBA0(u32* value, u8 percent);
void f_DllBattle_0007CBFC(Unk_Condition* condition, u32 value);
void f_DllBattle_0007CC48(u32* value, u32 type);
Unk_Condition f_DllBattle_0007F738(u8 pokemon, u32 value);
void f_DllBattle_0008020C(Unk_EventFactor* factor);
u32 f_DllBattle_00080230(u32 a);
void f_DllBattle_00086870(u32 a, u32 b);
void f_DllBattle_000868B4(Unk_Text* text);
u32 f_DllBattle_000A731C(u8 a);
u32 f_DllBattle_000A733C(BattlePokemon* pokemon, u8* list);
u32 f_DllBattle_000A7388(u32 a, u32 b);
u32 f_DllBattle_000A73AC(BattlePokemon* pokemon);
Unk_Condition f_DllBattle_000A73C8(u8 pokemon);
s32 f_DllBattle_000A748C(s32 a, s32 b);
u32 f_DllBattle_000A7498(u32 a, u32 b);
u16 f_DllBattle_000A74B4(const u16* moves, u16 count);
u32 f_DllBattle_000AD840(u16 move);
u32 f_DllBattle_000AD890(u16 move);
bool f_DllBattle_000AD8A0(u32 value);
bool f_DllBattle_000AD8E0(u16 value);
bool f_DllBattle_000AD930(u32 value);
u32 f_DllBattle_000AD980(u16 move);
u32 f_DllBattle_000AD990(u16 move);
u32 f_DllBattle_000AD9A0(u16 move);
bool f_DllBattle_000AD9D0(u32 value);
const u16* f_DllBattle_000ADA1C(u32* count);
u32 f_DllBattle_000ADA40(u32 a);
u32 f_DllBattle_000ADA50(u16 move);
bool f_DllBattle_000ADA60(u32 value);
bool f_DllBattle_000ADAA0(u32 value);
void f_DllBattle_000B2FAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, u32 kind);
bool f_DllBattle_000B61D0(Unk_Flow* flow, u8 side, u8 kind);
void f_DllBattle_000BF9B0(Unk_Flow* flow, u8 pokemon, u8 other);
void f_DllBattle_000C0E28(Unk_Flow* flow, u8 pokemon, BattlePokemon* user, u32 text);
bool f_DllBattle_000C40F0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
u32 f_DllBattle_000C4D28(Unk_Flow* flow, u8* kind, u8* value);
bool f_DllBattle_000CCF84(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
bool f_DllBattle_000CE038(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);
u32 f_DllBattle_000D0E24();
u32 f_DllBattle_000D1F84(Unk_Flow* flow, u32 pokemon);
u32 f_DllBattle_000D2064(BattlePokemon* pokemon, u32 status);
u32 f_DllBattle_000D20C4(BattlePokemon* pokemon);
u32 f_DllBattle_000D2224(BattlePokemon* pokemon);
u32 f_DllBattle_000D2238(BattlePokemon* pokemon, u8* type, u16* move);
u32 f_DllBattle_000D226C(BattlePokemon* pokemon, u8 index);
u32 f_DllBattle_000D22AC(BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_000D22EC(BattlePokemon* pokemon);
u32 f_DllBattle_000D3690(void* record, u32 value);
u8 f_DllBattle_000D36C4(void* record, u32 value, u8 index);

extern u16 data_DllBattle_00011C18[];
extern const u16 data_DllBattle_000DB270[];
extern const u16 data_DllBattle_000DC56A[];
extern const u16 data_DllBattle_000DC6B0[];
extern const u16 data_DllBattle_000DC6CC[];
extern const u16 data_DllBattle_000DC6E4[];
extern const u16 data_DllBattle_000DC724[];
extern const u8 data_DllBattle_000DCDEC[];
extern const u8 data_DllBattle_000DCDF2[];
extern const u8 data_DllBattle_000DCDF7[];
extern const u8 data_DllBattle_000DCDFE[];
extern const u8 data_DllBattle_000DCE05[];
extern const Unk_Pair data_DllBattle_000DEB3C[];
extern const Unk_BytePair data_DllBattle_000DEC98[];
extern const u16 data_DllBattle_000DED18[];
extern const u16 data_DllBattle_000DED28[];
}

#endif
