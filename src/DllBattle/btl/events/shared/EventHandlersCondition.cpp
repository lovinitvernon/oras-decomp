#include "DllBattle/EventHandlers.h"

// Battle event handlers that put a condition on a pokemon (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B221C f_DllBattle_000B221C
extern "C" void f_DllBattle_000B221C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestCondition* request =
            static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, f_DllBattle_00071668(3)));
        request->unk_F = pokemon;
        request->unk_4 = 4;
        request->unk_8 = f_DllBattle_000657BC(4);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B4B8C f_DllBattle_000B4B8C set=fpreg
extern "C" void f_DllBattle_000B4B8C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 move = f_DllBattle_00071668(0x12);
        if (move != 0xA5) {
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_F = pokemon;
            request->unk_4 = 0x1B;
            request->unk_8 = f_DllBattle_000502EC(move);
            reinterpret_cast<u8&>(request->unk_10) = 2;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B7920 f_DllBattle_000B7920
extern "C" void f_DllBattle_000B7920(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        u16 move = f_DllBattle_000501B4(other);
        if (f_DllBattle_0005BCEC(other, CONDITION_ENCORE) == 0 && f_DllBattle_000AD980(move) == 0 &&
            f_DllBattle_0006FBFC(other, move) != 0) {
            u32 turns = 3;
            if (f_DllBattle_00050754(other, TURN_FLAG_ACTED) != 0) {
                turns = 4;
            }
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_4 = 0x17;
            request->unk_8 = f_DllBattle_0004FDE8(turns, move);
            request->unk_F = target;
            request->unk_C = 0;
            f_DllBattle_00051210(&request->text, 2, 0x22F);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B7A5C f_DllBattle_000B7A5C set=fpreg
extern "C" void f_DllBattle_000B7A5C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            u8 target = f_DllBattle_00071668(static_cast<u8>(i + 6));
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_F = target;
            request->unk_4 = 0x25;
            request->unk_8 = f_DllBattle_0004FD78(1);
            f_DllBattle_00051210(&request->text, 2, 0x4BA);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B7CD0 f_DllBattle_000B7CD0
extern "C" void f_DllBattle_000B7CD0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_F = pokemon;
        request->unk_4 = 0x1D;
        request->unk_8 = f_DllBattle_0007F738(target, 2);
        f_DllBattle_00051210(&request->text, 2, 0x28B);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B8444 f_DllBattle_000B8444
extern "C" void f_DllBattle_000B8444(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_00050754(f_DllBattle_00058C4C(flow, target), TURN_FLAG_ACTED) == 0) {
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_F = target;
            request->unk_4 = 0x24;
            request->unk_8 = f_DllBattle_0004FDE8(1, 12);
            f_DllBattle_00051210(&request->text, 2, 0x4AB);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B93AC f_DllBattle_000B93AC
extern "C" void f_DllBattle_000B93AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_0005BCEC(other, CONDITION_TAUNT) == 0) {
            u32 turns = 3;
            if (f_DllBattle_00050754(other, TURN_FLAG_ACTED) != 0) {
                turns = 4;
            }
            Unk_RequestCondition* request =
                static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_4 = 11;
            request->unk_8 = f_DllBattle_0004FD78(turns);
            request->unk_F = target;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B94A0 f_DllBattle_000B94A0
extern "C" void f_DllBattle_000B94A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, pokemon), 3) != 0) {
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_F = pokemon;
        request->unk_4 = 0x1C;
        request->unk_8 = f_DllBattle_0004FD78(1);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B9B54 f_DllBattle_000B9B54 set=fpreg
extern "C" void f_DllBattle_000B9B54(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            u8 target = f_DllBattle_00071668(6);
            BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
            if (f_DllBattle_0005BCEC(other, CONDITION_CANNOT_ESCAPE) == 0 && f_DllBattle_00075DB4(other, 7) == 0) {
                Unk_RequestCondition* request =
                    static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_F = target;
                request->unk_4 = 0x16;
                request->unk_8 = f_DllBattle_000A73C8(pokemon);
                f_DllBattle_00051210(&request->text, 2, 0x36B);
                f_DllBattle_000511D8(&request->text, target);
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000BC8DC f_DllBattle_000BC8DC
extern "C" void f_DllBattle_000BC8DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_F = pokemon;
        request->unk_4 = 0x1E;
        request->unk_8 = f_DllBattle_0004FD78(5);
        f_DllBattle_00051210(&request->text, 2, 0x292);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BCB74 f_DllBattle_000BCB74
extern "C" void f_DllBattle_000BCB74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_F = pokemon;
        request->unk_D = 1;
        request->unk_4 = 0x18;
        request->unk_8 = f_DllBattle_0004FDE8(1, 2);
        f_DllBattle_0007CBFC(&request->unk_8, 1);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BCC4C f_DllBattle_000BCC4C set=fpreg
extern "C" void f_DllBattle_000BCC4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        if (f_DllBattle_0005BCEC(other, CONDITION_DISABLE) == 0) {
            u16 move = f_DllBattle_000501B4(other);
            if (move != 0 && move != 0xA5 && f_DllBattle_000D20CC(other, move) != 0) {
                u32 turns = 4;
                if (f_DllBattle_00050754(other, TURN_FLAG_ACTED) != 0) {
                    turns = 5;
                }
                Unk_RequestCondition* request =
                    static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_4 = 13;
                request->unk_8 = f_DllBattle_0004FDE8(turns, move);
                request->unk_F = target;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000BF8E0 f_DllBattle_000BF8E0 set=fpreg
extern "C" void f_DllBattle_000BF8E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            u8 target = f_DllBattle_00071668(static_cast<u8>(i + 6));
            if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, target), CONDITION_CANNOT_ESCAPE) == 0) {
                Unk_RequestCondition* request =
                    static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_F = target;
                request->unk_4 = 0x16;
                request->unk_8 = f_DllBattle_000A73C8(pokemon);
                f_DllBattle_00051210(&request->text, 2, 0x36B);
                f_DllBattle_000511D8(&request->text, target);
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000C5F38 f_DllBattle_000C5F38
extern "C" void f_DllBattle_000C5F38(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        if (f_DllBattle_00075DB4(other, 11) == 0 && f_DllBattle_0007A934(other, VALUE_WORKING_ABILITY) != 0x8E &&
            f_DllBattle_0004EE28(flow, user) != 0x28A) {
            u32 roll = f_DllBattle_000506F8(30);
            u32 condition;
            if (roll > 20) {
                condition = 5;
            } else if (roll > 10) {
                condition = 1;
            } else {
                condition = 2;
            }
            f_DllBattle_0004ED60(flow, pokemon, condition, f_DllBattle_000657BC(static_cast<u8>(condition)), 30);
        }
    }
}

//! DllBattle:0x000C6A04 f_DllBattle_000C6A04 set=fpreg
extern "C" void f_DllBattle_000C6A04(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u8 condition = f_DllBattle_00071668(0x1E);
        if (condition == 5 || condition == 1 || condition == 4) {
            u8 user = f_DllBattle_00071668(3);
            if (user != 0x1F && user != pokemon) {
                BattlePokemon* own = f_DllBattle_00058C4C(flow, pokemon);
                u32 turns = f_DllBattle_00071668(0x1F);
                f_DllBattle_00050884(flow, 1, pokemon);
                Unk_RequestCondition* request =
                    static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_F = user;
                request->unk_4 = condition;
                if (condition == 5 && f_DllBattle_00080230(turns) != 0) {
                    request->unk_8.raw = turns;
                } else {
                    f_DllBattle_00050374(condition, own, &request->unk_8);
                }
                request->unk_C = 1;
                f_DllBattle_0006D88C(flow, request);
                f_DllBattle_00050884(flow, 2, pokemon);
            }
        }
    }
}

//! DllBattle:0x000C6DA8 f_DllBattle_000C6DA8
extern "C" void f_DllBattle_000C6DA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x48) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0 &&
        (f_DllBattle_00050034(30) || f_DllBattle_00050028(flow, 1) != 0)) {
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_0_23 = 1;
        request->unk_F = f_DllBattle_00071668(4);
        request->unk_4 = 5;
        request->unk_8 = f_DllBattle_000657BC(5);
        f_DllBattle_00051210(&request->text, 2, 0x1D8);
        f_DllBattle_000511D8(&request->text, request->unk_F);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C80C0 f_DllBattle_000C80C0
extern "C" void f_DllBattle_000C80C0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ED60(flow, pokemon, 1, f_DllBattle_000657BC(1), 0x1E);
}

