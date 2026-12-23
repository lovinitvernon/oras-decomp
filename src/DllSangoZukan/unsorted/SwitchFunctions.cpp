#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_201B0_Place {
    u32 x;
    u32 y;
    u32 z;
};

struct Unk_201B0_Args {
    Unk_201B0_Place place;
    u32 w;
};

struct Unk_201B0_Icon {
    u8 pad_0[0x28];
    Unk_Vec3 scale;
    u8 pad_34[0x83];
    u8 flags;
};

struct Unk_201B0_Slot {
    Unk_201B0_Place place;
    Unk_201B0_Icon* icon;
    u32 unk_10;
};

struct Unk_201B0 {
    u8 pad_0[0x3C];
    void* unk_3C;
    u8 pad_40[0xF8];
    s16 count;
    u8 pad_13A[6];
    Unk_201B0_Slot slots[59];
    u8 pad_5DC[0x10];
    s16 selected;
    u8 pad_5EE[0x42];
    void* unk_630;
};

extern "C" {
Unk_201B0_Icon* f_DllSangoZukan_000002E0(void*, u32);
Unk_201B0_Icon* f_DllSangoZukan_00018D20(void*, const Unk_201B0_Args*, u32, u32, u32);
}

static inline void SetVisible(Unk_201B0_Icon* icon, bool visible) {
    icon->flags = (icon->flags & 0xFE) | (visible ? 1 : 0);
}

static inline void SetScale(Unk_201B0_Icon* icon, const Unk_Vec3& scale) {
    icon->scale = scale;
    icon->flags &= 0xCF;
}

//! DllSangoZukan:0x000201B0 f_DllSangoZukan_000201B0 set=fpreg
extern "C" void f_DllSangoZukan_000201B0(Unk_201B0* object) {
    if (object->unk_630 == 0) {
        return;
    }
    Unk_Vec3 scale = f_DllSangoZukan_000002E0(object->unk_3C, 0x9E)->scale;
    for (s16 i = 0; i < object->count; ++i) {
        Unk_201B0_Args args;
        args.place = object->slots[i].place;
        args.w = 0;
        object->slots[i].icon = f_DllSangoZukan_00018D20(object->unk_630, &args, 0, 0, 0);
        SetVisible(object->slots[i].icon, object->selected == i);
        SetScale(object->slots[i].icon, scale);
    }
}
