// file: src/DllBattle/btl/text/f_DllBattle_000A6794.cpp
#include "types.h"

// The texts of the battle: where they come from, which of a group fits, and their end (guesses).

struct Unk_Owned {
    virtual ~Unk_Owned();
};

struct Unk_WordKind {
    u8 on;
};
struct Unk_Battle {
    u8 unk_0[0x10];
    Unk_WordKind* who;
    u8 unk_14[0x801];
    u8 unk_815_0 : 1;
};

struct Unk_WordData {
    Unk_Battle* battle;
    u8 unk_4[4];
    void* out;
    Unk_Owned* text;
    Unk_Owned* own;
    Unk_Owned* files[8];
    void* buffers[8];
    u8 unk_54[0x24];
    u32 client;
    u16 mode;
};

struct Unk_Setup {
    u8 kind;
    void* memory;
    u32 id;
    u8 unk_C;
    u32 b;
    u32 unk_14;
    u32 a;
    u32 size;
    void** to;
    u32 unk_24;
    Unk_Setup() : kind(0x10), memory(0), id(0), unk_C(0), b(0), unk_14(0), a(0), size(0), to(0), unk_24(0) {
    }
};

extern "C" {
extern Unk_WordData data_DllBattle_0000F404;
void f_DllBattle_00000188(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
u8 f_DllBattle_0007A770(u32);
}

//! DllBattle:0x000A6794 f_DllBattle_000A6794 set=fpreg
extern "C" void f_DllBattle_00052790(u8 client, u32 a1);
static bool Other(u32 client) {
    u32 side = f_DllBattle_0007A770(client) & 1;
    return (data_DllBattle_0000F404.client & 1) != side;
}
static u32 Kind(u32 client) {
    if (data_DllBattle_0000F404.mode == 0 && Other(client)) {
        return data_DllBattle_0000F404.battle->who->on == 0 ? 1 : 2;
    }
    return 0;
}
static u32 Which(u32 id, u32 client, u8 row) {
    return static_cast<u16>(Kind(static_cast<u8>(client)) + (row * 3 + id));
}
extern "C" void f_DllBattle_000A6794(void* to, u32 id, const u32* args) {
    u8 row = args[1] - 1;
    f_DllBattle_00052790(args[0], 0);
    f_DllBattle_00000188(data_DllBattle_0000F404.files[1], Which(id, args[0], row), data_DllBattle_0000F404.text);
    f_DllBattle_000001A8(data_DllBattle_0000F404.out, to, data_DllBattle_0000F404.text);
}
