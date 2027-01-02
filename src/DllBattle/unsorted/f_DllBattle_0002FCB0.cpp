// file: src/main/unsorted/f_DllBattle_0002FCB0.cpp
#include "DllBattle/BattleFlow.h"

// Starts something for a pokemon's team and says so (all names are guesses).

// a message with its arguments, as the code that fills it in place sees it
struct Unk_Notice {
    u16 id;
    s16 type : 7;
    u16 count : 7;
    u16 rest : 2;
    u32 args[8];

    void Begin(u8 kind, u16 number) {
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


extern "C" u32 f_DllBattle_000B6000(u32 side, u32 effect, u32 a);

static u8 TeamOf(u8 pokemon) {
    return pokemon >= 12 ? 1 : 0;
}

//! DllBattle:0x0002FCB0 f_DllBattle_0002FCB0 set=fpreg
extern "C" u32 f_DllBattle_0002FCB0(void* unused, Unk_Flow* flow, BattlePokemon* pokemon) {
    u8 team = TeamOf(pokemon->id);
    if (f_DllBattle_000B6000(team, 3, 0x2A)) {
        Unk_RequestSay* request = static_cast<Unk_RequestSay*>(NewRequest(flow, 3, 0x1F));
        request->text.Begin(1, 0x8E);
        request->text.Add(team);
        f_DllBattle_0006D88C(flow, request);
        return 1;
    }
    return 0;
}
