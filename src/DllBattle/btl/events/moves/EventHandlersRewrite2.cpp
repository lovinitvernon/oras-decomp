#include "DllBattle/EventHandlers.h"

// Battle event handlers that rewrite a value of the event (guesses, from the values
// and requests they use). The labels of f_DllBattle_00071668 and the names of the steps are guesses too.

//! DllBattle:0x000BD5B4 f_DllBattle_000BD5B4
extern "C" void f_DllBattle_000BD5B4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x3D) == 11) {
        f_DllBattle_0006B618(0x3E, f_DllBattle_00071668(0x3E) + 1);
    }
}

//! DllBattle:0x000BD920 f_DllBattle_000BD920
extern "C" void f_DllBattle_000BD920(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 value = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, pokemon), VALUE_LEVEL);
        f_DllBattle_0006B618(0x38, value);
    }
}

//! DllBattle:0x000BDE94 f_DllBattle_000BDE94
extern "C" void f_DllBattle_000BDE94(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u32 count;
        const u16* moves = f_DllBattle_000ADA1C(&count);
        u16 move = f_DllBattle_000A74B4(moves, count);
        u32 target = f_DllBattle_00077FC4(flow, pokemon, move);
        f_DllBattle_0006B618(0x12, move);
        f_DllBattle_0006B618(0xD, target);
    }
}

//! DllBattle:0x000BE92C f_DllBattle_000BE92C
extern "C" void f_DllBattle_000BE92C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_Text* text = reinterpret_cast<Unk_Text*>(f_DllBattle_00071668(0x40));
        f_DllBattle_0006B618(0x1E, 0x20);
        f_DllBattle_00051210(text, 2, 0x47A);
        f_DllBattle_000511D8(text, f_DllBattle_00071668(4));
    }
}

//! DllBattle:0x000BEF40 f_DllBattle_000BEF40
extern "C" void f_DllBattle_000BEF40(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u16 value =
            static_cast<s32>(f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, f_DllBattle_00071668(4)), VALUE_HEALTH)) /
            2;
        u32 level = value;
        if (level == 0) {
            level = 1;
        }
        f_DllBattle_0006B618(0x38, level);
    }
}

//! DllBattle:0x000BFD7C f_DllBattle_000BFD7C
extern "C" void f_DllBattle_000BFD7C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x20, 10);
    }
}

//! DllBattle:0x000C0244 f_DllBattle_000C0244
extern "C" void f_DllBattle_000C0244(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon && work[6] != 0 && f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_0006B618(0x3B, 1);
    }
}

//! DllBattle:0x000C0A78 f_DllBattle_000C0A78
extern "C" void f_DllBattle_000C0A78(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 stage = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_STOCKPILE);
        u32 rate;
        if (stage == 2) {
            rate = 0x800;
        } else if (stage != 3) {
            rate = 0x400;
        } else {
            rate = 0x1000;
        }
        f_DllBattle_0006B618(0x36, rate);
    }
}

//! DllBattle:0x000C1000 f_DllBattle_000C1000
extern "C" void f_DllBattle_000C1000(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0004FE50(flow) != 0 && f_DllBattle_0004FE50(flow) != 3) {
        u32 item = f_DllBattle_0004FA68(f_DllBattle_00058C4C(flow, pokemon), COUNTER_SKY_DROP);
        if (item != 0) {
            u8 other = item - 1;
            if (other < 0x18) {
                f_DllBattle_0006B618(4, other);
            }
        }
    }
}

//! DllBattle:0x000C10F4 f_DllBattle_000C10F4
extern "C" void f_DllBattle_000C10F4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 5) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C15E8 f_DllBattle_000C15E8
extern "C" void f_DllBattle_000C15E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0006B618(0x1C, f_DllBattle_000A73AC(f_DllBattle_00058C4C(flow, pokemon)));
    }
}

//! DllBattle:0x000C1D14 f_DllBattle_000C1D14
extern "C" void f_DllBattle_000C1D14(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 4) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C2280 f_DllBattle_000C2280
extern "C" void f_DllBattle_000C2280(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        f_DllBattle_0006B618(0x2C, 0x32);
    }
}

//! DllBattle:0x000C2704 f_DllBattle_000C2704
extern "C" void f_DllBattle_000C2704(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (static_cast<u8>(f_DllBattle_00071668(3)) != pokemon &&
        f_DllBattle_000004A8(static_cast<u16>(f_DllBattle_00071668(0x12)), 5) != 0 &&
        f_DllBattle_0005BCEC(f_DllBattle_00058C4C(flow, pokemon), 0x21) == 0 && f_DllBattle_0006B618(2, pokemon) != 0) {
        f_DllBattle_0006B618(4, pokemon);
        *work = 1;
    }
}

//! DllBattle:0x000C2D08 f_DllBattle_000C2D08
extern "C" void f_DllBattle_000C2D08(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C2F30 f_DllBattle_000C2F30 set=fpreg
extern "C" void f_DllBattle_000C2F30(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u16 move = f_DllBattle_0001DCF0(flow);
        if (move != 0 && f_DllBattle_000AD8A0(move) == 0) {
            u32 target = f_DllBattle_00077FC4(flow, pokemon, move);
            f_DllBattle_0006B618(0x12, move);
            f_DllBattle_0006B618(0xD, target);
        }
    }
}

//! DllBattle:0x000C3050 f_DllBattle_000C3050
extern "C" void f_DllBattle_000C3050(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 4) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C3170 f_DllBattle_000C3170
extern "C" void f_DllBattle_000C3170(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        f_DllBattle_0006B618(0x16, f_DllBattle_00050EB0(f_DllBattle_00058C4C(flow, pokemon)->item, 8));
    }
}

//! DllBattle:0x000C3274 f_DllBattle_000C3274
extern "C" void f_DllBattle_000C3274(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && f_DllBattle_00071668(0x22) == 3) {
        f_DllBattle_0006B618(0x43, 0);
    }
}

//! DllBattle:0x000C34E8 f_DllBattle_000C34E8
extern "C" void f_DllBattle_000C34E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && *work != 0) {
        u32 text = 0;
        if (work[1] == 1) {
            text = 0x206;
        } else if (work[1] == 2) {
            text = 0x207;
        } else if (work[1] == 3) {
            text = 0x208;
        }
        f_DllBattle_0006B618(0x13, text);
    }
}

//! DllBattle:0x000C40AC f_DllBattle_000C40AC
extern "C" void f_DllBattle_000C40AC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x38, f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, pokemon), VALUE_HEALTH));
    }
}

//! DllBattle:0x000C45D0 f_DllBattle_000C45D0
extern "C" void f_DllBattle_000C45D0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x1F, f_DllBattle_000502EC(f_DllBattle_00050AB4(flow, pokemon)).raw);
    }
}
