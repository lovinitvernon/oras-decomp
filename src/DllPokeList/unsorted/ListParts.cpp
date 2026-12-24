#include "DllPokeList/Operator.h"

// The parts of the pokemon list: its state, its layout and the steps of its process.

extern const u32 data_DllPokeList_00011BA8[];

struct Unk_ListQuad {
    f32 x, y, z, w;
};

struct Unk_ListQuads {
    u8 pad_0[0x28];
    Unk_ListQuad unk_28;
    u8 pad_38[8];
    Unk_ListQuad unk_40;
};

class Unk_ListDeletable {
public:
    virtual ~Unk_ListDeletable();
};

struct Unk_ListProc {
    u8 pad_0[0x20];
    u8 unk_20[0x70];
    Unk_ListDeletable* unk_90;
    Unk_ListDeletable* unk_94;
    u8 pad_98[0x80];
    void* unk_118;
    u8 pad_11C[8];
    s32 unk_124;
};

struct Unk_ListTeam {
    u8 pad_0[4];
    void* unk_4;
    u8 pad_8[0x20];
    bool unk_28[6];
};

struct Unk_ListScreen {
    u8 pad_0[4];
    void* unk_4;
    void* unk_8;
};

struct Unk_ListView {
    u32 unk_0;
    Unk_ListState* unk_4;
    Unk_ListScreen* unk_8;
    u8 unk_C[8];
    u8 unk_14[0x28];
    void* unk_3C;
    u32 unk_40;
    struct Unk_ListLayoutPart* unk_44;
};

struct Unk_ListLayoutPart {
    u8 pad_0[0xC];
    u8 unk_C[4];
};

void* f_DllPokeList_00000184(void* p);
void* f_DllPokeList_000001A4(void* a, u32 b);
void* f_DllPokeList_000001C4(void* a);
void f_DllPokeList_00000264(u32 a, u32 b, u32 c);
void f_DllPokeList_000002BC(void* a, void* b, u32 c, u32 d, u32 e);
void* f_DllPokeList_000003B4(void* a, u32 b);
void f_DllPokeList_0000057C(void* a, u32 b, u32 c);
void f_DllPokeList_00000584(void* a, void* b, void* c, void* d, u32 e, u32 f);
void f_DllPokeList_0000063C(void* a);
void f_DllPokeList_00000694(void* a, void* b, u32 c);
void f_DllPokeList_0000073C(u32 a, u32 b, u32 c, u32 d);
bool f_DllPokeList_00000744();
void* f_DllPokeList_0000079C(void* a);
void f_DllPokeList_000067CC(void* a, u32 b, u32 c, u32 d, u32 e);
void f_DllPokeList_00007DAC(void* a, u32 b);
void f_DllPokeList_0000D528(Unk_ListProc* self);

void* f_DllPokeList_00009A60(Unk_ListState* self, u32 place);
void f_DllPokeList_0000051C();
void* f_DllPokeList_00000624();
void f_DllPokeList_0000062C(void* a);
void f_DllPokeList_00000634(void* a);

static u8 FindPlace(Unk_ListState* state, u32 pokemon) {
    for (u8 i = 0; i < 8; i++) {
        if (state->m_order[i] == pokemon) {
            return i;
        }
    }
    f_DllPokeList_00000264(0, 0, 0);
    return 9;
}