//! DllBattle:0x000C948C f_DllBattle_000C948C
extern "C" void f_DllBattle_000C948C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ED60(flow, pokemon, 5, f_DllBattle_000657BC(5), 0x1E);
}

//! DllBattle:0x000CA6B0 f_DllBattle_000CA6B0
extern "C" void f_DllBattle_000CA6B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004ED60(flow, pokemon, 4, f_DllBattle_000657BC(4), 0x1E);
}

//! DllBattle:0x000CA734 f_DllBattle_000CA734
extern "C" void f_DllBattle_000CA734(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_0006B98C(flow) == 0) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(3));
        u8 mine = f_DllBattle_0007A934(user, VALUE_GENDER);
        u8 theirs = f_DllBattle_0007A934(other, VALUE_GENDER);
        if (mine != 2 && theirs != 2 && mine != theirs) {
            Unk_Condition time;
            f_DllBattle_00050374(7, user, &time);
            f_DllBattle_0004ED60(flow, pokemon, 7, time, 30);
        }
    }
}

//! DllBattle:0x000C0824 f_DllBattle_000C0824 set=fpreg
extern "C" void f_DllBattle_000C0824(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x48) == 0) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_00025F9C(flow, pokemon, target, 30) != 0) {
            BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
            u8 kind;
            u8 value;
            f_DllBattle_000C4D28(flow, &kind, &value);
            switch (kind) {
                case 0: {
                    Unk_RequestCondition* request =
                        static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                    request->unk_F = target;
                    request->unk_4 = value;
                    f_DllBattle_00050374(value, user, &request->unk_8);
                    f_DllBattle_0006D88C(flow, request);
                    break;
                }
                case 1: {
                    Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
                    request->unk_C = target;
                    request->unk_16 = 1;
                    request->unk_4 = value;
                    request->unk_17 = -1;
                    request->unk_18_2 = 1;
                    f_DllBattle_0006D88C(flow, request);
                    break;
                }
                case 2: {
                    Unk_RequestBytes* request =
                        static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x2C, pokemon));
                    request->unk_4 = target;
                    request->unk_5 = 100;
                    f_DllBattle_0006D88C(flow, request);
                    break;
                }
            }
        }
    }
}

//! DllBattle:0x000CA874 f_DllBattle_000CA874
extern "C" void f_DllBattle_000CA874(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_0006B98C(flow) == 0) {
        u8 user = f_DllBattle_00071668(3);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, user);
        if (f_DllBattle_0005BCEC(other, CONDITION_DISABLE) == 0) {
            u16 move = f_DllBattle_00071668(0x14);
            if (move != 0 && move != 0xA5 && f_DllBattle_00050744(move) == 0 &&
                (f_DllBattle_00050034(30) || f_DllBattle_00050028(flow, 1) != 0)) {
                u32 turns = 4;
                if (f_DllBattle_00050754(other, TURN_FLAG_ACTED) != 0) {
                    turns = 5;
                }
                Unk_RequestCondition* request =
                    static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
                request->unk_4 = 13;
                request->unk_8 = f_DllBattle_0004FDE8(turns, move);
                request->unk_F = user;
                request->unk_0_23 = 1;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}
