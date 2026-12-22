#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

//! 0x002C244C sub_002C244C
extern "C" u32 sub_002C244C(u32 value) {
    switch (value) {
    case 2:
        return 0;
    case 3:
        return 1;
    case 4:
        return 3;
    case 5:
        return 5;
    case 6:
        return 2;
    case 7:
        return 4;
    case 8:
        return 6;
    case 9:
        return 7;
    case 10:
        return 8;
    case 11:
        return 9;
    case 12:
        return 10;
    case 13:
        return 11;
    case 14:
        return 12;
    }
    return 13;
}

//! 0x002CD55C sub_002CD55C
extern "C" u32 sub_002CD55C(u32 width, u32 height, u32 format) {
    u32 size = 0;
    switch (format) {
    case 0:
        size = 2;
        width = (width + 1) & ~1;
        break;
    case 1:
        size = 2;
        break;
    case 2:
        size = 2;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 3:
    case 7:
        size = 3;
        break;
    case 4:
        size = 3;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 5:
    case 8:
        size = 4;
        break;
    case 6:
        size = 4;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    }
    unsigned long long total = static_cast<unsigned long long>(size) * width * height;
    return total == static_cast<u32>(total) ? static_cast<u32>(total) : 0;
}

//! 0x004109D8 sub_004109D8
extern "C" u32 sub_004109D8(u32 width, u32 height, u32 format) {
    u32 size = 0;
    switch (format) {
    case 0:
        size = 2;
        width = (width + 1) & ~1;
        break;
    case 1:
        size = 2;
        break;
    case 2:
        size = 2;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 3:
    case 7:
        size = 3;
        break;
    case 4:
        size = 3;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    case 5:
    case 8:
        size = 4;
        break;
    case 6:
        size = 4;
        width = (width + 7) & ~7;
        height = (height + 7) & ~7;
        break;
    }
    unsigned long long total = static_cast<unsigned long long>(size) * width * height;
    return total == static_cast<u32>(total) ? static_cast<u32>(total) : 0;
}

struct Unk_Next {
    u32 state;
    u32 unk_4;
    u32 pending;

    void Set(u32 value) {
        state = value;
        pending = 1;
    }
};

struct Unk_Flow {
    u8 unk_0[0x10];
    Unk_Next next;
};

extern "C" Unk_Flow* data_0062F7DC;

//! 0x0041BDB0 sub_0041BDB0
extern "C" void sub_0041BDB0(void*, u32 kind) {
    Unk_Flow* flow = data_0062F7DC;
    switch (kind) {
    case 1:
        flow->next.Set(5);
        break;
    case 2:
        flow->next.Set(7);
        break;
    case 3:
        flow->next.Set(8);
        break;
    case 4:
        flow->next.Set(9);
        break;
    case 5:
        flow->next.Set(4);
        break;
    case 6:
        flow->next.Set(6);
        break;
    case 7:
        flow->next.Set(10);
        break;
    case 8:
        flow->next.Set(12);
        break;
    }
}

struct Unk_Row24 {
    u8 pad_0[0x5];
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 pad_B[0xe];
    u8 unk_19[7];
    u32 unk_20;
};

extern "C" {
extern const Unk_Row24 data_00586AE8[];
void sub_0014EA9C(u32, u32, u32);
u32 sub_00128768();
}

//! 0x003C8434 sub_003C8434
extern "C" u32 sub_003C8434(u32 index, u32 kind) {
    u32 column;
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    switch (kind) {
    case 1:
        column = 0;
        break;
    case 2:
        column = 1;
        break;
    case 3:
        column = 2;
        break;
    case 4:
        column = 3;
        break;
    case 5:
        column = 4;
        break;
    case 7:
        column = 5;
        break;
    case 8:
        column = 6;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        return 2;
    }
    u32 value = data_00586AE8[index].unk_19[column];
    if (value == 0xFF) {
        return sub_00128768();
    }
    return value;
}

