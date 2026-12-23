#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

//! 0x00117FF0 sub_00117FF0
extern "C" bool sub_00117FF0(u32 kind) {
    switch (kind) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
        return false;
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
        return true;
    default:
        sub_0014EA9C(0, 0, 0);
        return true;
    }
}

extern "C" {
void sub_00125ECC(void*);
}

//! 0x00125EC8 sub_00125EC8
extern "C" void sub_00125EC8(void* object) {
    sub_00125ECC(object);
}

struct Unk_152C50_Entry {
    u16 id;
    u32 value;
    u32 unk_8;
};

struct Unk_152C50 {
    u8 pad_0[0x14];
    Unk_152C50_Entry entries[3];
};

static inline const Unk_152C50_Entry* FindEntry(const Unk_152C50* object, u32 id) {
    if (object->entries[0].id == id) {
        return &object->entries[0];
    }
    if (object->entries[1].id == id) {
        return &object->entries[1];
    }
    if (object->entries[2].id == id) {
        return &object->entries[2];
    }
    return 0;
}

//! 0x00152C50 sub_00152C50
extern "C" u32 sub_00152C50(const Unk_152C50* object) {
    u32 id = 0x2002;
    return FindEntry(object, id)->value;
}

struct Unk_16B6B8_C {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_16B6B8_B {
    u8 pad_0[0x10];
    Unk_16B6B8_C* unk_10;
};

struct Unk_16B6B8 {
    u8 pad_0[0x4c];
    Unk_16B6B8_B* unk_4C;
};

//! 0x0016B6B8 sub_0016B6B8
extern "C" void* sub_0016B6B8(const Unk_16B6B8* object) {
    if (object->unk_4C == 0) {
        return 0;
    }
    if (object->unk_4C->unk_10 == 0) {
        return 0;
    }
    return object->unk_4C->unk_10->unk_24;
}

struct Unk_16BA50 {
    u8 pad_0[0x8];
    u8 unk_8;
};

//! 0x0016BA50 sub_0016BA50
extern "C" u8 sub_0016BA50(const Unk_16BA50* object) {
    return object->unk_8;
}

struct Unk_Query;

typedef u32 (*Unk_QueryFunction)(const Unk_Query*, u32, u32*);

struct Unk_QueryClass {
    u8 pad_0[0x18];
    Unk_QueryFunction unk_18;
};

struct Unk_Query {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    const Unk_QueryClass* unk_18;
    u32 unk_1C;
    u32 unk_20;
};

//! 0x001CF3AC sub_001CF3AC
extern "C" u32 sub_001CF3AC(const Unk_Query* query, u32 kind, u32* out) {
    if (query == 0) {
        return 0x2721;
    }
    if (query->unk_18 == 0) {
        return 0x271F;
    }
    if (query->unk_18->unk_18 == 0) {
        return 0x271B;
    }
    switch (kind) {
    case 16:
        *out = query->unk_1C;
        break;
    case 17:
        *out = query->unk_8;
        break;
    case 18:
        *out = query->unk_C;
        break;
    case 19:
        *out = query->unk_10;
        break;
    case 21:
        *out = query->unk_20;
        break;
    default:
        return query->unk_18->unk_18(query, kind, out);
    }
    return 0;
}

//! 0x0037164C sub_0037164C
extern "C" u32 sub_0037164C(u32 kind) {
    u32 size = 4;
    switch (kind) {
    case 0x100:
    case 0x102:
        break;
    case 0x101:
        size = 0x80;
        break;
    case 0x103:
        size = 0x40;
        break;
    case 0x104:
    case 0x105:
        size = 0x10;
        break;
    }
    return size;
}

class Unk_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetVisible(bool visible);
};

struct Unk_379A90 {
    u8 pad_0[0x180];
    Unk_Model* models[6][3];
    u32 unk_1C8;
    u32 unk_1CC;
    u8 unk_1D0;
};

extern "C" {
void sub_00379B84(Unk_379A90*, u32, s32);
}

