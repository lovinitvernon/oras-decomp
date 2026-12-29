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
extern const u16 data_DllBattle_000DB56C[];
void f_DllBattle_00000188(void*, u32, void*);
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_000001B8(void*);
void* f_DllBattle_000001C0(void*);
void* f_DllBattle_000002F0(u32);
void f_DllBattle_00000A30(void*, u32, u32, u32, u32, u32);
void f_DllBattle_00000E78(void*, Unk_Setup*);
void f_DllBattle_000528BC(void*, const u32*);
u8 f_DllBattle_0007A770(u32);
}

//! DllBattle:0x000A5F7C f_DllBattle_000A5F7C
extern "C" void f_DllBattle_000A5F7C() {
    for (u32 i = 0; i < 8; i++) {
        if (data_DllBattle_0000F404.files[i] != 0) {
            delete data_DllBattle_0000F404.files[i];
            data_DllBattle_0000F404.files[i] = 0;
        }
        if (data_DllBattle_0000F404.buffers[i] != 0) {
            f_DllBattle_000001B8(data_DllBattle_0000F404.buffers[i]);
            data_DllBattle_0000F404.buffers[i] = 0;
        }
    }
    if (data_DllBattle_0000F404.own != 0) {
        delete data_DllBattle_0000F404.own;
        data_DllBattle_0000F404.own = 0;
    }
    if (data_DllBattle_0000F404.text != 0) {
        delete data_DllBattle_0000F404.text;
        data_DllBattle_0000F404.text = 0;
    }
    if (data_DllBattle_0000F404.out != 0) {
        f_DllBattle_000001B8(f_DllBattle_000001C0(data_DllBattle_0000F404.out));
        data_DllBattle_0000F404.out = 0;
    }
}

//! DllBattle:0x000A6358 f_DllBattle_000A6358 set=fpreg
extern "C" void f_DllBattle_000A6358(void* files, u32 a, u32 b) {
    Unk_Setup setup;
    setup.memory = f_DllBattle_000002F0(8);
    setup.b = b;
    setup.a = a;
    setup.size = 0x20;
    for (u32 i = 0; i < 8; i++) {
        setup.id = data_DllBattle_000DB56C[i];
        setup.to = &data_DllBattle_0000F404.buffers[i];
        f_DllBattle_00000E78(files, &setup);
    }
}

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

static u32 Which(u32 id, u32 client) {
    return static_cast<u16>(Kind(static_cast<u8>(client)) + id);
}

//! DllBattle:0x000A6530 f_DllBattle_000A6530 set=fpreg
extern "C" void f_DllBattle_000A6530(void* to, u32 id, const u32* args) {
    f_DllBattle_00000188(data_DllBattle_0000F404.files[1], Which(id, args[0]), data_DllBattle_0000F404.text);
    f_DllBattle_000528BC(data_DllBattle_0000F404.text, args);
    f_DllBattle_000001A8(data_DllBattle_0000F404.out, to, data_DllBattle_0000F404.text);
}

//! DllBattle:0x000A699C f_DllBattle_000A699C set=fpreg
extern "C" void f_DllBattle_000A699C(void* to, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    f_DllBattle_00000A30(to, 0, a, 2, 0, 1);
    f_DllBattle_00000A30(to, 1, b, 2, 0, 1);
    f_DllBattle_00000A30(to, 2, c, 2, 0, 1);
    f_DllBattle_00000A30(to, 3, d, 2, 0, 1);
    f_DllBattle_00000A30(to, 4, e, 2, 0, 1);
    f_DllBattle_00000A30(to, 5, f, 2, 0, 1);
}

//! DllBattle:0x000A6ADC f_DllBattle_000A6ADC set=fpreg
extern "C" void f_DllBattle_000A6ADC(void* to, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    f_DllBattle_00000A30(to, 0, a, 3, 0, 1);
    f_DllBattle_00000A30(to, 1, b, 3, 0, 1);
    f_DllBattle_00000A30(to, 2, c, 3, 0, 1);
    f_DllBattle_00000A30(to, 3, d, 3, 0, 1);
    f_DllBattle_00000A30(to, 4, e, 3, 0, 1);
    f_DllBattle_00000A30(to, 5, f, 3, 0, 1);
}
