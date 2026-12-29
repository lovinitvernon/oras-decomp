#include "DllBattle/EventHandlers.h"

// Battle event handlers that change a pokemon's type, ability, item or form (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B4548 f_DllBattle_000B4548
extern "C" void f_DllBattle_000B4548(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
        request->unk_4 = 0;
        request->unk_6 = pokemon;
        request->unk_A = 1;
        f_DllBattle_00051210(&request->text, 2, 0x19B);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

static u16 PackTypes(u8 first, u8 second, u8 third) {
    return (first & 0x1F) | (second & 0x1F) << 5 | (third & 0x1F) << 10;
}

//! DllBattle:0x000B8FF8 f_DllBattle_000B8FF8 set=fpreg
extern "C" void f_DllBattle_000B8FF8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 type = f_DllBattle_00000440(f_DllBattle_0005ADD4(user, 0));
        if (f_DllBattle_00075DB4(user, type) == 0) {
            Unk_RequestValue* request = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
            request->unk_4 = PackTypes(type, type, 0x12);
            request->unk_6 = pokemon;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B9EAC f_DllBattle_000B9EAC
extern "C" void f_DllBattle_000B9EAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        u8 ability = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, target), VALUE_ABILITY);
        if (f_DllBattle_000ADA60(ability) == 0) {
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
            request->unk_6 = pokemon;
            request->unk_4 = ability;
            f_DllBattle_00051210(&request->text, 2, 0x26B);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_000511D8(&request->text, request->unk_4);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BA7B4 f_DllBattle_000BA7B4
extern "C" void f_DllBattle_000BA7B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 5;
        request->unk_8 = f_DllBattle_0004FD78(5);
        f_DllBattle_00051210(&request->text, 1, 0x78);
        f_DllBattle_0006D88C(flow, request);
    }
}

static void Terrain(Unk_Flow* flow, u8 pokemon, u8 kind, u32 message) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F7EC(flow) != kind) {
        Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 10;
        request->unk_5 = kind;
        request->unk_8 = f_DllBattle_0004FD78(5);
        f_DllBattle_00051210(&request->text, 1, message);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BA8D4 f_DllBattle_000BA8D4 set=fpreg
extern "C" void f_DllBattle_000BA8D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Terrain(flow, pokemon, 3, 0xd1);
}

//! DllBattle:0x000BAA0C f_DllBattle_000BAA0C
extern "C" void f_DllBattle_000BAA0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 9;
        request->unk_8 = f_DllBattle_0004FD78(2);
        f_DllBattle_00051210(&request->text, 1, 0x102);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BBA78 f_DllBattle_000BBA78 set=fpreg
extern "C" void f_DllBattle_000BBA78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        if (f_DllBattle_000502B0(flow, 7)) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1D, pokemon));
            request->unk_4 = 7;
            f_DllBattle_0006D88C(flow, request);
        } else {
            Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
            request->unk_4 = 7;
            request->unk_8 = f_DllBattle_0004FD78(5);
            f_DllBattle_00051210(&request->text, 1, 0xBA);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BBBFC f_DllBattle_000BBBFC set=fpreg
extern "C" void f_DllBattle_000BBBFC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Terrain(flow, pokemon, 2, 0xcf);
}

//! DllBattle:0x000BBC80 f_DllBattle_000BBC80
extern "C" void f_DllBattle_000BBC80(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 4;
        request->unk_8 = f_DllBattle_0004FD78(5);
        f_DllBattle_00051210(&request->text, 1, 0x76);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BC4A4 f_DllBattle_000BC4A4 set=fpreg
extern "C" void f_DllBattle_000BC4A4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        if (f_DllBattle_000502B0(flow, 1)) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1D, pokemon));
            request->unk_4 = 1;
            f_DllBattle_0006D88C(flow, request);
        } else {
            Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
            request->unk_4 = 1;
            request->unk_8 = f_DllBattle_0004FD78(5);
            f_DllBattle_00051210(&request->text, 2, 0x35C);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BC9C4 f_DllBattle_000BC9C4 set=fpreg
extern "C" void f_DllBattle_000BC9C4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Terrain(flow, pokemon, 1, 0xcd);
}

