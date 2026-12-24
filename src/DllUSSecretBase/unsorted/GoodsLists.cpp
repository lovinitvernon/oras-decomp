#include "types.h"

// Lists, screens and settings of the secret base. Every name is a guess.

struct Unk_GoodsLink {
    u8 unk_0;
    u8 unk_1;
    u16 m_number;
    struct Unk_GoodsObject* m_object;
};

struct Unk_GoodsInfo {
    u8 pad_0[4];
    u16 m_id;
};

struct Unk_GoodsObject {
    void* unk_0;
    struct Unk_GoodsUpdatable* m_model;
};

struct Unk_GoodsHeld {
    void* unk_0;
    Unk_GoodsInfo* m_info;
};

class Unk_GoodsUpdatable {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Update();
};

struct Unk_GoodsList {
    void* unk_0;
    Unk_GoodsLink* m_links;
    u32 m_count;
    u8 pad_C[4];
    void* unk_10;
};

struct Unk_GoodsEntry {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 pad_5[3];
    void* m_object;
};

struct Unk_GoodsEntries {
    void* unk_0;
    void* m_object;
    u16 unk_8;
    u16 unk_A;
    f32 unk_C;
    u8 unk_10;
    u8 pad_11[3];
    Unk_GoodsEntry m_entries[25];
    u16 m_count;

    void* Get(u32 number) { if (number >= m_count) { return 0; } return m_entries[number].m_object; }
};

struct Unk_SequenceBase {
    u8 pad_0[0x10];
    u8 m_state;
    u8 pad_11[0x1B];
    Unk_GoodsList* m_list;
};

struct Unk_Scene {
    u8 pad_0[0x44];
    void* unk_44;
    u32 unk_48;
    void* unk_4C;
};

struct Unk_Grid {
    u8 pad_0[0x38];
    struct Unk_GridNode* m_nodes[5][5];
};

struct Unk_GridNode {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x20];
    void* unk_34;
};

void f_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
void f_DllUSSecretBase_000001F8(void* a, void* b);
void* f_DllUSSecretBase_000003A0(void* a);
void f_DllUSSecretBase_000003D0(void* a, u32 b, u32 c, u32 d);
void f_DllUSSecretBase_000003D8(void* a, u32 b, u32 c, u32 d, f32 e);
u32 f_DllUSSecretBase_00000440(u32 id);
void f_DllUSSecretBase_00000628(void* a, u32 b, u32 c, u32 d);
void f_DllUSSecretBase_00000928(void* a, u32 b, u32 c);
void f_DllUSSecretBase_0000781C(void* a, void* object, void* c);
void f_DllUSSecretBase_00007F34(Unk_GoodsList* self);
void f_DllUSSecretBase_000088A0(Unk_GridNode* node);
void f_DllUSSecretBase_0000DF98(Unk_SequenceBase* self);

//! DllUSSecretBase:0x00009724 f_DllUSSecretBase_00009724
void f_DllUSSecretBase_00009724(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x5C, on);
}

//! DllUSSecretBase:0x0000A188 f_DllUSSecretBase_0000A188
void f_DllUSSecretBase_0000A188(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x86, on);
}

//! DllUSSecretBase:0x0000A1A8 f_DllUSSecretBase_0000A1A8
void f_DllUSSecretBase_0000A1A8(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x83, on);
}

//! DllUSSecretBase:0x0000B13C f_DllUSSecretBase_0000B13C
void f_DllUSSecretBase_0000B13C(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x88, on);
}

//! DllUSSecretBase:0x0000B15C f_DllUSSecretBase_0000B15C
void f_DllUSSecretBase_0000B15C(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0xB0, on);
}

//! DllUSSecretBase:0x00007214 f_DllUSSecretBase_00007214
void f_DllUSSecretBase_00007214(void* self, u32 a, u32 b) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x59, a);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x5A, (b ^ 1) & a);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x67, a & b);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x69, a & b);
}

//! DllUSSecretBase:0x000092AC f_DllUSSecretBase_000092AC
void f_DllUSSecretBase_000092AC(void* self) {
    f_DllUSSecretBase_000003D8(f_DllUSSecretBase_000003A0(self), 0, 1, 1, 0.0f);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x86, 1);
}

