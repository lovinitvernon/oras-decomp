// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00001EA0.cpp
#include "types.h"

// The secret base's PC while the cursor moves over the floor: reads the keys, moves the cursor, shows the name of what is
// under it, and says which state comes next. The structs, their fields and all names are guesses.

struct Unk_BasePc;
struct Unk_State;
typedef void* (*Unk_NextState)(Unk_BasePc* pc);

struct Unk_Goods {
    u8 pad_0[4];
    u16 name;
};
struct Unk_SecretBase {
    u8 pad_0[0x2C];
    void* layout;
    u8 pad_30[8];
    void* floor;
};
struct Unk_FieldRoot {
    u8 pad_0[0x1A0];
    Unk_SecretBase* base;
};
struct Unk_Point {
    u32 x;
    u32 y;
};
struct Unk_BasePc {
    u8 pad_0[0x2C];
    Unk_Point place;
    u32 wait;
    u32 moving;
    u32 moved;
    u8 pad_40[8];
    void* held;
    u8 pad_4C[0x20];
    Unk_FieldRoot* root;
    void* device;
    void* window;
};
struct Unk_State {
    u32 unk_0;
    Unk_BasePc* pc;
};
struct Unk_Direction {
    u32 key;
    u32 unk_4;
};

extern "C" {
extern const Unk_Direction data_DllFieldEventSecretBaseMyBasePc_000070AC[4];
void f_DllFieldEventSecretBaseMyBasePc_000001B0(u32 sound, u32 a, s32 b, u32 c);
void f_DllFieldEventSecretBaseMyBasePc_000001C0(u32 a, u32 b, u32 c);  // an assertion
void f_DllFieldEventSecretBaseMyBasePc_000003B8(void* window, s32 name);
Unk_Goods* f_DllFieldEventSecretBaseMyBasePc_00000450(void* floor, u16 x, u16 y, u32 a);
void* f_DllFieldEventSecretBaseMyBasePc_00000458(void* device);
void* f_DllFieldEventSecretBaseMyBasePc_00000460(void* keys, u32 a);
bool f_DllFieldEventSecretBaseMyBasePc_00000468(void* buttons, u32 key, u32 a);
bool f_DllFieldEventSecretBaseMyBasePc_00000470(void* buttons, u32 key, u32 a);
void f_DllFieldEventSecretBaseMyBasePc_00000478(void* layout, u16 x, u16 y, void* goods);
bool f_DllFieldEventSecretBaseMyBasePc_00000480(void* goods);
bool f_DllFieldEventSecretBaseMyBasePc_00000488(void* layout, void* goods);
void f_DllFieldEventSecretBaseMyBasePc_00003938(Unk_BasePc* pc, void* keys);
void f_DllFieldEventSecretBaseMyBasePc_00003ABC(Unk_BasePc* pc);
void* f_DllFieldEventSecretBaseMyBasePc_0000218C(Unk_BasePc* pc);
void* f_DllFieldEventSecretBaseMyBasePc_00004684(Unk_BasePc* pc);
void* f_DllFieldEventSecretBaseMyBasePc_000046B0(Unk_BasePc* pc);
}

static Unk_SecretBase* BaseOf(Unk_BasePc* pc) {
    Unk_SecretBase* base = pc->root->base;
    if (base == 0) {
        f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    return base;
}

static void* LayoutOf(Unk_BasePc* pc) {
    return BaseOf(pc)->layout;
}
static void* FloorOf(Unk_BasePc* pc) {
    return BaseOf(pc)->floor;
}
static void* KeysOf(void* device) {
    return f_DllFieldEventSecretBaseMyBasePc_00000458(device);
}
static bool IsPc(void* goods) {
    return f_DllFieldEventSecretBaseMyBasePc_00000480(goods);
}
static void CheckMoving(Unk_BasePc* pc, void* keys) {
    pc->moved = pc->moving;
    pc->moving = 0;
    void* buttons = f_DllFieldEventSecretBaseMyBasePc_00000460(keys, 1);
    for (u32 i = 0; i < 4; i++) {
        if (f_DllFieldEventSecretBaseMyBasePc_00000468(buttons, data_DllFieldEventSecretBaseMyBasePc_000070AC[i].key, 0)) {
            pc->moving = 1;
            if (pc->wait != 0) {
                pc->wait--;
            }
            return;
        }
    }
    pc->wait = 0;
}


//! DllFieldEventSecretBaseMyBasePc:0x00001EA0 f_DllFieldEventSecretBaseMyBasePc_00001EA0 set=fpreg
extern "C" Unk_NextState f_DllFieldEventSecretBaseMyBasePc_00001EA0(Unk_State* state) {
    void* device = state->pc->device;
    void* layout = LayoutOf(state->pc);
    void* held = state->pc->held;
    void* floor = FloorOf(state->pc);
    void* keys = KeysOf(device);
    void* buttons = f_DllFieldEventSecretBaseMyBasePc_00000460(keys, 1);
    CheckMoving(state->pc, keys);
    f_DllFieldEventSecretBaseMyBasePc_00003938(state->pc, keys);
    f_DllFieldEventSecretBaseMyBasePc_00003ABC(state->pc);
    void* window = state->pc->window;
    Unk_Goods* goods = f_DllFieldEventSecretBaseMyBasePc_00000450(floor, state->pc->place.x, state->pc->place.y, 0);
    if (goods != 0) {
        f_DllFieldEventSecretBaseMyBasePc_000003B8(window, goods->name);
    } else {
        f_DllFieldEventSecretBaseMyBasePc_000003B8(window, -1);
    }
    if (f_DllFieldEventSecretBaseMyBasePc_00000470(buttons, 0x10, 0)) {
        f_DllFieldEventSecretBaseMyBasePc_00000478(layout, state->pc->place.x, state->pc->place.y, held);
        if (IsPc(held)) {
            f_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003B, 0, -1, 0);
            return f_DllFieldEventSecretBaseMyBasePc_00004684;
        }
        if (!f_DllFieldEventSecretBaseMyBasePc_00000488(layout, held)) {
            f_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
        }
        f_DllFieldEventSecretBaseMyBasePc_000001B0(0x60009, 0, -1, 0);
        return f_DllFieldEventSecretBaseMyBasePc_000046B0;
    }
    if (f_DllFieldEventSecretBaseMyBasePc_00000470(buttons, 0x20, 0)) {
        return f_DllFieldEventSecretBaseMyBasePc_0000218C;
    }
    if (f_DllFieldEventSecretBaseMyBasePc_00000470(buttons, 0x40, 0)) {
        f_DllFieldEventSecretBaseMyBasePc_000001B0(0x6003B, 0, -1, 0);
        return f_DllFieldEventSecretBaseMyBasePc_00004684;
    }
    return 0;
}