//! DllBattle:0x000BCF90 f_DllBattle_000BCF90 set=fpreg
extern "C" void f_DllBattle_000BCF90(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            Unk_RequestTypes3* request = static_cast<Unk_RequestTypes3*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
            request->unk_4 = 0x494A;
            request->unk_6 = f_DllBattle_00071668(static_cast<u8>(i + 6));
            request->unk_8 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BD79C f_DllBattle_000BD79C set=fpreg
extern "C" void f_DllBattle_000BD79C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            if (f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(static_cast<u8>(i + 6))),
                                     VALUE_ABILITY) != 0x36) {
                Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
                request->unk_6 = f_DllBattle_00071668(static_cast<u8>(i + 6));
                request->unk_4 = 0x56;
                f_DllBattle_00051210(&request->text, 2, 0x195);
                f_DllBattle_000511D8(&request->text, request->unk_6);
                f_DllBattle_000511D8(&request->text, request->unk_4);
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000BDD30 f_DllBattle_000BDD30 set=fpreg
extern "C" void f_DllBattle_000BDD30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        if (f_DllBattle_000502B0(flow, 6)) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1D, pokemon));
            request->unk_4 = 6;
            f_DllBattle_0006D88C(flow, request);
        } else {
            Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
            request->unk_4 = 6;
            request->unk_8 = f_DllBattle_0004FD78(5);
            f_DllBattle_00051210(&request->text, 1, 0xB8);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BE21C f_DllBattle_000BE21C
extern "C" void f_DllBattle_000BE21C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->species == 0x288 && f_DllBattle_00071668(3) == pokemon) {
        u8 form = user->form == 0 ? 1 : 0;
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x3A, pokemon));
        request->unk_5 = form;
        request->unk_4 = pokemon;
        f_DllBattle_00051210(&request->text, 2, 0xDE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF45C f_DllBattle_000BF45C set=fpreg
extern "C" void f_DllBattle_000BF45C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 ability = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, pokemon), VALUE_ABILITY);
        if (f_DllBattle_000ADAA0(ability) == 0) {
            u32 count = f_DllBattle_00071668(5);
            for (u32 i = 0; i < count; i++) {
                if (f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(static_cast<u8>(i + 6))),
                                         VALUE_ABILITY) != 0x36) {
                    Unk_RequestDamage* request =
                        static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
                    request->unk_6 = f_DllBattle_00071668(static_cast<u8>(i + 6));
                    request->unk_4 = ability;
                    f_DllBattle_00051210(&request->text, 2, 0x195);
                    f_DllBattle_000511D8(&request->text, request->unk_6);
                    f_DllBattle_000511D8(&request->text, request->unk_4);
                    f_DllBattle_0006D88C(flow, request);
                }
            }
        }
    }
}

//! DllBattle:0x000BF554 f_DllBattle_000BF554
extern "C" void f_DllBattle_000BF554(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
        request->unk_6 = target;
        request->unk_4 = 15;
        f_DllBattle_00051210(&request->text, 2, 0x195);
        f_DllBattle_000511D8(&request->text, request->unk_6);
        f_DllBattle_000511D8(&request->text, request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF64C f_DllBattle_000BF64C
extern "C" void f_DllBattle_000BF64C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestFields* request = static_cast<Unk_RequestFields*>(f_DllBattle_0006FCC0(flow, 0x1C, pokemon));
        request->unk_4 = 8;
        request->unk_8 = f_DllBattle_0004FD78(1);
        f_DllBattle_00051210(&request->text, 1, 0x101);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C149C f_DllBattle_000C149C
extern "C" void f_DllBattle_000C149C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work == 0 && f_DllBattle_00058C4C(flow, pokemon)->item != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
        request->unk_4 = 1;
        request->unk_5 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C3124 f_DllBattle_000C3124
extern "C" void f_DllBattle_000C3124(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
        request->unk_4 = 1;
        request->unk_5 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C3918 f_DllBattle_000C3918 set=fpreg
extern "C" void f_DllBattle_000C3918(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 item = f_DllBattle_00058C4C(flow, pokemon)->GetItem();
        if (item != 0) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
            request->unk_4 = 1;
            request->unk_5 = 1;
            f_DllBattle_0006D88C(flow, request);
            *work = 1;
            if (f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x48) == 0 &&
                f_DllBattle_00050EB0(item, 5) != 0) {
                Unk_RequestSwap* use = static_cast<Unk_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x23, pokemon));
                use->unk_4 = f_DllBattle_00071668(4);
                use->unk_6 = item;
                use->unk_5 = 1;
                f_DllBattle_0006D88C(flow, use);
            }
        }
    }
}

//! DllBattle:0x000C6004 f_DllBattle_000C6004
extern "C" void f_DllBattle_000C6004(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_0006B98C(flow) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        if (f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, user), VALUE_ABILITY) != 0x98) {
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 0x20, pokemon));
            request->unk_6 = user;
            request->unk_4 = 0x98;
            f_DllBattle_00051210(&request->text, 2, 0x1CF);
            f_DllBattle_000511D8(&request->text, request->unk_6);
            if (f_DllBattle_000504E4(pokemon, user) == 0) {
                request->unk_0_23 = 1;
            }
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
