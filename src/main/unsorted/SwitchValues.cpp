#include "types.h"

// Small functions that give a value for a value by one `switch`. All names are guesses.

extern "C" {
void sub_0014EA9C(u32, u32, u32);
u32 sub_003DCF24(void*, s32 value);
extern u8* data_0062F7D0;
}

struct Unk_Kinded {
    u8 unk_0[0x14];
    u16 kind;
};

struct Unk_Sized {
    u8 unk_0[8];
    u32 kind;
};

//! 0x003F2804 sub_003F2804
extern "C" bool sub_003F2804(u32 value) {
    switch (value) {
    case 9:
    case 14:
    case 15:
    case 16:
    case 17:
        return true;
    }
    return false;
}

//! 0x004DC318 sub_004DC318
extern "C" bool sub_004DC318(const Unk_Kinded* object) {
    switch (object->kind) {
    case 9:
    case 14:
    case 15:
    case 16:
    case 17:
        return true;
    }
    return false;
}

//! 0x003F3F8C sub_003F3F8C
extern "C" u32 sub_003F3F8C(u32 value) {
    switch (value) {
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 23:
    case 25:
        return 0x2D;
    }
    return value;
}

//! 0x0033A6C0 sub_0033A6C0
extern "C" u32 sub_0033A6C0(u32 value) {
    switch (value) {
    case 1:
        return 0;
    case 3:
        return 2;
    case 5:
        return 3;
    case 4:
        return 4;
    case 7:
        return 5;
    case 8:
        return 7;
    }
    return 1;
}

//! 0x0033A360 sub_0033A360
extern "C" u32 sub_0033A360() {
    switch (*data_0062F7D0) {
    case 1:
        return 0;
    case 3:
        return 2;
    case 5:
        return 3;
    case 4:
        return 4;
    case 7:
        return 5;
    case 8:
        return 7;
    }
    return 1;
}

//! 0x0036C4C8 sub_0036C4C8
extern "C" u32 sub_0036C4C8(u32 value) {
    u32 result = 10;
    switch (value) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 7;
        break;
    case 2:
        result = 8;
        break;
    case 3:
        result = 4;
        break;
    case 4:
        result = 5;
        break;
    case 5:
        result = 6;
        break;
    case 6:
        result = 9;
        break;
    }
    return result;
}

//! 0x004C2C10 sub_004C2C10
extern "C" u32 sub_004C2C10(Unk_Sized* const* object) {
    switch ((*object)->kind) {
    case 2:
        return 1;
    case 3:
        return 8;
    case 4:
        return 12;
    case 5:
        return 0x40;
    case 6:
        return 0x10;
    case 0:
    case 1:
    case 7:
        return 4;
    }
    return 0;
}

//! 0x003F2318 sub_003F2318
extern "C" u32 sub_003F2318(void* object, u32 kind) {
    s32 value = 0;
    switch (kind) {
    case 5:
        value = 1;
        break;
    case 3:
        value = 2;
        break;
    case 7:
        value = 3;
        break;
    case 1:
        value = 4;
        break;
    case 6:
        value = -3;
        break;
    case 2:
        value = -2;
        break;
    case 4:
        value = -1;
        break;
    }
    return sub_003DCF24(object, value);
}

//! 0x003DAB64 sub_003DAB64
extern "C" u32 sub_003DAB64(u32 value) {
    switch (value) {
    case 1:
        return 1;
    case 3:
        return 2;
    case 4:
        return 3;
    case 5:
        return 4;
    case 8:
        sub_0014EA9C(0, 0, 0);
        return 1;
    }
    return 0;
}

//! 0x003F41C4 sub_003F41C4
extern "C" u32 sub_003F41C4(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x66;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x67;
    }
    return value;
}

//! 0x003F423C sub_003F423C
extern "C" u32 sub_003F423C(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x62;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x63;
    }
    return value;
}

//! 0x003F446C sub_003F446C
extern "C" u32 sub_003F446C(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x64;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x65;
    }
    return value;
}

//! 0x003F44E4 sub_003F44E4
extern "C" u32 sub_003F44E4(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x5e;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x5f;
    }
    return value;
}

//! 0x003F455C sub_003F455C
extern "C" u32 sub_003F455C(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x5a;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x5b;
    }
    return value;
}

