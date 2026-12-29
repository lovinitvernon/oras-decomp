#include "DllBattle/EventHandlers.h"

// Battle event handlers that change the stages of a pokemon's values (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

static void Raise(Unk_Flow* flow, u8 pokemon, u8 stat) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_4 = stat;
        request->unk_C = pokemon;
        request->unk_17 = 1;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000AF244 f_DllBattle_000AF244 set=fpreg
extern "C" void f_DllBattle_000AF244(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Raise(flow, pokemon, 4);
}

//! DllBattle:0x000AF930 f_DllBattle_000AF930 set=fpreg
extern "C" void f_DllBattle_000AF930(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Raise(flow, pokemon, 2);
}

//! DllBattle:0x000AFAA0 f_DllBattle_000AFAA0 set=fpreg
extern "C" void f_DllBattle_000AFAA0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Raise(flow, pokemon, 1);
}

//! DllBattle:0x000AFBE0 f_DllBattle_000AFBE0 set=fpreg
extern "C" void f_DllBattle_000AFBE0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Raise(flow, pokemon, 5);
}

//! DllBattle:0x000AFF14 f_DllBattle_000AFF14 set=fpreg
extern "C" void f_DllBattle_000AFF14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Raise(flow, pokemon, 3);
}

//! DllBattle:0x000B02AC f_DllBattle_000B02AC
extern "C" void f_DllBattle_000B02AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
    request->unk_C = pokemon;
    request->unk_16 = 1;
    request->unk_4 = 3;
    request->unk_17 = 1;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B05F4 f_DllBattle_000B05F4
extern "C" void f_DllBattle_000B05F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), 2, 1) != 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_C = pokemon;
        request->unk_16 = 1;
        request->unk_4 = 2;
        request->unk_17 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B0904 f_DllBattle_000B0904
extern "C" void f_DllBattle_000B0904(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
    request->unk_C = pokemon;
    request->unk_16 = 1;
    request->unk_4 = 1;
    request->unk_17 = 1;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B16AC f_DllBattle_000B16AC
extern "C" void f_DllBattle_000B16AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
    request->unk_C = pokemon;
    request->unk_16 = 1;
    request->unk_4 = 4;
    request->unk_17 = 1;
    f_DllBattle_0006D88C(flow, request);
}

//! DllBattle:0x000B1BAC f_DllBattle_000B1BAC
extern "C" void f_DllBattle_000B1BAC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_00078818(f_DllBattle_00058C4C(flow, pokemon), 4, 1) != 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_C = pokemon;
        request->unk_16 = 1;
        request->unk_4 = 4;
        request->unk_17 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000B5B44 f_DllBattle_000B5B44
extern "C" void f_DllBattle_000B5B44(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u8 target = f_DllBattle_00071668(2);
    if (f_DllBattle_0004FEFC(target) == pokemon && f_DllBattle_0004FE60(flow, target) == 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, 0x1F));
        request->unk_16 = 1;
        request->unk_4 = 5;
        request->unk_17 = -1;
        request->unk_C = target;
        request->unk_18_3 = 1;
        request->unk_18_4 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x4C6);
        f_DllBattle_000511D8(&request->text, target);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BD964 f_DllBattle_000BD964