//! 0x00379A90 sub_00379A90 set=fpreg
extern "C" void sub_00379A90(Unk_379A90* object, u32 kind) {
    for (u32 i = 0; i < 3; ++i) {
        if (object->models[object->unk_1D0][i] != 0) {
            object->models[object->unk_1D0][i]->SetVisible(false);
        }
        if (object->models[kind][i] != 0) {
            object->models[kind][i]->SetVisible(true);
        }
    }
    object->unk_1D0 = kind;
    switch (kind) {
    case 0:
    case 1:
    case 3:
        sub_00379B84(object, object->unk_1C8, -1);
        break;
    case 2:
    case 4:
        sub_00379B84(object, object->unk_1CC, -1);
        break;
    case 5:
        sub_00379B84(object, object->unk_1CC, 0);
        sub_00379B84(object, object->unk_1CC, 1);
        sub_00379B84(object, object->unk_1C8, 2);
        break;
    }
}

struct Unk_37DC8C_Args {
    f32 frame;
    u32 first;
    u32 second;
};

struct Unk_37DC8C_Desc {
    f32 frame;
    u32 unk_4;
    u32 unk_8;
    u32 first;
    u32 second;

    Unk_37DC8C_Desc() : unk_4(0), unk_8(1), first(2), second(2) {}
};

extern "C" {
void sub_0037EEC8(void*, u32, u32, u32, const Unk_37DC8C_Desc*);
}

//! 0x0037DC8C sub_0037DC8C
extern "C" void sub_0037DC8C(void* object, u32 a, u32 b, u32 c, Unk_37DC8C_Args args) {
    Unk_37DC8C_Desc desc;
    desc.frame = args.frame;
    desc.first = args.first != 0 ? args.first : 1;
    desc.second = args.second != 0 ? args.second : 1;
    sub_0037EEC8(object, a, b, c, &desc);
}

struct Unk_38CE64_Item {
    u32 unk_0;
    u32 flags;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_38CE64_Part {
    u8 pad_0[8];
    u32 unk_8;
    u32 unk_C;
    u8* unk_10;
};

struct Unk_38CE64_Slot {
    Unk_38CE64_Part* part;
    u32 unk_4[7];
};

struct Unk_38CE64_Texture {
    u8 pad_0[0xc];
    u32 unk_C;
};

class Unk_38CE64_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool IsShared();
    virtual void vf7();
    virtual void vf8();
    virtual Unk_38CE64_Texture* GetTexture();
};

struct Unk_38CE64 {
    u8 pad_0[0x24];
    Unk_38CE64_Slot* unk_24;
};

extern "C" {
bool sub_0031C5B4(u8*, Unk_38CE64_Texture*);
Unk_38CE64_Item* sub_0038AB6C(Unk_38CE64*, Unk_38CE64_Source*, s32*, u8*);
void sub_00540970(u8*, Unk_38CE64_Texture*);
}

//! 0x0038CE64 sub_0038CE64 set=fpreg
extern "C" void sub_0038CE64(Unk_38CE64* object, Unk_38CE64_Source* source) {
    s32 index = -1;
    u8 kind = 0;
    Unk_38CE64_Item* found = sub_0038AB6C(object, source, &index, &kind);
    if (found == 0) {
        return;
    }
    Unk_38CE64_Item* item = 0;
    switch (kind) {
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
        item = found;
        break;
    case 7:
        break;
    }
    Unk_38CE64_Part* part = object->unk_24[index].part;
    bool shared = source->IsShared();
    u32 flags = 0xF1;
    if (shared) {
        if (source->GetTexture()->unk_C != 0) {
            return;
        }
        if ((item->flags & 2) == 0) {
            return;
        }
        if (!sub_0031C5B4(part->unk_10, source->GetTexture())) {
            return;
        }
    } else {
        if (source->GetTexture()->unk_C == 0) {
            return;
        }
        source->GetTexture();
        u8* target = part->unk_10;
        sub_00540970(target + 0x10, source->GetTexture());
    }
    part->unk_8 = flags;
}

