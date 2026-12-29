#include "DllBattle/EventHandlers.h"

// Battle event handlers that rewrite a value of the event (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000AF418 f_DllBattle_000AF418
extern "C" void f_DllBattle_000AF418(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x53) {
        u8 value = f_DllBattle_00071668(0x2D) + 2;
        f_DllBattle_0006B618(0x2D, value);
    }
}

//! DllBattle:0x000AF528 f_DllBattle_000AF528
extern "C" void f_DllBattle_000AF528(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 value = f_DllBattle_00071668(0x2D) + 1;
        f_DllBattle_0006B618(0x2D, value);
    }
}

//! DllBattle:0x000AFD0C f_DllBattle_000AFD0C
extern "C" void f_DllBattle_000AFD0C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00058C4C(flow, pokemon)->species == 0x71) {
        u8 value = f_DllBattle_00071668(0x2D) + 2;
        f_DllBattle_0006B618(0x2D, value);
    }
}

//! DllBattle:0x000B0370 f_DllBattle_000B0370
extern "C" void f_DllBattle_000B0370(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00050648(flow) == 0 && f_DllBattle_00071668(4) == pokemon) {
        f_DllBattle_0006B618(0x4C, 1);
    }
}

//! DllBattle:0x000B0C70 f_DllBattle_000B0C70
extern "C" void f_DllBattle_000B0C70(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_Condition time;
        time.raw = f_DllBattle_00071668(0x1F);
        f_DllBattle_0007CBFC(&time, 1);
        f_DllBattle_0006B618(0x1F, time.raw);
    }
}

//! DllBattle:0x000B2A74 f_DllBattle_000B2A74
extern "C" void f_DllBattle_000B2A74(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x1E) == 8) {
        u32 value = f_DllBattle_00071668(0x1F);
        f_DllBattle_0007CC48(&value, 8);
        f_DllBattle_0006B618(0x1F, value);
    }
}

//! DllBattle:0x000B5320 f_DllBattle_000B5320
extern "C" void f_DllBattle_000B5320(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(3))) == pokemon) {
        u16 value = f_DllBattle_00071668(0x27) * 2;
        f_DllBattle_0006B618(0x27, value);
    }
}

//! DllBattle:0x000B58A4 f_DllBattle_000B58A4
extern "C" void f_DllBattle_000B58A4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FEFC(static_cast<u8>(f_DllBattle_00071668(3))) == pokemon) {
        f_DllBattle_0006B618(0x46, 1);
    }
}

//! DllBattle:0x000B8A18 f_DllBattle_000B8A18
extern "C" void f_DllBattle_000B8A18(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        f_DllBattle_0006B618(0x3C, target);
    }
}

//! DllBattle:0x000B8C60 f_DllBattle_000B8C60
extern "C" void f_DllBattle_000B8C60(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_0006B618(0x3B, 2);
    }
}

//! DllBattle:0x000B8F54 f_DllBattle_000B8F54
extern "C" void f_DllBattle_000B8F54(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        u32 value = f_DllBattle_00071668(0x21);
        if (value == 1) {
            value = 2;
        }
        f_DllBattle_0006B618(0x21, value);
    }
}

//! DllBattle:0x000B9518 f_DllBattle_000B9518
extern "C" void f_DllBattle_000B9518(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x15) == 10) {
        f_DllBattle_0006B618(0x39, 8);
    }
}

//! DllBattle:0x000B9CDC f_DllBattle_000B9CDC
extern "C" void f_DllBattle_000B9CDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 value = f_DllBattle_00071668(0x1F);
        f_DllBattle_0004F8B8(&value, 7);
        f_DllBattle_0006B618(0x1F, value);
    }
}

//! DllBattle:0x000BA164 f_DllBattle_000BA164
extern "C" void f_DllBattle_000BA164(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000BA1A0 f_DllBattle_000BA1A0
extern "C" void f_DllBattle_000BA1A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), 11) == 0) {
        f_DllBattle_0006B618(0x20, 0);
    }
}

//! DllBattle:0x000BA620 f_DllBattle_000BA620
extern "C" void f_DllBattle_000BA620(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), CONDITION_POISON) == 0) {
        f_DllBattle_0006B618(0x20, 0);
    }
}

//! DllBattle:0x000BAB30 f_DllBattle_000BAB30 set=fpreg
extern "C" void f_DllBattle_000BAB30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4));
        s32 damage = f_DllBattle_0007A934(target, VALUE_HEALTH) - f_DllBattle_0007A934(user, VALUE_HEALTH);
        if (damage < 0) {
            damage = 1;
        }
        f_DllBattle_0006B618(0x38, damage);
    }
}

//! DllBattle:0x000BC03C f_DllBattle_000BC03C
extern "C" void f_DllBattle_000BC03C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 level = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, pokemon), VALUE_LEVEL);
        u16 rate = f_DllBattle_000506F8(101) + 50;
        u16 damage = level * rate / 100;
        u32 value = damage;
        if (value == 0) {
            value = 1;
        }
        f_DllBattle_0006B618(0x38, value);
    }
}

//! DllBattle:0x000BC43C f_DllBattle_000BC43C
extern "C" void f_DllBattle_000BC43C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 condition = data_DllBattle_000DCDEC[static_cast<u8>(f_DllBattle_000506F8(3))];
        Unk_Condition time = f_DllBattle_000657BC(condition);
        f_DllBattle_0006B618(0x1E, condition);
        f_DllBattle_0006B618(0x1F, time.raw);
        f_DllBattle_0006B618(0x27, 0x14);
    }
}

//! DllBattle:0x000BC664 f_DllBattle_000BC664
extern "C" void f_DllBattle_000BC664(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 item = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), VALUE_WORKING_ABILITY);
        if (item != 0x39 && item != 0x3A) {
            f_DllBattle_0006B618(0x20, 0);
        }
    }
}

//! DllBattle:0x000BCE80 f_DllBattle_000BCE80
extern "C" void f_DllBattle_000BCE80(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 value = f_DllBattle_00071668(0x1F);
        f_DllBattle_0004F8B8(&value, 0x10);
        f_DllBattle_0006B618(0x1F, value);
    }
}

//! DllBattle:0x000BD060 f_DllBattle_000BD060 set=fpreg
extern "C" void f_DllBattle_000BD060(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(4);
        if (f_DllBattle_00050754(f_DllBattle_00058C4C(flow, target), 7) != 0) {
            u8 list[6];
            u32 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00079690(flow, pokemon) | 0x100, list);
            if (count > 1) {
                u32 found = 0;
                for (u32 i = 0; i < count; i++) {
                    if (list[i] != target && f_DllBattle_00050754(f_DllBattle_00058C4C(flow, list[i]), 7) == 0) {
                        work[found++] = list[i];
                    }
                }
                if (found != 0) {
                    f_DllBattle_0006B618(4, work[static_cast<u8>(f_DllBattle_000506F8(found))]);
                }
            }
        }
    }
}
