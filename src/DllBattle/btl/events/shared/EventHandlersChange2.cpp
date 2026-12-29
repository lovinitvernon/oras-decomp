#include "DllBattle/EventHandlers.h"

// Battle event handlers that change a pokemon's type, ability, item or form (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static u16 PackTypes(u8 first, u8 second, u8 third) {
    return (first & 0x1F) | (second & 0x1F) << 5 | (third & 0x1F) << 10;
}

//! DllBattle:0x000C7A30 f_DllBattle_000C7A30
extern "C" void f_DllBattle_000C7A30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            if (f_DllBattle_0006B98C(flow) == 0) {
                BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
                if (f_DllBattle_00063DCC(user) == 0) {
                    u8 type = f_DllBattle_00071668(0x16);
                    if (type != 18 && f_DllBattle_00075DB4(user, type) == 0) {
                        f_DllBattle_00050884(flow, 1, pokemon);
                        Unk_RequestValue* request =
                            static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
                        request->unk_6 = pokemon;
                        request->unk_4 = PackTypes(type, type, 0x12);
                        f_DllBattle_0006D88C(flow, request);
                        f_DllBattle_00050884(flow, 2, pokemon);
                    }
                }
            }
            break;
        }
    }
}

//! DllBattle:0x000C937C f_DllBattle_000C937C set=fpreg
extern "C" void f_DllBattle_000C937C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetSpecies() == 0x22B) {
        u32 hp = f_DllBattle_0007A934(user, VALUE_HEALTH);
        u32 half = f_DllBattle_00050060(user, 2);
        u8 form = hp <= half ? 1 : 0;
        if (user->form != form) {
            Unk_RequestBytesText* request =
                static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
            request->unk_4 = pokemon;
            request->unk_5 = form;
            request->unk_0_23 = 1;
            f_DllBattle_00051210(&request->text, 1, form == 1 ? 0xBF : 0xC0);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000CA5E8 f_DllBattle_000CA5E8 set=fpreg
extern "C" void f_DllBattle_000CA5E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (user->GetSpecies() == 0x2A9) {
            u16 move = f_DllBattle_00071668(0x12);
            u8 old = user->form;
            u8 form = old;
            if (move == 0x24C) {
                form = 0;
            } else if (f_DllBattle_00000438(move) != 0) {
                form = 1;
            }
            if (old != form) {
                u32 text = form == 0 ? 0xFD : 0xFC;
                Unk_RequestBytesText* request =
                    static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
                request->unk_4 = pokemon;
                request->unk_5 = form;
                request->unk_0_23 = 1;
                f_DllBattle_00051210(&request->text, 1, static_cast<u16>(text));
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000CE714 f_DllBattle_000CE714
extern "C" void f_DllBattle_000CE714(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x22B) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 0;
        f_DllBattle_00051210(&request->text, 1, 0xC0);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

struct Unk_RequestScene : Unk_Request {
    u16 unk_4;
    u8 unk_6;
    u8 unk_7_0 : 4;
    u8 unk_7_4 : 4;
};

//! DllBattle:0x000AEFF4 f_DllBattle_000AEFF4 set=fpreg
extern "C" void f_DllBattle_000AEFF4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00071668(static_cast<u8>(i + 6)) == pokemon) {
            u8 user = f_DllBattle_00071668(3);
            if (f_DllBattle_00050AB4(flow, user) != 10 && f_DllBattle_00071668(0x4E) == 0 &&
                f_DllBattle_000509B4(flow, user) != 0 && f_DllBattle_0006B98C(flow) == 0) {
                Unk_RequestBytesText* request =
                    static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
                f_DllBattle_00051210(&request->text, 2, 417);
                f_DllBattle_000511D8(&request->text, pokemon);
                f_DllBattle_000511D8(&request->text, user);
                f_DllBattle_0006D88C(flow, request);
                Unk_RequestScene* scene = static_cast<Unk_RequestScene*>(f_DllBattle_0006FCC0(flow, 0x2F, pokemon));
                scene->unk_6 = f_DllBattle_00071668(3);
                scene->unk_4 = 0x2A7;
                scene->unk_7_4 = 1;
                f_DllBattle_0006D88C(flow, scene);
            }
            break;
        }
    }
}

struct Unk_RequestSideShort : Unk_RequestBytes {
    Unk_Condition unk_8;
    Unk_ShortText text;
    u8 unk_30;
};

//! DllBattle:0x000B6E58 f_DllBattle_000B6E58
extern "C" void f_DllBattle_000B6E58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestSideShort* request = static_cast<Unk_RequestSideShort*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 3;
        request->unk_8 = f_DllBattle_0007CD74(pokemon);
        request->text.type = 2;
        request->text.count = 1;
        request->text.args[0] = pokemon;
        request->unk_30 = 1;
        request->text.id = 0x24A;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B8A4C f_DllBattle_000B8A4C
extern "C" void f_DllBattle_000B8A4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && !f_DllBattle_000502B0(flow, 2)) {
        Unk_RequestSideShort* request = static_cast<Unk_RequestSideShort*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 2;
        request->unk_8 = f_DllBattle_0004FD78(5);
        request->text.id = 0x7B;
        request->text.type = 1;
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 0x36, pokemon);
    }
}

static void Back(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetSpecies() == 0x15F && user->form != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 0;
        f_DllBattle_00051210(&request->text, 2, 0xDE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CBA78 f_DllBattle_000CBA78 set=fpreg
extern "C" void f_DllBattle_000CBA78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Back(flow, pokemon);
    }
}

//! DllBattle:0x000CC3D4 f_DllBattle_000CC3D4
extern "C" void f_DllBattle_000CC3D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work != 0) {
        Back(flow, pokemon);
    }
}
