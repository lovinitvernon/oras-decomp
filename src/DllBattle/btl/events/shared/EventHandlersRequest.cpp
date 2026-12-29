#include "DllBattle/EventHandlers.h"

// Battle event handlers that file requests. What the labels of f_DllBattle_00071668 mean is
// not settled: 2 to 4 give a pokemon, 0x31 a power (guesses, from how the values are used).

//! DllBattle:0x000AEE18 f_DllBattle_000AEE18
extern "C" void f_DllBattle_000AEE18(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_00071668(0x1E) == 7) {
        u8 target = f_DllBattle_00071668(3);
        if (target != 0x1F) {
            Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
            request->unk_4 = 7;
            request->unk_F = target;
            request->unk_8 = f_DllBattle_0007CD74(pokemon);
            request->unk_C = 1;
            request->unk_D = 1;
            f_DllBattle_00051210(&request->text, 2, 0x14A);
            f_DllBattle_000511D8(&request->text, target);
            f_DllBattle_000511D8(&request->text, factor->GetSubId());
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000AF13C f_DllBattle_000AF13C
extern "C" void f_DllBattle_000AF13C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    if (f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_FOCUS_ENERGY) == 0) {
        Unk_RequestBytes* first = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        first->unk_4 = 9;
        first->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x3EF);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000AF324 f_DllBattle_000AF324
extern "C" void f_DllBattle_000AF324(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
    request->unk_4 = 4;
    request->unk_8 = f_DllBattle_000657BC(4);
    request->unk_C = 0;
    request->unk_F = pokemon;
    request->text.unk_8 = factor->GetSubId();
    f_DllBattle_00051210(&request->text, 2, 0x102);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B0798 f_DllBattle_000B0798
extern "C" void f_DllBattle_000B0798(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x407);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
    *work = 0;
}

//! DllBattle:0x000B1334 f_DllBattle_000B1334
extern "C" void f_DllBattle_000B1334(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestBytes* first = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x11, pokemon));
    first->unk_4 = pokemon;
    f_DllBattle_0006D88C(flow, first);
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x3F8);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1898 f_DllBattle_000B1898
extern "C" void f_DllBattle_000B1898(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    f_DllBattle_00058C4C(flow, pokemon);
    Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
    request->unk_4 = 0x22;
    request->unk_F = pokemon;
    request->unk_8 = f_DllBattle_000502EC(0x78);
    f_DllBattle_00051210(&request->text, 2, 0x40A);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1B04 f_DllBattle_000B1B04
extern "C" void f_DllBattle_000B1B04(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00051254(user) == 0) {
        Unk_RequestValueText* request = static_cast<Unk_RequestValueText*>(f_DllBattle_0006FCC0(flow, 4, pokemon));
        request->unk_6 = pokemon;
        request->unk_4 = f_DllBattle_00051230(user, 0x10);
        f_DllBattle_00051210(&request->text, 2, 0x398);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B2368 f_DllBattle_000B2368
extern "C" void f_DllBattle_000B2368(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x404);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B298C f_DllBattle_000B298C
extern "C" void f_DllBattle_000B298C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x3F5);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, factor->GetSubId());
        f_DllBattle_0006D88C(flow, request);
        *work = 0;
    }
}

//! DllBattle:0x000B2BC8 f_DllBattle_000B2BC8
extern "C" void f_DllBattle_000B2BC8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x407);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
    *work = 0;
}

//! DllBattle:0x000B2CA4 f_DllBattle_000B2CA4
extern "C" void f_DllBattle_000B2CA4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_000B1334(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000B3204 f_DllBattle_000B3204
extern "C" void f_DllBattle_000B3204(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (work[6] != 0) {
        f_DllBattle_000B1898(factor, flow, pokemon, work);
    }
}

//! DllBattle:0x000B4B10 f_DllBattle_000B4B10
extern "C" void f_DllBattle_000B4B10(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
    f_DllBattle_00051210(&request->text, 2, 0x3F5);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4C54 f_DllBattle_000B4C54
extern "C" void f_DllBattle_000B4C54(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work <= 0) {
        return;
    }
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    *work = 0;
    f_DllBattle_00022534(flow, pokemon);
    Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x24, pokemon));
    request->unk_4 = 1;
    f_DllBattle_00051210(&request->text, 2, 0xDB);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B4D78 f_DllBattle_000B4D78