//! 0x003F45D4 sub_003F45D4
extern "C" u32 sub_003F45D4(u32 value) {
    switch (value) {
    case 0:
    case 84:
        return 0x5c;
    case 10:
    case 14:
    case 15:
    case 16:
    case 17:
    case 19:
    case 85:
    case 86:
    case 87:
    case 88:
    case 89:
        return 0x5d;
    }
    return value;
}

//! 0x0011C464 sub_0011C464
extern "C" u32 sub_0011C464(u32 value, u32 on) {
    switch (value) {
    case 1:
        return on != 0;
    case 0:
    case 2:
    case 6:
        default:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 7:
        return 6;
    case 8:
        return 7;
    }
}

//! 0x003F3FEC sub_003F3FEC
extern "C" u32 sub_003F3FEC(u32 value) {
    if (value == 0) {
        return 0x7D;
    }
    if (value == 0x11 || value == 0x17) {
        return 0x7E;
    }
    if (value == 0x13 || value == 0x19) {
        return 0x7F;
    }
    if (value == 0x20 || value == 0x1E) {
        return 0x85;
    }
    switch (value) {
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
        return 0x7F;
    case 56:
    case 63:
        return 0x7D;
    case 64:
        return 0x85;
    }
    return value;
}

struct Unk_Held {
    u8 unk_0[0xC];
    void* held;
};

extern "C" {
u32 sub_004D25C4(void*);
u32 sub_004D18D4(void*);
u32 sub_004D242C(void*);
u32 sub_004D2624(void*);
u32 sub_004D26E0(void*);
u32 sub_004D2400(void*);
}

