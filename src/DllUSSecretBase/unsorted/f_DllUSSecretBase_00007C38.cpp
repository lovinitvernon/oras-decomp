// file: src/main/unsorted/f_DllUSSecretBase_00007C38__DllUSSecretBase_0x00007C38.cpp
#include "types.h"
// Every name is a guess: only the offsets, the values and the calls are the game's.

//! DllUSSecretBase:0x00007C38 f_DllUSSecretBase_00007C38 set=fpreg
struct Unk_GoodsRect {
    u16 x;
    u16 y;
    u16 width;
    u16 height;
};
struct Unk_GoodsData {
    u8 pad_0[4];
    u16 id;
    u8 pad_6[0x34];
    Unk_GoodsRect rect;
    u8 pad_42[2];
    const void* info;
};
struct Unk_Goods {
    u32 unk_0;
    Unk_GoodsData* data;
};
extern "C" {
bool f_DllUSSecretBase_00010120(void* me, Unk_Goods* goods);
u32 f_DllUSSecretBase_00000338(u16 id);
void f_DllUSSecretBase_000001B0(u32, u32, u32);
void f_DllUSSecretBase_00007B48(void* me, Unk_Goods* goods, u32 layer, Unk_Goods** out, u32* count);
void f_DllUSSecretBase_00007B34(Unk_GoodsRect* out, const Unk_GoodsRect* from);
}
static u32 GetKind(const Unk_Goods* goods) {
    Unk_GoodsData* data = goods->data;
    if (data->info == 0) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return 5;
    }
    return f_DllUSSecretBase_00000338(data->id);
}
static bool IsKind(const Unk_Goods* goods, u32 kind) {
    Unk_GoodsData* data = goods->data;
    if (data->info == 0) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
        return false;
    }
    return f_DllUSSecretBase_00000338(data->id) == kind;
}
static bool IsInside(const Unk_GoodsRect& in, const Unk_GoodsRect& out) {
    if (in.x < out.x) {
        return false;
    }
    if (out.x + out.width < in.x + in.width) {
        return false;
    }
    return out.y <= in.y && in.y + in.height <= out.y + out.height;
}
static bool IsOn(const Unk_GoodsData* data, const Unk_Goods* desk) {
    const Unk_GoodsData* under = desk->data;
    Unk_GoodsRect rect;
    f_DllUSSecretBase_00007B34(&rect, &data->rect);
    return IsInside(rect, under->rect);
}
extern "C" u32 f_DllUSSecretBase_00007C38(void* me, Unk_Goods* goods) {
    u32 count;
    Unk_Goods* found[26];
    if (!f_DllUSSecretBase_00010120(me, goods)) {
        return 3;
    }
    switch (GetKind(goods)) {
    case 0:
        f_DllUSSecretBase_00007B48(me, goods, 0, found, &count);
        if (count != 0) {
            return 3;
        }
        f_DllUSSecretBase_00007B48(me, goods, 1, found, &count);
        for (u32 i = 0; i < count; i++) {
            if (IsKind(found[i], 1)) {
                return 3;
            }
        }
        return 0;
    case 1:
        f_DllUSSecretBase_00007B48(me, goods, 0, found, &count);
        if (count != 0) {
            return 3;
        }
        f_DllUSSecretBase_00007B48(me, goods, 1, found, &count);
        if (count != 0) {
            return 3;
        }
        return 1;
    case 2:
    case 4:
        f_DllUSSecretBase_00007B48(me, goods, 1, found, &count);
        if (count != 0) {
            return 3;
        }
        return 1;
    case 3:
        f_DllUSSecretBase_00007B48(me, goods, 1, found, &count);
        switch (count) {
        case 0:
            return 1;
        case 1:
            if (IsKind(found[0], 2) && IsOn(goods->data, found[0])) {
                f_DllUSSecretBase_00007B48(me, goods, 2, found, &count);
                if (count == 0) {
                    return 2;
                }
            }
            break;
        }
        return 3;
    }
    return 3;
}
