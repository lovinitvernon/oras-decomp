#include "DllBattle/EventHandlers.h"

// Battle event handlers that take or give back health (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static u32 ItemParam(Unk_EventFactor* factor, u8 param) {
    u16 item = factor->GetSubId();
    return f_DllBattle_00050EB0(item, param);
}

//! DllBattle:0x000AFFD4 f_DllBattle_000AFFD4 set=fpreg
extern "C" void f_DllBattle_000AFFD4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        u8 user = f_DllBattle_00071668(3);
        request->unk_6 = user;
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        request->unk_4 = f_DllBattle_00051230(other, static_cast<u8>(ItemParam(factor, 3)));
        f_DllBattle_00051210(&request->text, 2, 0x1A8);
        f_DllBattle_000511D8(&request->text, request->unk_6);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B45C0 f_DllBattle_000B45C0
extern "C" void f_DllBattle_000B45C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 10);
        f_DllBattle_00051210(&request->text, 2, 0x3FB);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BE588 f_DllBattle_000BE588 set=fpreg
extern "C" void f_DllBattle_000BE588(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && *work != 0) {
        u8 target = f_DllBattle_00071668(4);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_00051254(other) != 0) {
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 210);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        } else {
            Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
            request->unk_6 = target;
            request->unk_4 = f_DllBattle_00051230(other, 4);
            f_DllBattle_00051210(&request->text, 2, 0x183);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BFDB8 f_DllBattle_000BFDB8 set=fpreg
extern "C" void f_DllBattle_000BFDB8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        u32 area = f_DllBattle_0004F4C0(flow, target);
        if (area != 10) {
            u8 list[6];
            u8 count = f_DllBattle_0004FB5C(flow, area | 0x900, list);
            for (u8 i = 0; i < count; i++) {
                if (list[i] != target) {
                    BattlePokemon* other = f_DllBattle_00058C4C(flow, list[i]);
                    Unk_RequestDamage* request =
                        static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
                    request->unk_6 = list[i];
                    request->unk_4 = f_DllBattle_00051230(other, 16);
                    request->unk_7_0 = 1;
                    f_DllBattle_00051210(&request->text, 2, 0x457);
                    f_DllBattle_000511D8(&request->text, request->unk_6);
                    f_DllBattle_0006D88C(flow, request);
                }
            }
        }
    }
}

static void Hurt(Unk_Flow* flow, u8 pokemon) {
    u32 damage = f_DllBattle_00051230(f_DllBattle_00058C4C(flow, pokemon), 2);
    Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
    request->unk_6 = pokemon;
    request->unk_4 = damage;
    f_DllBattle_00051210(&request->text, 2, 0x38C);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C2680 f_DllBattle_000C2680 set=fpreg
extern "C" void f_DllBattle_000C2680(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Hurt(flow, pokemon);
    }
}

//! DllBattle:0x000C3ABC f_DllBattle_000C3ABC
extern "C" void f_DllBattle_000C3ABC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = user;
        request->unk_4 = f_DllBattle_00051230(other, 8);
        request->unk_7_0 = 0;
        f_DllBattle_00051210(&request->text, 2, 0x4C0);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
    }
}

static bool Grounded(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0004FE60(flow, pokemon) == 0 && f_DllBattle_0004EF40(flow, pokemon) == 0;
}

//! DllBattle:0x000C5A80 f_DllBattle_000C5A80
extern "C" void f_DllBattle_000C5A80(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (user != 0x1F && Grounded(flow, user)) {
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, user));
        request->unk_6 = user;
        request->unk_4 = f_DllBattle_00051230(other, 16);
        f_DllBattle_00051210(&request->text, 2, 0x183);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C6FC4 f_DllBattle_000C6FC4
extern "C" void f_DllBattle_000C6FC4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 weather = f_DllBattle_00071668(0x3A);
    if (f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        weather = 1;
    }
    if (f_DllBattle_0004F314(f_DllBattle_0004FD94(flow)) == 0 && weather == 3 && f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_0_23 = 1;
        request->unk_4 = f_DllBattle_00051230(user, 16);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000C7584 f_DllBattle_000C7584
extern "C" void f_DllBattle_000C7584(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) != 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = user;
        request->unk_0_23 = 1;
        request->unk_4 = f_DllBattle_00051230(other, 4);
        request->unk_7_0 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x192);
        f_DllBattle_000511D8(&request->text, user);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C7FE8 f_DllBattle_000C7FE8
