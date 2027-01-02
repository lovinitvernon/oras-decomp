// file: src/main/unsorted/f_DllBattle_0006BD08.cpp
#include "types.h"

// Finds the sides that still have to send a pokemon to an empty place, and notes those places (names are guesses).

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

struct Unk_Place {
    u8 active;
    u8 side;
    u8 id;  // 0x1F: nobody stands there
};

// the server's side; it keeps the places that wait for a pokemon
struct Unk_Server {
    u8 unk_0[0x189C];
    u8 places[10];
    u8 count;

    void Add(u8 place) {
        if (count >= 6) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        for (u32 i = 0; i < count; i++) {
            if (places[i] == place) {
                return;
            }
        }
        places[count++] = place;
    }
};

struct Unk_Flow {
    Unk_Server* server;
    u8 unk_4[0x1208];
    Unk_Place places[10];
};

struct Unk_Sides {
    u8 count;
    u8 sides[4];
};

static u8 FindEmpty(const Unk_Place* places, u8 side, u8* to) {
    u32 count = 0;
    for (u32 i = 0; i < 10; i++) {
        if (places[i].active != 0 && places[i].side == side && places[i].id == 0x1F) {
            to[count++] = i;
        }
    }
    return count;
}

//! DllBattle:0x0006BD08 f_DllBattle_0006BD08 set=fpreg
extern "C" bool f_DllBattle_0006BD08(Unk_Flow* flow, Unk_Sides* out) {
    u32 found = 0;
    out->count = 0;
    for (u8 side = 0; side < 4; side++) {
        u8 empty[6];
        u8 count = FindEmpty(flow->places, side, empty);
        if (count != 0) {
            for (u8 i = 0; i < count; i++) {
                Unk_Server* server = flow->server;
                server->Add(empty[i]);
            }
            out->sides[out->count++] = side;
            found = 1;
        }
    }
    return found != 0;
}