static void* GetPart(void* group, u32 number) {
    if (group == 0) {
        f_DllPokeList_00000264(0, 0, 0);
        return 0;
    }
    return f_DllPokeList_000003B4(group, number);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x000021A4 f_DllPokeList_000021A4 set=fpreg
void f_DllPokeList_000021A4(Unk_ListQuads* self, const Unk_ListQuads* from) {
    self->unk_28 = from->unk_40;
}

//! DllPokeList:0x000021D0 f_DllPokeList_000021D0
void f_DllPokeList_000021D0(Unk_ListTeam* self) {
    for (u8 i = 0; i < 6; i++) {
        GetPart(self->unk_4, i);
        bool* on = &self->unk_28[i];
        *on = true;
    }
}

//! DllPokeList:0x0000222C f_DllPokeList_0000222C
void f_DllPokeList_0000222C(Unk_ListTeam* self) {
    for (u8 i = 0; i < 6; i++) {
        GetPart(self->unk_4, i);
        bool* on = &self->unk_28[i];
        *on = true;
    }
}

//! DllPokeList:0x00007D08 f_DllPokeList_00007D08
void* f_DllPokeList_00007D08(Unk_ListState* self, u32 group, u32 number) {
    if (group < 4 && self->unk_4[group] != 0) {
        return f_DllPokeList_000003B4(self->unk_4[group], number);
    }
    f_DllPokeList_00000264(0, 0, 0);
    return 0;
}

//! DllPokeList:0x00008108 f_DllPokeList_00008108
void f_DllPokeList_00008108(Unk_ListView* self, u32 pokemon) {
    Unk_ListLayout* layout = static_cast<Unk_ListLayout*>(self->unk_3C);
    u32 text = data_DllPokeList_00011BA8[FindPlace(layout->m_state, pokemon)];
    f_DllPokeList_00000694(layout->unk_E4, f_DllPokeList_000001A4(layout->unk_C, 0), text);
}

//! DllPokeList:0x00008304 f_DllPokeList_00008304
void f_DllPokeList_00008304(Unk_ListDrawer* self, u32 number) {
    u32 text;
    Unk_ListLayout* layout = self->m_layout;
    if (number == 6) {
        text = 0x177;
    } else if (number == 7) {
        text = 0x17D;
    } else {
        if (number >= 8) {
            f_DllPokeList_00000264(0, 0, 0);
            number = 0;
        }
        text = data_DllPokeList_00011BA8[number];
    }
    f_DllPokeList_00000694(layout->unk_E4, f_DllPokeList_000001A4(layout->unk_C, 0), text);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000627C f_DllPokeList_0000627C set=fpreg
void f_DllPokeList_0000627C(Unk_ListView* self, u32 a, u32 b) {
    void* first = f_DllPokeList_000001A4(self->unk_C, 0);
    void* second = f_DllPokeList_000001C4(self->unk_C);
    void* font = self->unk_8->unk_4;
    void* target = self->unk_8->unk_8;
    f_DllPokeList_0000057C(target, 0, a);
    f_DllPokeList_00000584(second, first, font, target, b, 0xCE);
}

//! DllPokeList:0x0000D650 f_DllPokeList_0000D650
bool f_DllPokeList_0000D650(Unk_ListProc* self) {
    switch (self->unk_124) {
    case 0:
        f_DllPokeList_0000073C(2, 0, 8, 0);
        self->unk_124++;
        return false;
    case 1:
        if (f_DllPokeList_00000744()) {
            f_DllPokeList_0000D528(self);
            return true;
        }
        return false;
    }
    f_DllPokeList_00000264(0, 0, 0);
    return true;
}

//! DllPokeList:0x0000E13C f_DllPokeList_0000E13C
bool f_DllPokeList_0000E13C(Unk_ListProc* self) {
    if (self->unk_94 != 0) {
        delete self->unk_94;
        self->unk_94 = 0;
    }
    if (self->unk_90 != 0) {
        delete self->unk_90;
        self->unk_90 = 0;
    }
    if (self->unk_118 != 0) {
        f_DllPokeList_00000184(f_DllPokeList_0000079C(self->unk_118));
    }
    f_DllPokeList_0000063C(self->unk_20);
    return true;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000EAE8 f_DllPokeList_0000EAE8 set=fpreg
void f_DllPokeList_0000EAE8(Unk_ListView* self) {
    f_DllPokeList_00007DAC(self->unk_3C, 0);
    f_DllPokeList_000067CC(self->unk_3C, 1, 1, 0, 0);
    Unk_ListLayoutPart* part = self->unk_44;
    void* first = f_DllPokeList_000001A4(part->unk_C, 0);
    f_DllPokeList_000002BC(f_DllPokeList_000001C4(part->unk_C), first, 0, 1, 1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000EB50 f_DllPokeList_0000EB50 set=fpreg
void f_DllPokeList_0000EB50(Unk_ListView* self) {
    f_DllPokeList_00007DAC(self->unk_3C, 0);
    f_DllPokeList_000067CC(self->unk_3C, 0, 0, 0, 0);
    Unk_ListLayoutPart* part = self->unk_44;
    void* first = f_DllPokeList_000001A4(part->unk_C, 0);
    f_DllPokeList_000002BC(f_DllPokeList_000001C4(part->unk_C), first, 0, 1, 1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000EBC0 f_DllPokeList_0000EBC0 set=fpreg
void f_DllPokeList_0000EBC0(Unk_ListView* self) {
    f_DllPokeList_00007DAC(self->unk_3C, 0);
    f_DllPokeList_000067CC(self->unk_3C, 0, 0, 0, 0);
    Unk_ListLayoutPart* part = self->unk_44;
    void* first = f_DllPokeList_000001A4(part->unk_C, 0);
    f_DllPokeList_000002BC(f_DllPokeList_000001C4(part->unk_C), first, 0, 1, 1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x0000EC28 f_DllPokeList_0000EC28 set=fpreg
void f_DllPokeList_0000EC28(Unk_ListView* self) {
    f_DllPokeList_00007DAC(self->unk_3C, 0);
    f_DllPokeList_000067CC(self->unk_3C, 0, 0, 0, 0);
    Unk_ListLayoutPart* part = self->unk_44;
    void* first = f_DllPokeList_000001A4(part->unk_C, 0);
    f_DllPokeList_000002BC(f_DllPokeList_000001C4(part->unk_C), first, 0, 1, 1);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllPokeList:0x00009A10 f_DllPokeList_00009A10 set=fpreg
void* f_DllPokeList_00009A10(Unk_ListState* self, u32 pokemon) {
    return f_DllPokeList_00009A60(self, FindPlace(self, pokemon));
}

static void Delete(Unk_ListDeletable*& object) {
    if (object != 0) {
        delete object;
        object = 0;
    }
}

struct Unk_ListWork {
    u8 pad_0[8];
    u8 unk_8[0x18];
    Unk_ListDeletable* unk_20;
    u8 pad_24[4];
    Unk_ListDeletable* unk_28;
};

struct Unk_ListWorkOwner {
    u8 pad_0[0x94];
    Unk_ListWork* unk_94;
};

//! DllPokeList:0x00006AF0 f_DllPokeList_00006AF0
void f_DllPokeList_00006AF0(Unk_ListWorkOwner* self) {
    Unk_ListWork* work = self->unk_94;
    if (work->unk_28 == 0) {
        return;
    }
    Delete(work->unk_28);
    Delete(work->unk_20);
    f_DllPokeList_0000051C();
    void* a = f_DllPokeList_00000624();
    f_DllPokeList_0000062C(a);
    f_DllPokeList_00000634(a);
    f_DllPokeList_0000063C(work->unk_8);
}
