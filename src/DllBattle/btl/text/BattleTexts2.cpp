#include "types.h"

// The texts of a battle (guesses).

struct Unk_Str;
struct Unk_Msg;
struct Unk_Set;

struct Unk_Entry {
    void* poke;
    u8 pad_4[4];
    u32 unk_8;
    u8 pad_C[0xA];
    u16 unk_16;
    u8 pad_18[0x18];
    u8 unk_30;
    u8 pad_31[7];
};

struct Unk_Duel {
    u8 pad_0[0x815];
    u8 mine;
    u8 pad_816[0x22];
    Unk_Entry entries[4];
};

struct Unk_Text {
    Unk_Duel* game;
    u8 pad_4[4];
    Unk_Set* set;
    Unk_Str* from;
    Unk_Str* to;
    Unk_Msg* msgs[8];
    u32 ids[8];
    u8 pad_54[0x2A];
    u16 on;
};

struct Unk_Row {
    u32 id;
    void (*show)(void*, u16, const u32*);
};

extern "C" {
extern Unk_Text data_DllBattle_0000F404;
extern const Unk_Row data_DllBattle_000DC49C[];
void f_DllBattle_00000188(Unk_Msg*, u32, Unk_Str*);
void f_DllBattle_000001A8(Unk_Set*, void*, Unk_Str*);
void* f_DllBattle_000001E8(u32, void*);
bool f_DllBattle_000010D0(void*, u32*);
Unk_Msg* f_DllBattle_00001E50(void*, u32, void*);
void f_DllBattle_000528BC(Unk_Str*, const u32*);
void f_DllBattle_000A6168(void*, u16, const u32*);
}

//! DllBattle:0x000A6030 f_DllBattle_000A6030 set=fpreg
extern "C" void f_DllBattle_000A6030(u32 a, void* heap) {
    for (u32 i = 0; i < 8; i++) {
        void* at = f_DllBattle_000001E8(0x28, heap);
        data_DllBattle_0000F404.msgs[i] = at != 0 ? f_DllBattle_00001E50(at, data_DllBattle_0000F404.ids[i], heap) : 0;
    }
}

//! DllBattle:0x000A6084 f_DllBattle_000A6084
extern "C" void f_DllBattle_000A6084(void* out, u32 id, const u32* args) {
    for (u32 i = 0; i < 0x12; i++) {
        if (data_DllBattle_000DC49C[i].id == id) {
            data_DllBattle_000DC49C[i].show(out, id, args);
            return;
        }
    }
    f_DllBattle_000A6168(out, id, args);
}

//! DllBattle:0x000A65C8 f_DllBattle_000A65C8 set=fpreg
extern "C" void f_DllBattle_000A65C8(void* out, u32 id, const u32* args) {
    u8 who = args[0];
    Unk_Duel* game = data_DllBattle_0000F404.game;
    u32 text;
    if (game->mine == who) {
        text = 0x22;
    } else if (game->entries[who].poke == 0) {
        text = 0x24;
    } else {
        text = 0x23;
    }
    f_DllBattle_00000188(data_DllBattle_0000F404.msgs[0], text, data_DllBattle_0000F404.from);
    f_DllBattle_000528BC(data_DllBattle_0000F404.from, args);
    f_DllBattle_000001A8(data_DllBattle_0000F404.set, out, data_DllBattle_0000F404.from);
}

//! DllBattle:0x000A6750 f_DllBattle_000A6750 set=fpreg
extern "C" bool f_DllBattle_000A6750(void* game) {
    for (u32 i = 0; i < 8; i++) {
        if (!f_DllBattle_000010D0(game, &data_DllBattle_0000F404.ids[i])) {
            return false;
        }
    }
    return true;
}

//! DllBattle:0x000A6B94 f_DllBattle_000A6B94 set=fpreg
extern "C" void f_DllBattle_000A6B94(void* out, u32 id, const u32* args) {
    f_DllBattle_00000188(data_DllBattle_0000F404.msgs[6], id, data_DllBattle_0000F404.from);
    f_DllBattle_000528BC(data_DllBattle_0000F404.from, args);
    f_DllBattle_000001A8(data_DllBattle_0000F404.set, out, data_DllBattle_0000F404.from);
}

//! DllBattle:0x000A6BD4 f_DllBattle_000A6BD4 set=fpreg
extern "C" void f_DllBattle_000A6BD4(void* out, u32 id, const u32* args) {
    f_DllBattle_00000188(data_DllBattle_0000F404.msgs[5], id, data_DllBattle_0000F404.from);
    data_DllBattle_0000F404.on = 1;
    f_DllBattle_000528BC(data_DllBattle_0000F404.from, args);
    data_DllBattle_0000F404.on = 0;
    f_DllBattle_000001A8(data_DllBattle_0000F404.set, out, data_DllBattle_0000F404.from);
}