//! 0x003C868C sub_003C868C set=fpreg
extern "C" u32 sub_003C868C(u32 index, u32 kind) {
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        index = 0;
    }
    switch (kind) {
    case 0:
        return data_00586AE8[index].unk_5;
    case 1:
        return data_00586AE8[index].unk_6;
    case 2:
        return data_00586AE8[index].unk_7;
    case 3:
        return data_00586AE8[index].unk_9;
    case 4:
        return data_00586AE8[index].unk_A;
    case 5:
        return data_00586AE8[index].unk_8;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Timed {
    u8 pad_0[0x128];
    u8 unk_128;
    u8 pad_129[0x3];
    f32 unk_12C;
};

//! 0x00491420 sub_00491420
extern "C" void sub_00491420(Unk_Timed* object, u32 kind, f32 time) {
    switch (kind) {
    case 0:
    default:
        object->unk_128 = 1;
        object->unk_12C = 0.0f;
        break;
    case 6:
        object->unk_128 = 5;
        object->unk_12C = time;
        break;
    case 1:
        object->unk_128 = 2;
        object->unk_12C = 0.0f;
        break;
    case 7:
        object->unk_128 = 6;
        object->unk_12C = time;
        break;
    case 2:
        object->unk_128 = 3;
        object->unk_12C = 0.0f;
        break;
    case 8:
        object->unk_128 = 7;
        object->unk_12C = time;
        break;
    case 3:
    case 4:
    case 9:
        object->unk_128 = 0;
        object->unk_12C = 0.0f;
        break;
    case 5:
        object->unk_128 = 4;
        object->unk_12C = time;
        break;
    }
}

struct Unk_Found {
    bool unk_0;
    bool unk_1;
    bool unk_2;
    bool unk_3;
    bool unk_4;
    u8 unk_5;
    bool unk_6;
    u8 pad_7[0x1];
    u32 unk_8;
};

struct Unk_Person {
    u8* unk_0;
    u8 pad_4[0x120];
    u16 unk_124;
};

struct Unk_Kind1C {
    u8 pad_0[0x1c];
    u8 unk_1C;
};

struct Unk_Place {
    u8 pad_0[0x1c];
    Unk_Person* unk_1C;
    u8 pad_20[0xc];
    Unk_Kind1C* unk_2C;
};

extern "C" {
void sub_004EAA38(void*, void*);
u32 sub_003F10EC(Unk_Person*);
}

//! 0x0046DB04 sub_0046DB04
extern "C" void sub_0046DB04(Unk_Found* found, Unk_Place* place, u8 value) {
    Unk_Person* person = place->unk_1C;
    found->unk_0 = false;
    found->unk_1 = false;
    found->unk_2 = false;
    found->unk_3 = false;
    found->unk_4 = false;
    found->unk_5 = value;
    found->unk_6 = false;
    sub_004EAA38(person->unk_0 + 0x129A0, &found->unk_8);
    switch (sub_003F10EC(person)) {
    case 0:
    case 1:
        found->unk_3 = true;
        break;
    case 2:
    case 3:
    case 4:
        found->unk_4 = true;
        break;
    }
    u32 id = person->unk_124;
    if (id == 0x52) {
        found->unk_2 = true;
    } else if (id == 0x86) {
        found->unk_1 = true;
    } else if (id == 0x8B) {
        found->unk_0 = true;
    }
    u32 kind = place->unk_2C->unk_1C;
    if (kind == 1 || kind == 2 || kind == 7) {
        found->unk_6 = true;
    }
}

extern "C" {
void* sub_0014E380();
void* sub_0010E090(void*);
u32 sub_001EA3C8(void*, u32, void*);
u32 sub_001EAB1C(void*, u32, void*, u32, u32);
u32 sub_00117FF0(u32);
extern u8 data_005F45B8;
}

//! 0x001EE978 sub_001EE978
extern "C" bool sub_001EE978(void* key, u32 value) {
    bool done = false;
    if (sub_001EA3C8(sub_0010E090(sub_0014E380()), 2, key) != 0) {
        u32 result = sub_001EAB1C(sub_0010E090(sub_0014E380()), 2, key, value, 0x25C);
        switch (result) {
        case 0:
            done = true;
            break;
        case 1:
        case 2:
        case 5:
            sub_0014EA9C(0, 0, 0);
            break;
        case 3:
        case 4:
            break;
        }
        if (data_005F45B8 == 0) {
            data_005F45B8 = sub_00117FF0(result);
        }
    }
    return done;
}

struct Unk_Panes {
    void* unk_0[2];
    s32 unk_8;
    u8 pad_C[0x9];
    u8 unk_15;
    u8 unk_16;
    u8 unk_17;
    u8 unk_18;
    u8 pad_19[0x37];
    u8 unk_50;
};

struct Unk_PaneArgs {
    u8 unk_0;
    u8 pad_1[0x7];
    u32 unk_8;
};

struct Unk_Mode {
    u8 pad_0[0x2];
    u8 unk_2;
};

extern "C" {
void sub_002C34D4(void*, u32);
void sub_002C350C(void*, u32);
void sub_002C352C(void*, u32);
void sub_002C3550(void*, u32);
extern Unk_Mode data_0068F8F8;
}

//! 0x003316F0 sub_003316F0 set=fpreg
extern "C" void sub_003316F0(Unk_Panes* object, const Unk_PaneArgs* args) {
    object->unk_50 = args->unk_0;
    for (s32 i = 0; i < object->unk_8; ++i) {
        void* pane = object->unk_0[i];
        if (pane != 0) {
            sub_002C350C(pane, 1);
            u32 mode = 1;
            switch (object->unk_50) {
            case 0:
                mode = 0;
                break;
            case 1:
            case 2:
                break;
            case 3:
                mode = 2;
                break;
            case 4:
            case 5:
                break;
            }
            sub_002C352C(pane, mode);
            sub_002C34D4(pane, args->unk_8);
            u32 side = 0;
            if (data_0068F8F8.unk_2 == 0) {
                side = 2;
            } else if (data_0068F8F8.unk_2 == 1) {
                side = 1;
            }
            sub_002C3550(pane, side);
        }
    }
    object->unk_17 = 0;
    object->unk_18 = 0;
    object->unk_15 = 0;
    object->unk_16 = 0;
}

struct Unk_Talk {
    u8 pad_0[0x4c];
    void* unk_4C;
    u8 pad_50[0x28];
    void* unk_78;
    u8 pad_7C[0x59];
    bool unk_D5;
    bool unk_D6;
    u8 pad_D7[0x7];
    bool unk_DE;
};

extern "C" {
u32 sub_00117550(void*, u32);
void sub_0034AE08(void*, u32, u32);
u32 sub_0034CC1C(void*);
u32 sub_004C810C(void*, u32);
}

static inline u32 GetSecond(Unk_Talk* talk) {
    return talk->unk_DE ? sub_004C810C(talk->unk_4C, 0) : 0;
}

static inline u32 GetFirst(Unk_Talk* talk) {
    return talk->unk_D5 && !talk->unk_D6 ? sub_00117550(talk->unk_4C, 0) : 0;
}

//! 0x0035B840 sub_0035B840 set=fpreg
extern "C" u32 sub_0035B840(Unk_Talk* talk) {
    if (talk->unk_D5) {
        u32 second = GetSecond(talk);
        sub_0034AE08(talk->unk_78, GetFirst(talk), second);
    }
    switch (sub_0034CC1C(talk->unk_78)) {
    case 0:
    case 4:
        break;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}

//! 0x0016E4AC sub_0016E4AC
extern "C" void sub_0016E4AC(u32 code, u32* out, bool* found) {
    u32 value;
    *found = true;
    switch (static_cast<u16>(code)) {
    case 0x6752:
        value = 0x1908;
        break;
    case 0x6754:
        value = 0x1907;
        break;
    case 0x6756:
        value = 0x1906;
        break;
    case 0x6757:
        value = 0x1909;
        break;
    case 0x6758:
        value = 0x190A;
        break;
    case 0x6759:
        value = 0x6700;
        break;
    case 0x675A:
        value = 0x675A;
        break;
    case 0x675B:
        value = 0x675B;
        break;
    case 0x675C:
        value = 0x6040;
        break;
    case 0x675D:
        value = 0x6050;
        break;
    default:
        *out = code;
        *found = false;
        return;
    }
    *out = value;
}

struct Unk_Color {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
void sub_0013A4B4(Unk_Color*, u32);
void sub_0014F658(Unk_Color*);
void sub_0014F72C(Unk_Color*);
void sub_0014F584(Unk_Color*);
void sub_0014F93C(Unk_Color*);
void sub_0014FA10(Unk_Color*);
void sub_00168B20(void*, u8);
void sub_00168B9C(void*, u8);
void sub_00168BDC(void*, u8);
void sub_00168B5C(void*, u8);
void sub_00168CD0(void*, u8);
void sub_00168D10(void*, u8);
}

//! 0x003B4F64 sub_003B4F64
extern "C" void sub_003B4F64(Unk_Color* object, u32 kind, u32 value) {
    value = value < 31 ? value : 31;
    switch (kind) {
    case 0:
        sub_00168B20(object->unk_C, value);
        sub_0013A4B4(object, 1);
        break;
    case 1:
        sub_00168B9C(object->unk_C, value);
        sub_0014F658(object);
        break;
    case 2:
        sub_00168BDC(object->unk_C, value);
        sub_0014F72C(object);
        break;
    case 5:
        sub_00168B5C(object->unk_C, value);
        sub_0014F584(object);
        break;
    case 3:
        sub_00168CD0(object->unk_C, value);
        sub_0014F93C(object);
        break;
    case 4:
        sub_00168D10(object->unk_C, value);
        sub_0014FA10(object);
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
}
