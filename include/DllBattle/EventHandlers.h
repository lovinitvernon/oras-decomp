#ifndef DLLBATTLE_EVENTHANDLERS_H
#define DLLBATTLE_EVENTHANDLERS_H

#include "types.h"

// What the battle's event handlers work with. A handler is called with the factor it belongs to, the server
// flow, the pokemon the factor is on and the factor's work words. Every class, field and function name is a
// guess; f_DllBattle_XXXXXXXX is the function at that offset.

// the source of an event: an ability, item, move or field effect (m_subId is its number)
struct Unk_EventFactor {
    u16 GetSubId() const;
    u8 Get3B() const;
    void Set0C(u32 value);

    u8 unk_0[0xc];
    u32 unk_C;
    u8 unk_10[0x28];
    u16 m_subId;
    u8 unk_3A;
    u8 unk_3B;
};

struct Unk_Flow {
    void* Get20();

    u8 unk_0[0x20];
    u8 unk_20[4];
};

struct Unk_BattlePokemon {
    u16 Get0C() const;
    u16 Get12() const;
    u16 Get14() const;
    u8 GetMoveCount() const;
    u8 Get155() const;
    void* Get0() const;

    void* unk_0;
    u8 unk_4[8];
    u16 unk_C;  // compared with species numbers
    u8 unk_E[4];
    u16 unk_12;  // the held item
    u16 unk_14;
    u8 unk_16[0x13c];
    u8 unk_152;  // how many moves
    u8 unk_153;  // the form
    u8 unk_154;
    u8 unk_155;
};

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

// how long a condition lasts, packed in a word. A struct: the functions that make one return it by value, and
// a request's is stored before the fields after it.
struct Unk_Condition {
    u32 raw;
};

struct Unk_RequestCondition : Unk_Request {
    u16 unk_4;  // the condition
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

void* f_DllBattle_0006FCC0(Unk_Flow* flow, u32 type, u8 pokemon);  // begins a request
void f_DllBattle_0006D88C(Unk_Flow* flow, void* request);          // files it
void f_DllBattle_00051210(Unk_Text* text, u32 type, u32 id);
void f_DllBattle_000511D8(Unk_Text* text, u32 value);  // adds an argument
void f_DllBattle_0007CB7C(Unk_Text* text, u32 sound);

Unk_EventFactor* f_DllBattle_000512FC(u32 type, u32 pokemon);  // the first factor of a pokemon
Unk_EventFactor* f_DllBattle_000512AC(Unk_EventFactor* factor);  // the next one
void f_DllBattle_00051108(Unk_EventFactor* factor);              // removes it
u32 f_DllBattle_0004FF0C(Unk_EventFactor* factor, u32 value);
void f_DllBattle_0004E870(Unk_EventFactor* factor, Unk_Flow* flow, u32 pokemon, u32 value, u32 form);
void f_DllBattle_000CE8B0();
void f_DllBattle_000CE8D8();

Unk_BattlePokemon* f_DllBattle_00058C4C(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_0007CA20(const Unk_BattlePokemon* pokemon);  // its id
u32 f_DllBattle_0007A934(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_0005BCEC(Unk_BattlePokemon* pokemon, u32 condition);
u16 f_DllBattle_00050738(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00050988(Unk_BattlePokemon* pokemon, u32 type);
u32 f_DllBattle_00051230(Unk_BattlePokemon* pokemon, u32 share);
u32 f_DllBattle_00051254(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_0004EAB4(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_000D2260(Unk_BattlePokemon* pokemon);

u32 f_DllBattle_000512A0(Unk_Flow* flow);  // the turn
u32 f_DllBattle_000D36F8(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D375C(void* record, u32 move, u32 turn);
u32 f_DllBattle_000D37BC(void* record, u32 turn);
void f_DllBattle_0001DCFC(Unk_Flow* flow, u32 first, u32 second, u32 move, u32, u32);
void f_DllBattle_00022534(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004ECC0(Unk_Flow* flow, u32 pokemon, u32 form, u32 message, u32);
u32 f_DllBattle_0004F4E8(Unk_Flow* flow, u32 pokemon);
s32 f_DllBattle_0004F918(Unk_Flow* flow, u32 pokemon);
void f_DllBattle_0004FE34(Unk_Flow* flow, u32 value);
void f_DllBattle_00050884(Unk_Flow* flow, u32 type, u32 pokemon);
u32 f_DllBattle_00058B78(Unk_Flow* flow, u32 species, u32 item);
u32 f_DllBattle_00058C98(Unk_Flow* flow);
u8 f_DllBattle_00079690(Unk_Flow* flow, u32 pokemon);

u16 f_DllBattle_000501B4(Unk_BattlePokemon* pokemon);
u8 f_DllBattle_00050160(Unk_BattlePokemon* pokemon, u32 move);  // which of its moves it is; 4 is none
u8 f_DllBattle_000510C0(Unk_BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_00056258(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00063DCC(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_0007399C(Unk_BattlePokemon* pokemon);
u32 f_DllBattle_00075DB4(Unk_BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_00076DB0(Unk_BattlePokemon* pokemon);  // its types, five bits each
u32 f_DllBattle_000D20CC(Unk_BattlePokemon* pokemon, u32 move);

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
u8 f_DllBattle_00051284(Unk_Flow* flow, u8 position);  // the pokemon there
u32 f_DllBattle_0006B98C(Unk_Flow* flow);
void f_DllBattle_00071F64(Unk_Flow* flow, u8 effect, u8 position);

u32 f_DllBattle_00000438(u16 move);
u32 f_DllBattle_00000830(u16 move);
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
u32 f_DllBattle_0007A770(u32 pokemon);
Unk_Condition f_DllBattle_0007CD74(u32 pokemon);
u32 f_DllBattle_000AD970(u16 move);
u32 f_DllBattle_000004A8(u32 move, u32 value);
bool f_DllBattle_0004F9EC(s32 value);
bool f_DllBattle_0004FA98(Unk_Flow* flow, u8 first, u8 second);
s32 f_DllBattle_0004FD94(Unk_Flow* flow);
bool f_DllBattle_0004FE08(u32 item);
u32 f_DllBattle_00050028(Unk_Flow* flow, u32 value);
bool f_DllBattle_00050034(u32 percent);
u32 f_DllBattle_00050754(Unk_BattlePokemon* pokemon, u32 value);
u16 f_DllBattle_0005ADD4(Unk_BattlePokemon* pokemon, u8 slot);  // the move there
u32 f_DllBattle_00056714(Unk_BattlePokemon* pokemon, u8 slot);
u8 f_DllBattle_0004EC34(Unk_Flow* flow, u8 pokemon, u8* list);
u32 f_DllBattle_00077FC4(Unk_Flow* flow, u8 pokemon, u16 move);
u32 f_DllBattle_000AD850(u32 move);
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_0004FE60(Unk_Flow* flow, u8 pokemon);
}

#endif
