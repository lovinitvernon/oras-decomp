#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_176FC4_Entry {
    u8 unk_0[6];
    s8 unk_6;
    u8 low : 4;
    u8 high : 4;
    u16 unk_8;
    u8 unk_A[6];
    u16 unk_10;
    s8 unk_12;
    s8 unk_13;
    u8 unk_14;
};

struct Unk_176FC4 {
    u8 pad_0[0x8];
    const Unk_176FC4_Entry* unk_8;
};

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

//! 0x00176FC4 sub_00176FC4
extern "C" s32 sub_00176FC4(const Unk_176FC4* object, u32 index) {
    switch (index) {
    case 0:
        return object->unk_8->unk_0[0];
    case 1:
        return object->unk_8->unk_0[1];
    case 2:
        return object->unk_8->unk_0[2];
    case 3:
        return object->unk_8->unk_0[3];
    case 4:
        return object->unk_8->unk_0[4] == 0x65 ? 0x64 : object->unk_8->unk_0[4];
    case 32:
        return object->unk_8->unk_0[4] == 0x65 ? 1 : 0;
    case 5:
        return object->unk_8->unk_0[5];
    case 6:
        return object->unk_8->unk_6;
    case 7:
        return object->unk_8->unk_A[4];
    case 8:
        return object->unk_8->high;
    case 9:
        return object->unk_8->low;
    case 10:
        return object->unk_8->unk_A[5];
    case 11:
        return object->unk_8->unk_8;
    case 12:
        return object->unk_8->unk_A[0];
    case 13:
        return object->unk_8->unk_A[1];
    case 14:
        return object->unk_8->unk_A[2];
    case 15:
        return object->unk_8->unk_A[3];
    case 28:
        return object->unk_8->unk_10;
    case 19:
    case 20:
    case 21:
        return reinterpret_cast<const s8*>(object->unk_8)[index + 5];
    case 16:
    case 17:
    case 18:
    case 22:
    case 23:
    case 24:
        return reinterpret_cast<const u8*>(object->unk_8)[index + 5];
    case 25:
        if (object->unk_8->unk_12 > 0) {
            return object->unk_8->unk_12;
        }
        return 0;
    case 30:
        if (object->unk_8->unk_12 < 0) {
            return -object->unk_8->unk_12;
        }
        return 0;
    case 26:
        if (object->unk_8->unk_13 > 0) {
            return object->unk_8->unk_13;
        }
        return 0;
    case 31:
        if (object->unk_8->unk_13 < 0) {
            return -object->unk_8->unk_13;
        }
        return 0;
    case 27:
        return object->unk_8->unk_14;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}

struct Unk_35C118_Link {
    u8 pad_0[0xc4];
    f32 unk_C4;
};

struct Unk_35C118_Entry {
    u32 unk_0[6];
    u32 unk_18;
};

struct Unk_35C118_Place {
    u32 unk_0;
    f32 y;
    u32 unk_8[2];
};

struct Unk_35C118 {
    u8 pad_0[0x4];
    void* unk_4;
    Unk_35C118_Entry* unk_8;
    u8 pad_C[0xc];
    u32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    u8 pad_24[0x4];
    f32 unk_28;
    u8 pad_2C[0x3c];
    f32 unk_68;
    u8 pad_6C[0x4];
    u32 unk_70;
    u8 pad_74[0xc];
    Unk_35C118_Link* unk_80;
    u8 pad_84[0x10];
    u32 unk_94;
    u8 pad_98[0x34];
    u32 unk_CC;
};

extern "C" {
u32 sub_00358B2C(Unk_35C118*);
u32 sub_00359194(Unk_35C118*);
u32 sub_0035A4E8(Unk_35C118*);
u32 sub_0035A6F8(Unk_35C118*);
u32 sub_0035AAF4(Unk_35C118*);
u32 sub_0035A444(Unk_35C118*, u32);
bool sub_0012FAD8(void*, u32);
bool sub_0016B670(void*, u32);
bool sub_004C8FC4(void*, u32);
Unk_35C118_Place sub_004C64BC(Unk_35C118*, u32);
}

static inline f32 GetPosition(Unk_35C118* object) {
    if (object->unk_70 == 4) {
        return object->unk_80->unk_C4;
    }
    if (object->unk_70 == 0) {
        return object->unk_1C;
    }
    Unk_35C118_Place place = sub_004C64BC(object, object->unk_8[object->unk_94].unk_0[0]);
    return object->unk_18 - (object->unk_20 - place.y) / object->unk_28 + object->unk_1C;
}

static inline u32 Check(Unk_35C118* object) {
    u32 id = object->unk_8[sub_0035A444(object, object->unk_18)].unk_18;
    bool ready = sub_004C8FC4(object->unk_4, id);
    u32 mode = 0;
    if (ready && sub_0016B670(object->unk_4, id) && !sub_0012FAD8(object->unk_4, id)) {
        return 10;
    }
    object->unk_70 = mode;
    return 7;
}

//! 0x0035C118 sub_0035C118 set=fpreg
extern "C" u32 sub_0035C118(Unk_35C118* object) {
    u32 result = 0;
    switch (object->unk_70) {
    case 0:
        result = sub_00359194(object);
        object->unk_68 = object->unk_1C;
        break;
    case 1:
        result = sub_0035A4E8(object);
        object->unk_68 = object->unk_1C;
        break;
    case 2:
        result = sub_00358B2C(object);
        object->unk_68 = object->unk_1C;
        break;
    case 3:
        result = sub_0035AAF4(object);
        object->unk_68 = GetPosition(object);
        break;
    case 4:
        result = sub_0035A6F8(object);
        object->unk_68 = object->unk_80 != 0 ? object->unk_80->unk_C4 : object->unk_1C;
        break;
    case 5:
        result = Check(object);
        object->unk_68 = object->unk_1C;
        break;
    }
    object->unk_CC = result;
    return result;
}
