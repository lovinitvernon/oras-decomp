#ifndef DLLBATTLE_BATTLETYPES_H
#define DLLBATTLE_BATTLETYPES_H

#include "DllBattle/BattlePokemon.h"
#include "types.h"

// The classes of a battle that the event handlers and the code running the turns share. Every class, field
// and function name is a guess; f_DllBattle_XXXXXXXX is the function at that offset.

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

// the source of an event: an ability, item, move or field effect (m_subId is its number)
struct Unk_Flow;
struct Unk_EventFactor;

// what a factor does at one event (guess)
struct Unk_FactorHandler {
    u8 event;
    void (*run)(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work);
};

struct Unk_EventFactor {
    u16 GetSubId() const;
    u8 Get3B() const;
    void Set0C(u32 value);

    Unk_EventFactor* prev;
    Unk_EventFactor* next;
    const Unk_FactorHandler* handlers;
    u32 unk_C;
    u8 kind;
    u8 unk_11[3];
    u32 unk_14;
    u32 depth : 16;
    u32 count : 8;    // of handlers
    u32 running : 1;  // acts at this moment (guess)
    u32 hidden : 1;
    u32 always : 1;
    u32 gone : 1;
    u32 again : 1;  // may act while it acts (guess)
    u32 used : 1;
    u32 mute : 1;
    u32 mark : 1;
    u32 unk_1C[7];
    u16 m_subId;
    u8 pokemon;
    u8 unk_3B;
};

// all factors, a list in the order they act (guess)
struct Unk_FactorList {
    u8 unk_0;
    s8 unk_1;
    u8 unk_2[0x32];
    u32 shown;  // how many of a list were shown (guess)
    u8 unk_38[0x1C];
    void* random;
    u32 unk_58;
    void* items;
    Unk_EventFactor* first;
    u32 left;
    s32 depth;
};

// the labelled values of the events that are running
struct Unk_EventValues {
    u32 top;
    u16 labels[0x60];
    s32 values[0x60];
    s32 highest[0x60];
    s32 lowest[0x60];
    u8 kinds[0x60];
};

// a message with all of its arguments (Unk_Text is its first words)
struct Unk_ShortText {
    u16 id;
    u16 type : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 args[8];
};

// a team: up to six pokemon (guess)
struct Unk_Party {
    BattlePokemon* pokemon[6];
    u8 count;

    BattlePokemon* Get(u8 index) {
        return index < count ? pokemon[index] : 0;
    }
};

// what a pokemon chose to do, its kind in the low bits (guess)
struct Unk_Action {
    u32 kind : 4;
    u32 target : 4;
    u32 move : 16;
    u32 rest : 8;
};

struct Unk_Client;

struct Unk_Setup {
    u8 unk_0;
    u8 mode;
    u8 unk_2[4];
    u8 unk_6;
    u8 unk_7[0x42];
    u8 unk_49;
    u8 unk_4A;
    u8 unk_4B;
    u32 unk_4C[4];
};

struct Unk_Rule {
    u8 unk_0[0x10];
    Unk_Setup* setup;
    u8 unk_14[0x7D8];
    u8 sides[10];
    u8 unk_7F6[0x1F];
    u8 unk_815;
    u8 unk_816;
    u8 unk_817[0x11];
    Unk_Client* clients[4];
};

struct Unk_Field {
    void* rule;
    Unk_Party parties[4];
    u32 unk_74[4];
    BattlePokemon* pokemon[0x18];

    Unk_Party* Party(u8 side) {
        if (side >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[side];
    }
};

// the weather and the effects on the whole field
struct Unk_EventFactor;

struct Unk_Rules {
    u8 unk_0;
    u8 weather;
    u8 unk_2[2];
    u32 turns;
    u8 unk_8[4];
    Unk_EventFactor* factors[11];
    Unk_Condition times[11];
    u32 effectTurns[11];
    u32 pokemon[11][10];
    u32 counts[11];
    u32 effects[11];