extern "C" void f_DllBattle_000B4D78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) != pokemon) {
        return;
    }
    if (f_DllBattle_000AD970(f_DllBattle_00071668(0x12)) != 0 && f_DllBattle_0006B618(0x41, 1) != 0) {
        u16 item = factor->GetSubId();
        u32 move = f_DllBattle_00071668(0x12);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x4AE);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, item);
        f_DllBattle_000511D8(&request->text, move);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B8CF8 f_DllBattle_000B8CF8 set=fpreg
extern "C" void f_DllBattle_000B8CF8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (user->GetItem() == 0) {
        u16 item = user->GetUsedItem();
        if (item != 0) {
            Unk_RequestItem* request = static_cast<Unk_RequestItem*>(f_DllBattle_0006FCC0(flow, 0x21, pokemon));
            request->unk_6 = pokemon;
            request->unk_7 = 1;
            request->unk_4 = item;
            f_DllBattle_00051210(&request->text, 2, 0x2DD);
            f_DllBattle_000511D8(&request->text, pokemon);
            f_DllBattle_000511D8(&request->text, item);
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000B8ED4 f_DllBattle_000B8ED4 set=fpreg
extern "C" void f_DllBattle_000B8ED4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        void* record = flow->Get20();
        u16 move = factor->GetSubId();
        if (f_DllBattle_000D375C(record, move, f_DllBattle_000512A0(flow)) == 1) {
            Unk_RequestValue* request = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x31, pokemon));
            request->unk_4 = move;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BB4A8 f_DllBattle_000BB4A8 set=fpreg
extern "C" void f_DllBattle_000BB4A8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00071668(0x12) == factor->GetSubId()) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x298);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_0006B618(0x3F, 1);
        work[6] = 1;
        work[0] = 1;
    }
}

//! DllBattle:0x000BC3C8 f_DllBattle_000BC3C8
extern "C" void f_DllBattle_000BC3C8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    Unk_RequestValue* request = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x2F, pokemon));
    request->unk_6 = f_DllBattle_00071668(6);
    request->unk_4 = factor->GetSubId() == 0x1FD ? 0x2C7 : 0x2C8;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000C1174 f_DllBattle_000C1174 set=fpreg
extern "C" void f_DllBattle_000C1174(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_0005BCEC(user, CONDITION_LOCKED_INTO_MOVE) == 0 &&
        f_DllBattle_0005BCEC(user, CONDITION_SLEEP) == 0 && work[6] == 0) {
        Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
        request->unk_4 = 0x19;
        request->unk_8 = f_DllBattle_0004FDE8(5, factor->GetSubId());
        request->unk_C = 0;
        request->unk_F = pokemon;
        f_DllBattle_0006D88C(flow, request);
        work[0] = 0;
        work[1] = 5;
        work[6] = 1;
    }
}

//! DllBattle:0x000C3E94 f_DllBattle_000C3E94
extern "C" void f_DllBattle_000C3E94(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 message = factor->GetSubId() == 0x229 ? 0x362 : 0x365;
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, message);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B9A24 f_DllBattle_000B9A24
extern "C" void f_DllBattle_000B9A24(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) != pokemon) {
        return;
    }
    if (f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_FOCUS_ENERGY) == 0) {
        Unk_RequestBytes* first = static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x17, pokemon));
        first->unk_4 = 9;
        first->unk_5 = pokemon;
        f_DllBattle_0006D88C(flow, first);
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x417);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BC104 f_DllBattle_000BC104
extern "C" void f_DllBattle_000BC104(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x32, pokemon));
        request->unk_4 = f_DllBattle_00071668(6);
        f_DllBattle_00051210(&request->text, 2, 0x471);
        f_DllBattle_000511D8(&request->text, request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF5DC f_DllBattle_000BF5DC
extern "C" void f_DllBattle_000BF5DC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x30, pokemon));
        request->unk_4 = f_DllBattle_00071668(6);
        f_DllBattle_00051210(&request->text, 2, 0x474);
        f_DllBattle_000511D8(&request->text, request->unk_4);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF84C f_DllBattle_000BF84C
extern "C" void f_DllBattle_000BF84C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        Unk_RequestText* request = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&request->text, 2, 0x2F2);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_000511D8(&request->text, f_DllBattle_00071668(3));
        f_DllBattle_0006D88C(flow, request);
        f_DllBattle_00051108(factor);
    }
}
