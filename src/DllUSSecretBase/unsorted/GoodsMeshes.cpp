#include "DllUSSecretBase/GoodsModel.h"

// The meshes of the goods of a secret base: their animations, their places and their transforms.

extern const s32 data_DllUSSecretBase_000110C4[];

struct Unk_GoodsFlags {
    u32 unk_0[3];
    u32 m_flags;
};

struct Unk_GoodsShadow {
    void* unk_0;
    u16 unk_4;
    u16 unk_6;
    u32 m_visible;
    Vec3 m_position;
    Vec3 m_offset;
    u8 pad_24[0xC];
    u16 m_x;
    u16 m_z;
    u8 pad_34[0x68];
    Unk_GoodsMesh* m_shadow;
};

class Unk_GoodsAsker {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 IsAt(u32 x, u32 y);
};

struct Unk_CursorModel {
    u32 unk_0;
    u8 pad_4[4];
    Vec3 m_position;
    Vec3 m_offset;
    u8 pad_20[0x10];
    void* m_node;
};

void f_DllUSSecretBase_00000188(u32 id, Unk_GoodsSize* out);
void f_DllUSSecretBase_000001A0(void* node, const Vec3* position);
void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
void f_DllUSSecretBase_00000490(void* a, u32 step);
u32 f_DllUSSecretBase_000008C0();
void f_DllUSSecretBase_000008C8(u32 flags, u32* out);
void f_DllUSSecretBase_00006E00(Unk_GoodsModel* self, u32 x, u32 y, s32* a, s32* b);
void f_DllUSSecretBase_00007B34(Unk_GoodsRect* out, const u16* from);
void f_DllUSSecretBase_00008290(Unk_GoodsModel* self, u32 a, u32 b, u32 c, u32 d);
void f_DllUSSecretBase_00008900(Unk_GoodsShadow* self);
void f_DllUSSecretBase_0000894C(Unk_GoodsShadow* self);
void f_DllUSSecretBase_00008A48(Unk_GoodsShadow* self);

