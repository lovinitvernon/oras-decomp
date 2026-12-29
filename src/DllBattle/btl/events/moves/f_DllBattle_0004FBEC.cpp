// file: src/DllBattle/btl/events/moves/f_DllBattle_0004FBEC.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const;
};

extern "C" {
u32 f_DllBattle_00071668(u32 label);
void* f_DllBattle_0006FCC0(Unk_Flow*, u32 kind, u32 pokemon);
void f_DllBattle_0006D88C(Unk_Flow*, void* request);
}

//! DllBattle:0x0004FBEC f_DllBattle_0004FBEC set=fpreg
struct Unk_Message_4FBEC {
    u32 pokemon;
    u32 kind;
    f32 rate;
    u32 text;
};
struct Unk_Request_4FBEC {
    u32 unk_0;
    u8 kind;
    u8 pad_5[3];
    f32 rate;
    u8 pokemon;
    u8 pad_D[3];
    u32 text[1];
};
extern "C" void f_DllBattle_00051210(void*, u32, u32);
extern "C" void f_DllBattle_000511D8(void*, u32);
static void SetWho(Unk_Request_4FBEC* request, u32 pokemon) {
    request->pokemon = pokemon;
}
static void Say(Unk_Flow* flow, u8 pokemon, Unk_Message_4FBEC message, u32 mode) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_Request_4FBEC* request = static_cast<Unk_Request_4FBEC*>(f_DllBattle_0006FCC0(flow, 0x19, pokemon));
        request->kind = message.kind;
        SetWho(request, message.pokemon);
        request->rate = message.rate;
        f_DllBattle_00051210(request->text, mode, static_cast<u16>(message.text));
        f_DllBattle_000511D8(request->text, message.pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}
extern "C" void f_DllBattle_0004FBEC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work, Unk_Message_4FBEC message) {
    Say(flow, pokemon, message, 1);
}
