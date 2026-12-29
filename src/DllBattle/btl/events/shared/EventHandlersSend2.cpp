#include "DllBattle/EventHandlers.h"

// Battle event handlers that file other requests (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000CB8F8 f_DllBattle_000CB8F8
extern "C" void f_DllBattle_000CB8F8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_FLASH_FIRE) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x18, pokemon));
        request->unk_4 = 13;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

static void Slow(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_0004EAB4(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x35, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0x1DE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CC13C f_DllBattle_000CC13C set=fpreg
extern "C" void f_DllBattle_000CC13C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        Slow(flow, pokemon);
    }
}

//! DllBattle:0x000CC5E0 f_DllBattle_000CC5E0
extern "C" void f_DllBattle_000CC5E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x1E, pokemon));
        request->unk_4 = 0;
        request->unk_6 = 1;
        request->unk_0_23 = 1;
        f_DllBattle_00051210(&request->text, 1, 0x61);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CCEFC f_DllBattle_000CCEFC
extern "C" void f_DllBattle_000CCEFC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->item != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

struct Unk_RequestDamagePP : Unk_Request {
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7_0 : 1;
    u8 unk_7_1 : 1;
    u8 unk_7_2 : 6;
    Unk_Text text;
};

//! DllBattle:0x000C1A7C f_DllBattle_000C1A7C
extern "C" void f_DllBattle_000C1A7C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00050744(f_DllBattle_00071668(0x12)) == 0 &&
        f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) != 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        u16 move = f_DllBattle_00071668(0x14);
        u32 slot = f_DllBattle_00050160(other, move);
        if (slot != 4) {
            Unk_RequestDamagePP* request = static_cast<Unk_RequestDamagePP*>(f_DllBattle_0006FCC0(flow, 9, pokemon));
            request->unk_5 = user;
            request->unk_6 = slot;
            request->unk_4 = -f_DllBattle_00056714(other, slot);
            request->unk_7_1 = 1;
            f_DllBattle_00051210(&request->text, 2, 0x27B);
            f_DllBattle_000511D8(&request->text, user);
            f_DllBattle_000511D8(&request->text, move);
            f_DllBattle_0006D88C(flow, request);
        }
        f_DllBattle_00051108(factor);
    }
}