static Vec3 Sum(const Vec3& a, const Vec3& b) {
    Vec3 sum;
    f32 x = a.x + b.x;
    f32 y = a.y + b.y;
    f32 z = a.z + b.z;
    sum.x = x;
    sum.y = y;
    sum.z = z;
    return sum;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllUSSecretBase:0x0000769C f_DllUSSecretBase_0000769C set=fpreg
void f_DllUSSecretBase_0000769C(Unk_GoodsModel* self, u32 step, void* b) {
    s32 start = data_DllUSSecretBase_000110C4[step];
    s32 end = start + 0xB3;
    f_DllUSSecretBase_00008290(self, 1, 1, 0, 0);
    self->m_mesh->SetAnimeRange(1, start, end);
    if (b != 0) {
        f_DllUSSecretBase_00000490(b, step);
    }
}

//! DllUSSecretBase:0x00008B88 f_DllUSSecretBase_00008B88
void f_DllUSSecretBase_00008B88(Unk_GoodsModel* self, u32 on) {
    if (self->m_mesh != 0) {
        self->m_visible = on;
        self->m_mesh->SetVisible(on);
        self->m_mesh->SetShadow(self->m_visible);
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
}

//! DllUSSecretBase:0x00001B44 f_DllUSSecretBase_00001B44
void f_DllUSSecretBase_00001B44(Unk_GoodsShadow* self, u32 on) {
    if (self->m_shadow != 0) {
        self->m_visible = on;
        self->m_shadow->SetVisible(on);
        self->m_shadow->SetShadow(self->m_visible);
        f_DllUSSecretBase_00008A48(self);
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
}

//! DllUSSecretBase:0x00001C58 f_DllUSSecretBase_00001C58
void f_DllUSSecretBase_00001C58(Unk_GoodsShadow* self, u16 x, u16 z) {
    if (self->m_shadow != 0) {
        self->m_x = x;
        self->m_z = z;
        self->m_position.x = x * 18 + 9;
        self->m_position.z = z * 18 + 9;
        f_DllUSSecretBase_00008900(self);
        f_DllUSSecretBase_0000894C(self);
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
}

//! DllUSSecretBase:0x000088EC f_DllUSSecretBase_000088EC
void f_DllUSSecretBase_000088EC(Unk_GoodsShadow* self, const Vec3* offset) {
    self->m_offset = *offset;
    f_DllUSSecretBase_00008900(self);
}

//! DllUSSecretBase:0x0000ED9C f_DllUSSecretBase_0000ED9C
u16 f_DllUSSecretBase_0000ED9C(Unk_GoodsModel* self) {
    Unk_GoodsSize size;
    f_DllUSSecretBase_00000188(self->m_id, &size);
    return self->m_x + (size.w - 1) / 2;
}

//! DllUSSecretBase:0x0000EDD4 f_DllUSSecretBase_0000EDD4
u16 f_DllUSSecretBase_0000EDD4(Unk_GoodsModel* self) {
    Unk_GoodsSize size;
    f_DllUSSecretBase_00000188(self->m_id, &size);
    return self->m_z + (size.d - 1) / 2;
}

//! DllUSSecretBase:0x0000EB04 f_DllUSSecretBase_0000EB04
bool f_DllUSSecretBase_0000EB04(Unk_GoodsModel* self) {
    bool on = true;
    for (u32 i = 0; i < 3; i++) {
        if (self->m_mesh->GetAnime(i) != 0 && !self->m_mesh->IsAnimeLoop(i) && !self->m_mesh->IsAnimeEnd(i)) {
            on = false;
        }
    }
    return on;
}

//! DllUSSecretBase:0x0000EB7C f_DllUSSecretBase_0000EB7C
bool f_DllUSSecretBase_0000EB7C(Unk_GoodsModel* self, f32 y) {
    f32 above = self->m_offset.z - y;
    return above < 27.0f && above > -16.0f;
}

//! DllUSSecretBase:0x0000EE7C f_DllUSSecretBase_0000EE7C
Vec3& f_DllUSSecretBase_0000EE7C(Unk_GoodsModel* self, Vec3& out) {
    out = self->m_position;
    return out;
}

//! DllUSSecretBase:0x0000EC58 f_DllUSSecretBase_0000EC58
u32 f_DllUSSecretBase_0000EC58(Unk_GoodsAsker* self, u32 a, u32 x, u32 y, Unk_GoodsFlags* out) {
    if (self->IsAt(x, y)) {
        u32 flags = out->m_flags;
        f_DllUSSecretBase_000008C8(f_DllUSSecretBase_000008C0() | 1, &flags);
        out->m_flags = flags;
    }
    return 0;
}

//! DllUSSecretBase:0x000070C0 f_DllUSSecretBase_000070C0
void f_DllUSSecretBase_000070C0(Unk_CursorModel* self) {
    if (self->m_node == 0) {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
    Vec3 position = Sum(self->m_position, self->m_offset);
    f_DllUSSecretBase_000001A0(self->m_node, &position);
}

//! DllUSSecretBase:0x0000F18C f_DllUSSecretBase_0000F18C
bool f_DllUSSecretBase_0000F18C(Unk_GoodsModel* self, u32 x, u32 y) {
    if (self->m_id == 0x96) {
        s32 a = 0;
        s32 b = 0;
        f_DllUSSecretBase_00006E00(self, x, y, &a, &b);
        if (b == 0 && (a == 0 || a == 2)) {
            return true;
        }
    }
    return false;
}

//! DllUSSecretBase:0x0000F79C f_DllUSSecretBase_0000F79C
bool f_DllUSSecretBase_0000F79C(Unk_GoodsModel* self, u32 x, u32 y) {
    Unk_GoodsRect rect;
    f_DllUSSecretBase_00007B34(&rect, self->m_rect);
    return rect.y == y;
}

//! DllUSSecretBase:0x0001069C f_DllUSSecretBase_0001069C
u32 f_DllUSSecretBase_0001069C(Unk_GoodsModel* self) {
    Unk_GoodsRect rect;
    f_DllUSSecretBase_00007B34(&rect, self->m_rect);
    return 0;
}