extern "C" void f_DllBattle_000BD964(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    u32 fallen = 0;
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 count = f_DllBattle_00071668(5);
        for (u32 i = 0; i < count; i++) {
            if (f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(static_cast<u8>(i + 6)))) != 0) {
                fallen++;
            }
        }
        if (fallen != 0) {
            Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_C = pokemon;
            request->unk_16 = 1;
            request->unk_4 = 1;
            request->unk_17 = 2;
            request->unk_18_2 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

static void RaiseAll(Unk_Flow* flow, u8 pokemon, u32 type) {
    u32 count = f_DllBattle_00071668(5);
    for (u32 i = 0; i < count; i++) {
        u8 target = f_DllBattle_00071668(static_cast<u8>(i + 6));
        if (f_DllBattle_00075DB4(f_DllBattle_00058C4C(flow, target), type) != 0) {
            Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_C = target;
            request->unk_16 = 1;
            request->unk_4 = 2;
            request->unk_17 = 1;
            request->unk_18_1 = 1;
            request->unk_18_2 = 1;
            request->unk_18_5 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000BDFD4 f_DllBattle_000BDFD4 set=fpreg
extern "C" void f_DllBattle_000BDFD4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        RaiseAll(flow, pokemon, 11);
    }
}

//! DllBattle:0x000BE170 f_DllBattle_000BE170
extern "C" void f_DllBattle_000BE170(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, pokemon)) == 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_C = pokemon;
        request->unk_4 = 1;
        request->unk_17 = 1;
        request->unk_16 = 1;
        request->unk_18_0 = 1;
        request->unk_18_1 = 0;
        request->unk_18_2 = 1;
        f_DllBattle_00051210(&request->text, 2, 0x214);
        f_DllBattle_000511D8(&request->text, pokemon);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000BF1D0 f_DllBattle_000BF1D0
extern "C" void f_DllBattle_000BF1D0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004FD94(flow) == 3) {
        u8 target = f_DllBattle_00071668(6);
        f_DllBattle_00058C4C(flow, target);
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_16 = 1;
        request->unk_4 = 5;
        request->unk_17 = -2;
        request->unk_C = target;
        request->unk_18_2 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C3F7C f_DllBattle_000C3F7C
extern "C" void f_DllBattle_000C3F7C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_4 = 1;
        request->unk_17 = -2;
        request->unk_16 = 1;
        request->unk_18_1 = 1;
        request->unk_18_2 = 1;
        request->unk_18_4 = 1;
        request->unk_C = f_DllBattle_00071668(3);
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C4A64 f_DllBattle_000C4A64
extern "C" void f_DllBattle_000C4A64(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_RequestText* text = static_cast<Unk_RequestText*>(f_DllBattle_0006FCC0(flow, 3, pokemon));
        f_DllBattle_00051210(&text->text, 2, 556);
        f_DllBattle_000511D8(&text->text, pokemon);
        f_DllBattle_0006D88C(flow, text);
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_16 = 1;
        request->unk_4 = 2;
        request->unk_C = pokemon;
        request->unk_17 = 1;
        request->unk_18_1 = 1;
        request->unk_18_2 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C6384 f_DllBattle_000C6384
extern "C" void f_DllBattle_000C6384(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type == 16 || type == 6 || type == 7) {
            Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_0_23 = 1;
            request->unk_C = pokemon;
            request->unk_16 = 1;
            request->unk_4 = 5;
            request->unk_17 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C66B4 f_DllBattle_000C66B4
extern "C" void f_DllBattle_000C66B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon &&
        f_DllBattle_00050988(f_DllBattle_00058C4C(flow, pokemon), STATE_FLAG_HAD_A_TURN) != 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 5;
        request->unk_C = pokemon;
        request->unk_16 = 1;
        request->unk_17 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C6734 f_DllBattle_000C6734
extern "C" void f_DllBattle_000C6734(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_000504E4(pokemon, f_DllBattle_00071668(3)) == 0 &&
        static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 3;
        request->unk_C = pokemon;
        request->unk_17 = 2;
        request->unk_18_1 = 1;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C71A0 f_DllBattle_000C71A0
extern "C" void f_DllBattle_000C71A0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_000504E4(pokemon, f_DllBattle_00071668(3)) == 0 &&
        static_cast<s32>(f_DllBattle_00071668(0x21)) < 0) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 1;
        request->unk_C = pokemon;
        request->unk_17 = 2;
        request->unk_18_1 = 1;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000C7CE8 f_DllBattle_000C7CE8
extern "C" void f_DllBattle_000C7CE8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 0) != 0) {
        u8 user = f_DllBattle_00071668(3);
        if (f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, user)) == 0) {
            Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_0_23 = 1;
            request->unk_C = user;
            request->unk_16 = 1;
            request->unk_4 = 5;
            request->unk_17 = -1;
            request->unk_18_1 = 1;
            request->unk_18_4 = 1;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}

//! DllBattle:0x000C95A4 f_DllBattle_000C95A4 set=fpreg
extern "C" void f_DllBattle_000C95A4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B98C(flow) == 0) {
        u32 fallen = 0;
        if (f_DllBattle_00071668(3) == pokemon) {
            u32 count = f_DllBattle_00071668(5);
            for (u32 i = 0; i < count; i++) {
                if (f_DllBattle_00063DCC(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(static_cast<u8>(i + 6)))) !=
                    0) {
                    fallen++;
                }
            }
            if (fallen != 0) {
                Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
                request->unk_C = pokemon;
                request->unk_16 = 1;
                request->unk_0_23 = 1;
                request->unk_4 = 1;
                request->unk_17 = fallen;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}

//! DllBattle:0x000CB1E0 f_DllBattle_000CB1E0
extern "C" void f_DllBattle_000CB1E0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(0x47) == 0 && f_DllBattle_00071668(0x16) == 16) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_C = pokemon;
        request->unk_16 = 1;
        request->unk_4 = 1;
        request->unk_17 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}

//! DllBattle:0x000CB70C f_DllBattle_000CB70C set=fpreg
extern "C" void f_DllBattle_000CB70C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 area = f_DllBattle_00050AB4(flow, pokemon) | 0x100;
        u8* list = f_DllBattle_0005070C(flow, 10);
        u32 count = f_DllBattle_0004FB5C(flow, area, list);
        if (count != 0) {
            f_DllBattle_00050884(flow, 1, pokemon);
            Unk_RequestStatMany* request = static_cast<Unk_RequestStatMany*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
            request->unk_4 = 1;
            request->unk_16 = count;
            request->unk_17 = -1;
            request->unk_18_1 = 1;
            for (u32 i = 0; i < count; i++) {
                request->unk_C[i] = list[i];
            }
            f_DllBattle_0006D88C(flow, request);
            f_DllBattle_00050884(flow, 2, pokemon);
        }
    }
}

//! DllBattle:0x000CBF28 f_DllBattle_000CBF28
extern "C" void f_DllBattle_000CBF28(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(0x23) == 6 && f_DllBattle_00071668(2) == pokemon) {
        Unk_RequestStat* request = static_cast<Unk_RequestStat*>(f_DllBattle_0006FCC0(flow, 0xD, pokemon));
        request->unk_0_23 = 1;
        request->unk_4 = 5;
        request->unk_17 = 1;
        request->unk_18_1 = 0;
        request->unk_C = pokemon;
        request->unk_16 = 1;
        f_DllBattle_0006D88C(flow, request);
    }
}
