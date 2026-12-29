#include "DllBattle/EventHandlers.h"

// Battle event handlers that file other requests (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000B3EE0 f_DllBattle_000B3EE0
extern "C" void f_DllBattle_000B3EE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x2C, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 100;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B4EE0 f_DllBattle_000B4EE0
extern "C" void f_DllBattle_000B4EE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        if (f_DllBattle_00058C4C(flow, user)->item == 0) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x25, pokemon));
            request->unk_4 = user;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B7494 f_DllBattle_000B7494
extern "C" void f_DllBattle_000B7494(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        u16 move = f_DllBattle_000501B4(other);
        u8 slot = f_DllBattle_00050160(other, move);
        if (slot != 4) {
            u8 left = f_DllBattle_00056714(other, slot);
            if (left > 4) {
                left = 4;
            }
            if (left != 0) {
                Unk_RequestBytesText* request =
                    static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 9, pokemon));
                request->unk_5 = target;
                request->unk_6 = slot;
                request->unk_4 = left;
                f_DllBattle_00051210(&request->text, 2, 0x281);
                f_DllBattle_000511D8(&request->text, target);
                f_DllBattle_000511D8(&request->text, move);
                f_DllBattle_000511D8(&request->text, left);
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000B7B5C f_DllBattle_000B7B5C
extern "C" void f_DllBattle_000B7B5C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x34, pokemon));
        request->unk_4 = f_DllBattle_00071668(6);
        f_DllBattle_00051210(&request->text, 2, 0x284);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B7BD4 f_DllBattle_000B7BD4
extern "C" void f_DllBattle_000B7BD4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FD94(flow) == 3) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, target), CONDITION_SLEEP) != 0) {
            Unk_RequestBytesText* request =
                static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
            request->unk_4 = target;
            f_DllBattle_00051210(&request->text, 2, 0x496);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B8BAC f_DllBattle_000B8BAC
extern "C" void f_DllBattle_000B8BAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        BattlePokemon* other = f_DllBattle_00058C4C(flow, target);
        Unk_RequestSwapStat* request = static_cast<Unk_RequestSwapStat*>(f_DllBattle_0006FCC0(flow, 0x10, pokemon));
        request->unk_E = pokemon;
        request->unk_4 = f_DllBattle_0007A8BC(other, VALUE_ATTACK);
        request->unk_8 = f_DllBattle_0007A8BC(other, VALUE_SPECIAL_ATTACK);
        request->unk_F_0 = 1;
        request->unk_F_2 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x493);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BA674 f_DllBattle_000BA674
extern "C" void f_DllBattle_000BA674(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 weight = f_DllBattle_000D22EC(f_DllBattle_00058C4C(flow, pokemon));
        if (weight > 1) {
            Unk_RequestSwap* request = static_cast<Unk_RequestSwap*>(f_DllBattle_0006FCC0(flow, 0x2E, pokemon));
            request->unk_4 = pokemon;
            request->unk_6 = weight > 1001 ? weight - 1000 : 1;
            f_DllBattle_00051210(&request->text, 2, 0x454);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BAD78 f_DllBattle_000BAD78
extern "C" void f_DllBattle_000BAD78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, target), 7) == 0) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x14, pokemon));
            request->unk_4 = 7;
            request->unk_5 = target;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BBCE8 f_DllBattle_000BBCE8
extern "C" void f_DllBattle_000BBCE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
        request->unk_4 = 0;
        request->unk_5 = f_DllBattle_00079690(flow, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BC798 f_DllBattle_000BC798 set=fpreg
extern "C" void f_DllBattle_000BC798(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_000509B4(flow, pokemon) != 0 &&
        f_DllBattle_0004FF3C(flow) != 0) {
        Unk_RequestDelayed* leave = static_cast<Unk_RequestDelayed*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
        leave->unk_4 = 4;
        leave->unk_5 = f_DllBattle_00079690(flow, pokemon);
        leave->unk_8 = pokemon;
        leave->unk_18 = 1;
        f_DllBattle_0006D88C(flow, leave);
        Unk_RequestBytes* change = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        change->unk_4 = 14;
        change->unk_5 = pokemon;
        change->unk_0_24 = 1;
        f_DllBattle_0006D88C(flow, change);
        Unk_RequestMessage* show = static_cast<Unk_RequestMessage*>(f_DllBattle_0006FCC0(flow, 0x2A, pokemon));
        show->unk_4C = pokemon;
        show->unk_4D = 1;
        show->unk_0_24 = 1;
        f_DllBattle_0006D88C(flow, show);
    }
}

