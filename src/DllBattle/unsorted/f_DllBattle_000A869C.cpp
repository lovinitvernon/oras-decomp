// file: src/main/unsorted/f_DllBattle_000A869C.cpp
#include "DllBattle/BattleFlow.h"

// Says something about a pokemon and one more value (all names are guesses).

// a message with its arguments, as the code that fills it in place sees it
struct Unk_Notice {
    u16 id;
    s16 type : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 args[8];

    void Begin(u32 kind, u16 number) {
        type = kind;
        id = number;
        count = 0;
    }

    void Add(u32 value) {
        if (count < 8) {
            args[count++] = value;
        }
    }
};

struct Unk_RequestSay : Unk_RequestHead {
    Unk_Notice text;
};

static void* NewRequest(Unk_Flow* flow, u32 type, u8 pokemon) {
    return f_DllBattle_0006FCCC(flow->unk_4328 + 0x54, type, pokemon);
}


//! DllBattle:0x000A869C f_DllBattle_000A869C set=fpreg
extern "C" void f_DllBattle_000A869C(Unk_Flow* flow, BattlePokemon* pokemon, u32 value) {
    u8 id = pokemon->id;
    Unk_RequestSay* request = static_cast<Unk_RequestSay*>(NewRequest(flow, 3, id));
    request->text.Begin(2, 0x35F);
    request->text.Add(id);
    request->text.Add(value);
    f_DllBattle_0006D88C(flow, request);
}