struct Unk_3A2008 {
    u8 pad_0[0x38];
    void* unk_38;
    u8 pad_3C[0x4];
    u32 unk_40;
    u32 unk_44;
};

extern "C" {
void sub_00370F78(void*, void*, u32);
}

//! 0x003A2008 sub_003A2008
extern "C" void sub_003A2008(Unk_3A2008* object, u32 mode, u32 kind, void* data) {
    if (mode == 0 || mode == 2) {
        switch (kind) {
        case 0:
            sub_00370F78(object->unk_38, data, 1);
            break;
        case 1:
            sub_00370F78(object->unk_38, data, 2);
            break;
        case 5:
            sub_00370F78(object->unk_38, data, 5);
            break;
        case 6:
            sub_00370F78(object->unk_38, data, 6);
            break;
        case 7:
            sub_00370F78(object->unk_38, data, 7);
            break;
        case 8:
            sub_00370F78(object->unk_38, data, 8);
            break;
        case 9:
            sub_00370F78(object->unk_38, data, 9);
            break;
        case 10:
            sub_00370F78(object->unk_38, data, 10);
            break;
        case 11:
            sub_00370F78(object->unk_38, data, 11);
            break;
        }
    }
    object->unk_40 = 0;
    object->unk_44 = 0;
}

struct Unk_3B426C {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
void sub_004D25F0(void*);
u32 sub_004D19EC(void*);
void sub_003B2E14(void*, u32);
}

//! 0x003B426C sub_003B426C
extern "C" void sub_003B426C(Unk_3B426C* object) {
    sub_004D25F0(object->unk_C);
    if (sub_004D19EC(object->unk_C) == 0) {
        sub_003B2E14(object->unk_C, 1);
    }
}

struct Unk_3B42A0 {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
void sub_00168AE4(void*, u8);
void sub_003B2A8C(void*, u8);
void sub_003B2B90(void*, u8);
void sub_003B2BE8(void*, u16);
void sub_003B2CA4(void*, u8);
void sub_003B2D54(void*, u8);
void sub_003B2D80(void*, u16);
void sub_003B2EA4(void*, u8);
void sub_003B2F8C(void*, u8);
void sub_003B2FB8(void*, u16);
void sub_003B2FE4(void*, u8);
void sub_003B3010(void*, u8);
void sub_003B3108(void*, u8);
void sub_003B3134(void*, u8);
void sub_003B333C(void*, u8);
void sub_003B381C(void*, u8);
void sub_003B3848(void*, u16);
void sub_003B3874(void*, u8);
void sub_003B3910(void*, u8);
}