//! DllBattle:0x000BCD1C f_DllBattle_000BCD1C
extern "C" void f_DllBattle_000BCD1C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 target = f_DllBattle_00071668(6);
        if (f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, target), 11) == 0) {
            Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x14, pokemon));
            request->unk_4 = 11;
            request->unk_5 = target;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BCD90 f_DllBattle_000BCD90
extern "C" void f_DllBattle_000BCD90(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 7;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BD3D4 f_DllBattle_000BD3D4
extern "C" void f_DllBattle_000BD3D4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        Unk_RequestSwapStat* request = static_cast<Unk_RequestSwapStat*>(f_DllBattle_0006FCC0(flow, 0x10, pokemon));
        request->unk_E = pokemon;
        request->unk_4 = f_DllBattle_0007A8BC(user, VALUE_DEFENSE);
        request->unk_6 = f_DllBattle_0007A8BC(user, VALUE_ATTACK);
        request->unk_F_0 = 1;
        request->unk_F_1 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x305);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestBytes* change = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        change->unk_5 = pokemon;
        change->unk_4 = 10;
        f_DllBattle_0006D88C(flow, change);
    }
}

//! DllBattle:0x000BE98C f_DllBattle_000BE98C
extern "C" void f_DllBattle_000BE98C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        request->unk_4 = 8;
        request->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BED00 f_DllBattle_000BED00
extern "C" void f_DllBattle_000BED00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0004FC84(flow, pokemon);
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x15, pokemon));
        request->unk_5 = pokemon;
        request->unk_4 = 0x10;
        f_DllBattle_0006D88C(flow, request);
        work[6] = 1;
    }
}

//! DllBattle:0x000BEF98 f_DllBattle_000BEF98
extern "C" void f_DllBattle_000BEF98(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_000509B4(flow, pokemon) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
        request->unk_4 = 2;
        request->unk_5 = f_DllBattle_00079690(flow, pokemon);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestBytes* cure = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
        cure->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, cure);
    }
}

//! DllBattle:0x000C032C f_DllBattle_000C032C
extern "C" void f_DllBattle_000C032C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_000509B4(flow, pokemon) != 0) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1F, pokemon));
        request->unk_4 = 1;
        request->unk_5 = f_DllBattle_00079690(flow, pokemon);
        f_DllBattle_0006D88C(flow, request);
        Unk_RequestBytes* cure = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
        cure->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, cure);
    }
}

//! DllBattle:0x000C0A18 f_DllBattle_000C0A18
extern "C" void f_DllBattle_000C0A18(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 3;
        request->unk_6 = 0;
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00051108(factor);
    }
}

//! DllBattle:0x000C1398 f_DllBattle_000C1398 set=fpreg
extern "C" void f_DllBattle_000C1398(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 item = f_DllBattle_00050738(f_DllBattle_00058C4C(flow, pokemon));
        for (u32 i = 0; i < 8; i += 2) {
            if (data_DllBattle_000DED18[i] == item || data_DllBattle_000DED18[i + 1] == item) {
                return;
            }
        }
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x27, pokemon));
        request->unk_4 = pokemon;
        request->unk_5 = 3;
        request->unk_6 = 0;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C358C f_DllBattle_000C358C
extern "C" void f_DllBattle_000C358C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
        request->unk_4 = pokemon;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C5214 f_DllBattle_000C5214
extern "C" void f_DllBattle_000C5214(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytes* request = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x12, pokemon));
        request->unk_4 = pokemon;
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

//! DllBattle:0x000CAE9C f_DllBattle_000CAE9C set=fpreg
extern "C" void f_DllBattle_000CAE9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Slow(flow, pokemon);
    }
}