//! DllUSSecretBase:0x00009744 f_DllUSSecretBase_00009744
void f_DllUSSecretBase_00009744(void* self, u32 on) {
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x44, on);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0xAB, on);
}

//! DllUSSecretBase:0x0000B0F0 f_DllUSSecretBase_0000B0F0
void f_DllUSSecretBase_0000B0F0(void* self) {
    f_DllUSSecretBase_00000628(f_DllUSSecretBase_000003A0(self), 0, 1, 0);
    f_DllUSSecretBase_000003D0(f_DllUSSecretBase_000003A0(self), 0, 0x86, 0);
}

//! DllUSSecretBase:0x00010708 f_DllUSSecretBase_00010708
void f_DllUSSecretBase_00010708(void* self) {
    f_DllUSSecretBase_00000928(f_DllUSSecretBase_000003A0(self), 0, 0x86);
}

//! DllUSSecretBase:0x00000CA8 f_DllUSSecretBase_00000CA8
void* f_DllUSSecretBase_00000CA8(Unk_GoodsEntries* self, u32 number) {
    return self->Get(number);
}

//! DllUSSecretBase:0x00005468 f_DllUSSecretBase_00005468
void f_DllUSSecretBase_00005468(void* a, Unk_GoodsEntries* entries, void* c) {
    f_DllUSSecretBase_0000781C(a, entries->m_object, c);
    u16 count = entries->m_count;
    for (u16 i = 0; i < count; i++) {
        f_DllUSSecretBase_0000781C(a, entries->Get(i), c);
    }
}

//! DllUSSecretBase:0x0000E3CC f_DllUSSecretBase_0000E3CC
bool f_DllUSSecretBase_0000E3CC(Unk_GoodsEntries* self) {
    if (self->m_object == 0) {
        return false;
    }
    if (!f_DllUSSecretBase_00000440(static_cast<Unk_GoodsHeld*>(self->m_object)->m_info->m_id)) {
        return false;
    }
    Unk_GoodsEntry* entry = self->m_entries;
    for (u32 i = 0; i < self->m_count; i++, entry++) {
        if (!f_DllUSSecretBase_00000440(static_cast<Unk_GoodsHeld*>(entry->m_object)->m_info->m_id)) {
            return false;
        }
    }
    return true;
}

//! DllUSSecretBase:0x000013F0 f_DllUSSecretBase_000013F0
void f_DllUSSecretBase_000013F0(Unk_Scene* self) {
    if (self->unk_44 != 0 && self->unk_4C != 0) {
        f_DllUSSecretBase_000001F8(self->unk_4C, self->unk_44);
    }
    self->unk_4C = 0;
}

//! DllUSSecretBase:0x00001CC8 f_DllUSSecretBase_00001CC8
void f_DllUSSecretBase_00001CC8(Unk_Grid* self, u32 x, u32 y, f32 height) {
    Unk_GridNode* node = self->m_nodes[y][x];
    if (node->unk_34 != 0) {
        node->unk_10 = height;
        f_DllUSSecretBase_000088A0(node);
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
}

//! DllUSSecretBase:0x00007EF0 f_DllUSSecretBase_00007EF0
void f_DllUSSecretBase_00007EF0(Unk_GoodsList* self) {
    Unk_GoodsLink* link = self->m_links;
    for (u32 i = 0; i < self->m_count; i++, link++) {
        link->unk_0 = 0;
    }
    self->unk_10 = 0;
    f_DllUSSecretBase_00007F34(self);
}

//! DllUSSecretBase:0x0000B454 f_DllUSSecretBase_0000B454
void f_DllUSSecretBase_0000B454(Unk_SequenceBase* self) {
    if (self->m_state == 0 || self->m_state == 3) {
        return;
    }
    Unk_GoodsList* list = self->m_list;
    Unk_GoodsLink* link = list->m_links;
    for (u32 i = 0; i < list->m_count; i++, link++) {
        if (link->m_object != 0 && link->unk_0 == 0) {
            link->m_object->m_model->Update();
        }
    }
}

//! DllUSSecretBase:0x0000B4C0 f_DllUSSecretBase_0000B4C0
void f_DllUSSecretBase_0000B4C0(Unk_SequenceBase* self) {
    if (self->m_state != 0 && self->m_state != 3) {
        f_DllUSSecretBase_0000DF98(self);
    }
}