//! 0x003B42A0 sub_003B42A0
extern "C" void sub_003B42A0(Unk_3B42A0* object, u32 kind, u32 value) {
    switch (kind) {
    case 0:
        sub_003B3134(object->unk_C, value);
        break;
    case 1:
        sub_003B333C(object->unk_C, value);
        break;
    case 2:
        sub_003B3010(object->unk_C, value);
        break;
    case 3:
        sub_003B2BE8(object->unk_C, value);
        break;
    case 4:
        sub_003B2CA4(object->unk_C, value);
        break;
    case 5:
        sub_003B2D54(object->unk_C, value);
        break;
    case 6:
        sub_003B2B90(object->unk_C, value);
        break;
    case 7:
        sub_003B2D80(object->unk_C, value);
        break;
    case 8:
        sub_003B2A8C(object->unk_C, value);
        break;
    case 9:
        sub_00168AE4(object->unk_C, value);
        break;
    case 10:
        sub_003B2EA4(object->unk_C, value);
        break;
    case 11:
        sub_003B3108(object->unk_C, value);
        break;
    case 12:
        sub_003B2F8C(object->unk_C, value);
        break;
    case 13:
        sub_003B2FB8(object->unk_C, value);
        break;
    case 14:
        sub_003B2FE4(object->unk_C, value);
        break;
    case 15:
        sub_003B3910(object->unk_C, value);
        break;
    case 16:
        sub_003B381C(object->unk_C, value);
        break;
    case 17:
        sub_003B3848(object->unk_C, value);
        break;
    case 18:
        sub_003B3874(object->unk_C, value);
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
}

struct Unk_435C68 {
    u8 pad_0[0x1b8];
    void* unk_1B8;
};

extern "C" {
void sub_0044A5A0(void*);
}

//! 0x00435C68 sub_00435C68
extern "C" void sub_00435C68(Unk_435C68* object) {
    if (object->unk_1B8 != 0) {
        sub_0044A5A0(object->unk_1B8);
    }
}

struct Unk_Channel {
    u8* items;
    u32 unk_4;
    u32 unk_8;
    f32 unk_C;
    f32 unk_10;
    u32 unk_14;
    f32 unk_18;
    u32 unk_1C;
};

struct Unk_Player {
    u8 pad_0[0x160];
    Unk_Channel** unk_160;
    u8 pad_164[0x10];
    s32 unk_174;
    u32 unk_178;
};

extern "C" {
void sub_0015EBE0(void*, u32);
u32 sub_00397F0C(Unk_Player*, u32, u32);
void sub_00481204(Unk_Player*, u32, u32, u32, u32);
u32 sub_004813AC(u32);
}

//! 0x004814B4 sub_004814B4 set=fpreg
extern "C" u32 sub_004814B4(Unk_Player* player, u32 index, u32 id) {
    u32 result = 6;
    u32 kind = sub_004813AC(id);
    if (id == 0) {
        Unk_Channel* channel = player->unk_160[index];
        if (channel == 0) {
            return sub_00397F0C(player, index, id);
        }
        for (s32 i = 0; i < player->unk_174; ++i) {
            sub_0015EBE0(channel->items + i * 0xA8, 0xA8);
        }
        channel->unk_8 = 0;
        channel->unk_10 = 0.0f;
        channel->unk_C = 0.0f;
        channel->unk_18 = 0.0f;
        channel->unk_1C = 0;
        return 0;
    }
    switch (kind) {
    case 0:
        result = sub_00397F0C(player, index, id);
        break;
    case 1:
        sub_00481204(player, player->unk_178, id, 0, index);
        result = 0;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return result;
}

struct Unk_Rect {
    f32 v[4];
};

struct Unk_Rects {
    Unk_Rect v[4];
};

struct Unk_RectTable {
    u8 pad_0[0x78];
    Unk_Rects rects;
};

extern "C" {
extern const Unk_RectTable data_00631140;
}

//! 0x0048B320 sub_0048B320 set=fpreg
extern "C" void sub_0048B320(const u8* kind, u32 argument, Unk_Rect* from, Unk_Rect* to) {
    u8 index = *kind;
    Unk_Rects rects = data_00631140.rects;
    switch (index) {
    case 0:
        *from = rects.v[0];
        *to = data_00631140.rects.v[0];
        break;
    case 1:
        *from = rects.v[1];
        *to = data_00631140.rects.v[1];
        break;
    case 2:
        *from = rects.v[2];
        *to = data_00631140.rects.v[2];
        break;
    case 3:
        *from = rects.v[3];
        *to = data_00631140.rects.v[3];
        break;
    case 4:
        *from = rects.v[0];
        *to = data_00631140.rects.v[1];
        break;
    case 5:
        *from = rects.v[1];
        *to = data_00631140.rects.v[2];
        break;
    case 6:
        *from = rects.v[2];
        *to = data_00631140.rects.v[3];
        break;
    case 7:
        *from = rects.v[3];
        *to = data_00631140.rects.v[0];
        break;
    }
}

struct Unk_4CA298_Entry {
    u32 unk_0;
    u8 unk_4[628];
};

struct Unk_4CA298 {
    u32 unk_0[2];
    Unk_4CA298_Entry* unk_8;
};

//! 0x004CA298 sub_004CA298
extern "C" u8* sub_004CA298(const Unk_4CA298* object, u32 index) {
    Unk_4CA298_Entry* entry = &object->unk_8[static_cast<u16>(index)];
    return entry->unk_4;
}