//! 0x004D2878 sub_004D2878
extern "C" u32 sub_004D2878(Unk_Held* object, u32 kind) {
    switch (kind) {
    case 0:
        return sub_004D25C4(object->held);
    case 1:
        return sub_004D18D4(object->held);
    case 2:
        return sub_004D242C(object->held);
    case 3:
        return sub_004D2624(object->held);
    case 4:
        return sub_004D26E0(object->held);
    case 5:
        return sub_004D2400(object->held);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

extern "C" {
u32 sub_0016BB94(void*);
u32 sub_00152F98(void*);
u32 sub_00152FC4(void*);
u32 sub_0015308C(void*);
u32 sub_001530B8(void*);
u32 sub_00152F6C(void*);
}

//! 0x004D2A2C sub_004D2A2C
extern "C" u32 sub_004D2A2C(Unk_Held* object, u32 kind) {
    switch (kind) {
    case 0:
        return sub_0016BB94(object->held);
    case 1:
        return sub_00152F98(object->held);
    case 2:
        return sub_00152FC4(object->held);
    case 3:
        return sub_0015308C(object->held);
    case 4:
        return sub_001530B8(object->held);
    case 5:
        return sub_00152F6C(object->held);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

extern "C" {
u32 sub_0016BBC0(void*);
u32 sub_00153024(void*);
u32 sub_00153058(void*);
u32 sub_001530E4(void*);
u32 sub_00153118(void*);
u32 sub_00152FF0(void*);
}

//! 0x004D2AB4 sub_004D2AB4
extern "C" u32 sub_004D2AB4(Unk_Held* object, u32 kind) {
    switch (kind) {
    case 0:
        return sub_0016BBC0(object->held);
    case 1:
        return sub_00153024(object->held);
    case 2:
        return sub_00153058(object->held);
    case 3:
        return sub_001530E4(object->held);
    case 4:
        return sub_00153118(object->held);
    case 5:
        return sub_00152FF0(object->held);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Kinded4C {
    u8 unk_0[0x14];
    u16 kind;
    u8 unk_16[0x36];
    u16 unk_4C;
};

//! 0x004DC110 sub_004DC110
extern "C" u32 sub_004DC110(const Unk_Kinded4C* object) {
    if (object->kind == 2 || object->kind == 0x14) {
        return 1;
    }
    switch (object->kind) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 21:
        return object->unk_4C;
    }
    return 0;
}

//! 0x004DC3A0 sub_004DC3A0
extern "C" bool sub_004DC3A0(const Unk_Kinded4C* object) {
    if (object->kind == 2 || object->kind == 0x14) {
        return true;
    }
    switch (object->kind) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 21:
        if (object->unk_4C != 0) {
            return true;
        }
        break;
    }
    return false;
}

//! 0x004E3438 sub_004E3438
extern "C" bool sub_004E3438(const Unk_Kinded4C* object) {
    if (object->kind == 2 || object->kind == 0x14) {
        return true;
    }
    switch (object->kind) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 21:
        if (object->unk_4C != 0) {
            return true;
        }
        break;
    }
    return false;
}

struct Unk_Kinded58 {
    u8 unk_0[0x58];
    u8 kind;
};

//! 0x004DFB34 sub_004DFB34
extern "C" bool sub_004DFB34(const Unk_Kinded58* object) {
    switch (object->kind) {
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x40:
    case 0x42:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x49:
    case 0x4d:
    case 0x4f:
    case 0x50:
    case 0x51:
        return true;
    }
    return false;
}

extern "C" {
void sub_0010B5C8(u32);
void sub_00107540(void*);
}

//! 0x0033A628 sub_0033A628
extern "C" void sub_0033A628(u32 kind, void* object, u32 on) {
    *data_0062F7D0 = kind;
    u32 value;
    switch (kind) {
    case 1:
        value = on != 0;
        break;
    case 0:
    case 2:
    case 6:
        default:
        value = 2;
        break;
    case 3:
        value = 3;
        break;
    case 4:
        value = 4;
        break;
    case 5:
        value = 5;
        break;
    case 7:
        value = 6;
        break;
    case 8:
        value = 7;
        break;
    }
    sub_0010B5C8(value);
    sub_00107540(object);
}

//! 0x00403FB4 sub_00403FB4
extern "C" u32 sub_00403FB4(u32 value) {
    switch (value) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    }
    sub_0014EA9C(0, 0, 0);
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x0040404C sub_0040404C
extern "C" u32 sub_0040404C(u32 value) {
    switch (value) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    }
    sub_0014EA9C(0, 0, 0);
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Pairs {
    u8 unk_0[0x1C4];
    struct {
        u16 first[2];
        u16 second[2];
    } pairs[5];
};

//! 0x0045D188 sub_0045D188
extern "C" void sub_0045D188(Unk_Pairs* object, u32 kind, u32 side) {
    u32 index = side != 0;
    switch (kind) {
    case 0:
        object->pairs[0].first[index] = 0;
        break;
    case 1:
        object->pairs[1].first[index] = 0;
        break;
    case 2:
        object->pairs[2].first[index] = 0;
        break;
    case 3:
        object->pairs[3].first[index] = 0;
        break;
    case 4:
        object->pairs[4].first[index] = 0;
        break;
    }
}

//! 0x0045D0E4 sub_0045D0E4
extern "C" u32 sub_0045D0E4(const Unk_Pairs* object, u32 kind, u32 side) {
    u32 index = side != 0;
    switch (kind) {
    case 0:
        return object->pairs[0].first[index];
    case 1:
        return object->pairs[1].first[index];
    case 2:
        return object->pairs[2].first[index];
    case 3:
        return object->pairs[3].first[index];
    case 4:
        return object->pairs[4].first[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

//! 0x0045D20C sub_0045D20C
extern "C" u32 sub_0045D20C(const Unk_Pairs* object, u32 kind, u32 side) {
    u32 index = side != 0;
    switch (kind) {
    case 0:
        return object->pairs[0].second[index];
    case 1:
        return object->pairs[1].second[index];
    case 2:
        return object->pairs[2].second[index];
    case 3:
        return object->pairs[3].second[index];
    case 4:
        return object->pairs[4].second[index];
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Row8 {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
    u32 unk_4;
};

struct Unk_Rows8 {
    u32 unk_0;
    const Unk_Row8* rows;
};

//! 0x00469018 sub_00469018
extern "C" u32 sub_00469018(const Unk_Rows8* object, u32 index, u32 field) {
    if (index < 27) {
    const Unk_Row8* rows = object->rows;
    switch (field) {
    case 0:
        return rows[index].unk_0;
    case 1:
        return rows[index].unk_1;
    case 2:
        return rows[index].unk_2;
    case 3:
        return rows[index].unk_3;
    case 4:
        return rows[index].unk_4;
    }
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Info {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

//! 0x005211FC sub_005211FC
extern "C" u32 sub_005211FC(const Unk_Info* info, u32 kind, u32* out) {
    u32 result = 0;
    if (info == 0 || out == 0) {
        result = 0x2721;
    } else {
    switch (kind) {
    case 1:
        *out = info->unk_4;
        break;
    case 2:
        *out = info->unk_0;
        break;
    case 3:
        *out = info->unk_8;
        break;
    case 4:
        *out = info->unk_C;
        break;
    case 5:
        *out = info->unk_10;
        break;
    case 0:
        default:
        result = 0x271B;
        break;
    }
    }
    return result;
}

struct Unk_Game {
    u8 unk_0[0x1C];
    u8** unk_1C;
};

struct Unk_Kinded2A4 {
    u8 unk_0[0x2A4];
    u8 kind;
};

extern "C" {
Unk_Game* sub_0014E380();
s32 sub_004EA220(void*);
s32 sub_004EA228(void*);
s32 sub_00176540(void*, u32);
}

//! 0x003E5D44 sub_003E5D44
extern "C" s32 sub_003E5D44(const Unk_Kinded2A4* object) {
    switch (object->kind) {
    case 1:
    case 2:
        return sub_004EA220(*sub_0014E380()->unk_1C + 0x3418);
    case 3:
        return sub_00176540(*sub_0014E380()->unk_1C + 0x1C8D4, 0x3F);
    case 0:
    case 4:
        return sub_004EA228(*sub_0014E380()->unk_1C + 0x3418);
    }
    return -1;
}

extern "C" Unk_Sized* sub_004C4178(void*);

//! 0x004CC84C sub_004CC84C
extern "C" s32 sub_004CC84C(u8* object) {
    s32 result = -2;
    switch (sub_004C4178(object + 0x20)->kind) {
    case 0:
        result = 0;
        break;
    case 1:
        result = 1;
        break;
    case 2:
        result = 2;
        break;
    case 3:
        result = 3;
        break;
    case 4:
        result = 4;
        break;
    case 5:
        result = 5;
        break;
    case 6:
        result = 6;
        break;
    case 7:
        result = 7;
        break;
    case 8:
        result = 8;
        break;
    case 9:
        result = 9;
        break;
    }
    return result;
}

//! 0x0010A1D8 sub_0010A1D8
extern "C" u32 sub_0010A1D8(u32 value) {
    u32 result = 0;
    switch (value) {
    case 0:
        result = 1;
        break;
    case 2:
        result = 3;
        break;
    case 3:
        result = 5;
        break;
    case 4:
        result = 4;
        break;
    case 5:
        result = 7;
        break;
    case 7:
        result = 8;
        break;
    case 1:
    case 6:
    case 8:
    case 9:
    case 10:
    case 11:
        result = 2;
        break;
    }
    if (result == 0) {
        sub_0014EA9C(0, 0, 0);
        result = 2;
    }
    return result;
}

struct Unk_KindedE {
    u8 unk_0[0xD];
    u8 unk_D;
    u8 kind;
};

//! 0x004A7334 sub_004A7334
extern "C" u32 sub_004A7334(const Unk_KindedE* object) {
    if (object->unk_D != 0) {
        return object->unk_D;
    }
    switch (object->kind) {
    case 0:
        return 0;
    case 1:
        return 2;
    case 2:
        sub_0014EA9C(0, 0, 0);
        return 5;
    case 3:
        return 9;
    case 5:
        return 8;
    case 6:
        return 6;
    case 7:
        return 3;
    case 4:
    case 8:
    case 9:
        return 5;
    }
    return 0xB;
}

struct Unk_Child {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual u32 v16();
};

struct Unk_Parent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual u32 GetKind();
    u8 unk_4[0x10];
    Unk_Child* child;
};

//! 0x0028F408 sub_0028F408
extern "C" bool sub_0028F408(Unk_Parent* object) {
    Unk_Child* child = 0;
    switch (object->GetKind()) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 13:
    case 14:
        child = object->child;
        break;
    }
    if (child != 0 && child->v16() != 0) {
        return false;
    }
    return true;
}