extern "C" void f_DllBattle_000C7FE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        if (f_DllBattle_00063DCC(other) == 0) {
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            request->unk_6 = user;
            request->unk_0_23 = 1;
            request->unk_4 = f_DllBattle_00051230(other, 8);
            f_DllBattle_00051210(&request->text, 2, 0x1AE);
            f_DllBattle_000511D8(&request->text, user);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C88D4 f_DllBattle_000C88D4
extern "C" void f_DllBattle_000C88D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 damage = f_DllBattle_00071668(0x21);
        f_DllBattle_0006B618(0x21, 0);
        if (damage != 0) {
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            request->unk_0_23 = 1;
            request->unk_6 = f_DllBattle_00071668(3);
            request->unk_4 = damage;
            f_DllBattle_00051210(&request->text, 2, 0x1C9);
            f_DllBattle_000511D8(&request->text, request->unk_6);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C92BC f_DllBattle_000C92BC
extern "C" void f_DllBattle_000C92BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 weather = f_DllBattle_00071668(0x3A);
    if (f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        weather = 1;
    }
    if ((f_DllBattle_0004F314(f_DllBattle_0004FD94(flow)) != 0 || weather == 2) && f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_0_23 = 1;
        request->unk_4 = f_DllBattle_00051230(user, 16);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000C98D4 f_DllBattle_000C98D4
extern "C" void f_DllBattle_000C98D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && static_cast<u16>(f_DllBattle_00071668(0x1E)) == 5) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        f_DllBattle_0006B618(0x33, 0);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        u16 amount = f_DllBattle_00051230(user, 8);
        request->unk_0_23 = 1;
        request->unk_6 = pokemon;
        request->unk_4 = amount;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CA114 f_DllBattle_000CA114 set=fpreg
extern "C" void f_DllBattle_000CA114(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_00063DCC(user) == 0 && f_DllBattle_00051254(user) == 0) {
            u32 amount = f_DllBattle_00051230(user, 3);
            u32 lost = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH) - f_DllBattle_0007A934(user, VALUE_HEALTH);
            if (amount > lost) {
                amount = lost;
            }
            Unk_RequestShare* request = static_cast<Unk_RequestShare*>(f_DllBattle_0006FCC0(flow, 7, pokemon));
            request->unk_7 = pokemon;
            request->unk_4 = 1;
            request->unk_14 = amount;
            request->unk_5 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000CCC24 f_DllBattle_000CCC24
extern "C" void f_DllBattle_000CCC24(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F9EC(static_cast<u8>(f_DllBattle_00071668(0x3A)))) {
        u32 amount = f_DllBattle_00051230(f_DllBattle_00058C4C(flow, pokemon), 8);
        f_DllBattle_00050884(flow, 1, pokemon);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = amount;
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00050884(flow, 2, pokemon);
    }
}

//! DllBattle:0x000CDBCC f_DllBattle_000CDBCC
extern "C" void f_DllBattle_000CDBCC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 weather = f_DllBattle_00071668(0x3A);
        if (f_DllBattle_0004F9EC(weather)) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Unk_RequestDamage* damage = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
            damage->unk_6 = pokemon;
            damage->unk_4 = f_DllBattle_00051230(user, 8);
            f_DllBattle_0006D88C(flow, damage);
            f_DllBattle_00050884(flow, 2, pokemon);
        } else if (f_DllBattle_0004F314(weather) != 0) {
            Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
            request->unk_6 = pokemon;
            request->unk_0_23 = 1;
            request->unk_4 = f_DllBattle_00051230(user, 8);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B09BC f_DllBattle_000B09BC set=fpreg
extern "C" void f_DllBattle_000B09BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 share = ItemParam(factor, 3);
        Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, share);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B54BC f_DllBattle_000B54BC set=fpreg
extern "C" void f_DllBattle_000B54BC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 user = f_DllBattle_00071668(2);
    if (user != 0x1F && f_DllBattle_0004FEDC(flow, user) != 0 && f_DllBattle_0006B98C(flow) == 0 &&
        f_DllBattle_0004FEFC(user) == pokemon) {
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        if (f_DllBattle_00075DB4(other, 9) == 0) {
            Unk_RequestEffect* effect = static_cast<Unk_RequestEffect*>(f_DllBattle_0006FCC0(flow, 0x38, user));
            effect->unk_6 = f_DllBattle_00079690(flow, user);
            effect->unk_7 = 10;
            effect->unk_4 = 0x27C;
            f_DllBattle_0006D88C(flow, effect);
            Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, 0x1F));
            request->unk_6 = user;
            request->unk_4 = f_DllBattle_00051230(other, 8);
            f_DllBattle_00051210(&request->text, 2, 0x48A);
            f_DllBattle_000511D8(&request->text, user);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B7E78 f_DllBattle_000B7E78