    u32 Has(u32 effect) {
        if (effect < 11) {
            return effects[effect] != 0;
        }
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
};

struct Unk_Entry {
    struct One {
        void* unk_0;
        Unk_Party* party;
        u8 count;
        u8 unk_9;
        u8 unk_A;
        u8 side;
    };

    u8 unk_0[0x18];
    Unk_Field* field;
    One one[4];
};

// the pokemon that fell (guess)
struct Unk_Downs {
    u8 count;
    u8 list[0x18];
    u8 unk_19[0xAB];
    u8 down[0x18];
    u8 times[0x18];
    u8 pairs[0x18];
    u8 pairCount;
};

// one pokemon's place in the order of a turn
struct Unk_Order {
    BattlePokemon* pokemon;
    Unk_Action action;
    u8 unk_8[5];
    u8 done;
    u8 chases;
    u8 unk_F;
};

struct Unk_Result {
    u16 move;
    u8 first;
    u8 second;
    u8 unk_4;
    u8 done : 1;
    u8 told : 1;
    u8 rest : 6;
    u8 unk_6[2];
    u32 count : 5;
    u32 a : 5;
    u32 b : 5;
    u32 c : 5;
    u32 d : 5;
    u32 e : 5;
    u32 unk_8_30 : 2;
};

struct Unk_HitInfo {
    u16 move;
    u16 unk_2;
    u16 types;
    u8 type;
    u8 kind;
    u8 power;
    u8 unk_9[3];
    u32 unk_C;
    u32 unk_10;
};

// the pokemon a move is used on
struct Unk_Targets {
    BattlePokemon* pokemon[10];
    u16 unk_28[10];
    u16 unk_3C[10];
    u8 unk_50[10];
    u16 unk_5A[10];
    u8 count;
    u8 all;
    u8 at;
    u8 unk_71;

    BattlePokemon* Get(u32 index) {
        return index < count ? pokemon[index] : 0;
    }

    BattlePokemon* Next() {
        if (at < count) {
            return pokemon[at++];
        }
        return 0;
    }
};

// the move a pokemon took over from another one (guess)
struct Unk_Copy {
    u8 unk_0;
    u8 pokemon;
    u8 unk_2[9];
    u8 unk_B;
};

// who was seen by whom, and where it stood (guess)
struct Unk_Seen {
    u8 count;
    u8 a[10];
    u8 b[10];
    u8 c[10];

    void Add(u8 one, u8 two, u8 position) {
        if (count < 10) {
            a[count] = one;
            c[count] = two;
            b[count] = position;
            count++;
        }
    }
};

// the server's side of a battle, it runs the turns
struct Unk_Flow {
    void* Get20();

    Unk_Entry* unk_0;
    Unk_Rule* rule;
    Unk_Field* field;
    void* queue;
    u8 unk_10[8];
    u8 unk_18;
    u8 unk_19[3];
    Unk_Rules* rules;
    u8 unk_20[0xC84];
    Unk_Downs downs;
    u8 unk_DB1[3];
    Unk_Result* result;
    u8 unk_DB8[4];
    Unk_Copy* copy;
    Unk_Seen* seen;
    u8 unk_DC4[0x2BC];
    u32 unk_1080;
    u32 unk_1084;
    u8 unk_1088;
    u8 unk_1089;
    u8 unk_108A[2];
    u8 count;  // of the orders
    u8 unk_108D;
    u8 unk_108E[3];
    u8 unk_1091;
    u8 unk_1092;
    u8 flags;
    u8 unk_1094[0x28];
    Unk_Order orders[21];
    u8 places[0x1E];
    u8 unk_122A[0x36];
    Unk_Targets* targets;
    Unk_Targets* targets2;
    Unk_Targets* targets3;
    u8 unk_126C[0x2E90];
    Unk_HitInfo* hit;
    u8 unk_4100[0x228];
    u8 unk_4328[0x14];
    u32 unk_433C[9];
    u32 unk_4360[7];
    u32 stack;
};

#endif