extern "C" void f_DllBattle_000B7E78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        if (f_DllBattle_00051254(user) == 0) {
            Unk_RequestCondition* sleep = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            sleep->unk_F = pokemon;
            sleep->unk_4 = 2;
            sleep->unk_8 = f_DllBattle_0004FD78(3);
            sleep->unk_C = 1;
            *reinterpret_cast<u8*>(&sleep->unk_10) = 1;
            sleep->unk_E = 1;
            f_DllBattle_00051210(&sleep->text, 2, 0x27E);
            f_DllBattle_000511D8(&sleep->text, pokemon);
            f_DllBattle_0006D88C(flow, sleep);
            Unk_RequestValueText* heal = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
            heal->unk_6 = pokemon;
            heal->unk_4 = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH) - f_DllBattle_0007A934(user, VALUE_HEALTH);
            heal->unk_0_24 = 1;
            f_DllBattle_0006D88C(flow, heal);
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
            request->unk_4 = pokemon;
            request->unk_5 = 4;
            request->unk_0_24 = 1;
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_0006B618(0x53, 0);
        }
    }
}

//! DllBattle:0x000BAE50 f_DllBattle_000BAE50 set=fpreg
extern "C" void f_DllBattle_000BAE50(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 half = f_DllBattle_00051230(user, 2);
        s32 count = f_DllBattle_0004F744(user, 1);
        if (f_DllBattle_0007A934(user, VALUE_HEALTH) > half && count != 0) {
            Unk_RequestShare* share = static_cast<Unk_RequestShare*>(f_DllBattle_0006FCC0(flow, 7, pokemon));
            share->unk_4 = 1;
            share->unk_14 = -half;
            share->unk_6 = 1;
            share->unk_7 = pokemon;
            f_DllBattle_0006D88C(flow, share);
            Unk_RequestStat* stat = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            stat->unk_4 = 1;
            stat->unk_C = pokemon;
            stat->unk_17 = count;
            stat->unk_16 = 1;
            stat->unk_18_0 = 1;
            stat->unk_18_1 = 1;
            stat->unk_18_2 = 1;
            f_DllBattle_0006D88C(flow, stat);
            Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
            f_DllBattle_00051210(&request->text, 2, 613);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
            Unk_RequestBytes* hit = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
            hit->unk_4 = pokemon;
            hit->unk_5 = 1;
            f_DllBattle_0006D88C(flow, hit);
        }
    }
}

//! DllBattle:0x000BB378 f_DllBattle_000BB378 set=fpreg
extern "C" void f_DllBattle_000BB378(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        s32 mine = f_DllBattle_0007A934(user, VALUE_HEALTH);
        s32 theirs = f_DllBattle_0007A934(other, VALUE_HEALTH);
        u32 half = static_cast<u32>(mine + theirs) / 2;
        Unk_RequestShare* share = static_cast<Unk_RequestShare*>(f_DllBattle_0006FCC0(flow, 7, pokemon));
        share->unk_4 = 2;
        share->unk_14 = half - mine;
        share->unk_18 = half - theirs;
        share->unk_6 = 1;
        share->unk_7 = pokemon;
        share->unk_8 = target;
        f_DllBattle_0006D88C(flow, share);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 1, 117);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestBytes* first = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
        first->unk_4 = pokemon;
        first->unk_5 = 1;
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestBytes* second = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x22, pokemon));
        second->unk_4 = target;
        second->unk_5 = 1;
        f_DllBattle_0006D88C(flow, second);
    }
}

//! DllBattle:0x000C8E98 f_DllBattle_000C8E98 set=fpreg
extern "C" void f_DllBattle_000C8E98(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        bool shown = false;
        u8 list[6];
        u8 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x100, list);
        for (u8 i = 0; i < count; i++) {
            BattlePokemon* other = f_DllBattle_00058C4C(flow, list[i]);
            if (f_DllBattle_0005BCEC(other, CONDITION_SLEEP) != 0) {
                if (!shown) {
                    shown = true;
                    f_DllBattle_00050884(flow, 1, pokemon);
                }
                Unk_RequestDamage* request = static_cast<Unk_RequestDamage*>(f_DllBattle_0006FCC0(flow, 6, pokemon));
                request->unk_6 = list[i];
                request->unk_4 = f_DllBattle_00051230(other, 8);
                f_DllBattle_00051210(&request->text, 2, 0x1E4);
                f_DllBattle_000511D8(&request->text, list[i]);
                f_DllBattle_0006D88C(flow, request);
            }
        }
        if (shown) {
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}
