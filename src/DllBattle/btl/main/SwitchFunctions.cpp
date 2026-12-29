#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_B9E8 {
    u8 pad_0[0xc8];
    void* unk_C8;
};

extern "C" {
bool f_DllBattle_0000A374(Unk_B9E8*, u32);
}

//! DllBattle:0x0000B9E8 f_DllBattle_0000B9E8
extern "C" bool f_DllBattle_0000B9E8(Unk_B9E8* object, u32 argument) {
    if (object->unk_C8 == 0) {
        return true;
    }
    return f_DllBattle_0000A374(object, argument);
}

class Unk_47934_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void* GetData();
};

class Unk_47934 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual u32 GetNumber(u8 index);
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual bool IsFlat();
    u8 pad_4[0x18];
    Unk_47934_Source* unk_1C;
};

struct Unk_47934_Reader {
    u32 unk_0[6];
};

extern "C" {
void f_DllBattle_00001108(Unk_47934_Reader*);
void f_DllBattle_00001110(Unk_47934_Reader*, void*, u32);
s32 f_DllBattle_00001278(Unk_47934_Reader*, u8);
}

//! DllBattle:0x00047934 f_DllBattle_00047934
extern "C" s32 f_DllBattle_00047934(Unk_47934* object, u32 kind, u32 index) {
    switch (kind) {
    case 0:
    case 1:
    case 2:
        {
            if (object->IsFlat()) {
                return (object->GetNumber(index) - 1) * 3 + kind;
            }
            u32 number = object->GetNumber(index);
            Unk_47934_Reader reader;
            f_DllBattle_00001108(&reader);
            f_DllBattle_00001110(&reader, object->unk_1C->GetData(), number);
            s32 value = f_DllBattle_00001278(&reader, kind);
            if (value != -1) {
                return value;
            }
            break;
        }
    case 3:
    case 4:
    case 5:
        {
            u16 number = index;
            Unk_47934_Reader reader;
            f_DllBattle_00001108(&reader);
            f_DllBattle_00001110(&reader, object->unk_1C->GetData(), number);
            s32 value = f_DllBattle_00001278(&reader, kind - 3);
            if (value != -1) {
                return value;
            }
            break;
        }
    }
    return 0;
}

//! DllBattle:0x0004C040 f_DllBattle_0004C040
extern "C" void f_DllBattle_0004C040() {}

struct Unk_53594 {
    u8 pad_0[0xf0];
    void* unk_F0;
    u8 pad_F4[0x219];
    u8 unk_30D;
    u8 unk_30E;
};

extern "C" {
void f_DllBattle_00001608(void*);
void f_DllBattle_00001610(void*);
}

//! DllBattle:0x00053594 f_DllBattle_00053594
extern "C" void f_DllBattle_00053594(Unk_53594* object, u32 kind, u32 value) {
    switch (kind) {
    case 0:
        f_DllBattle_00001608(object->unk_F0);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        f_DllBattle_00001610(object->unk_F0);
        break;
    }
    object->unk_30D = kind;
    object->unk_30E = value;
}

class Unk_5D7B0_Scene {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual u32 GetKind();
    u8 pad_4[0x87F];
    u8 unk_883;
};

struct Unk_5D7B0_Item {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x25];
    u8 unk_35;
    u8 pad_36[0x6];
    u32 unk_3C;
};

struct Unk_5D7B0 {
    Unk_5D7B0_Scene* scene;
    u8 pad_4[0x8E0];
    Unk_5D7B0_Item* items[1];
};

extern "C" {
bool f_DllBattle_00063DCC(void*);
}

//! DllBattle:0x0005D7B0 f_DllBattle_0005D7B0
extern "C" void f_DllBattle_0005D7B0(Unk_5D7B0* object, u32 index) {
    if (object->scene->unk_883 != 0) {
        if (object->scene->GetKind() == 4) {
            if (index != 0) {
                return;
            }
        } else if ((index & 1) != 0) {
            return;
        }
    }
    Unk_5D7B0_Item* item = object->items[index];
    if (item == 0) {
        return;
    }
    if (f_DllBattle_00063DCC(item->unk_C) && item->unk_3C == 0) {
        return;
    }
    item->unk_35 = 0;
}

extern "C" {
void f_DllBattle_00076BF0(void*);
}

//! DllBattle:0x00076BEC f_DllBattle_00076BEC
extern "C" void f_DllBattle_00076BEC(void* object) {
    f_DllBattle_00076BF0(object);
}

struct Unk_A1048 {
    u8 pad_0[0xe8];
    void* unk_E8;
};

extern "C" {
void f_DllBattle_00000550(void*);
void f_DllBattle_0005BB9C(void*);
}

//! DllBattle:0x000A1048 f_DllBattle_000A1048
extern "C" void f_DllBattle_000A1048(const Unk_A1048* object, void* target) {
    if (object->unk_E8 != 0) {
        f_DllBattle_00000550(object->unk_E8);
        f_DllBattle_0005BB9C(target);
    }
}

struct Unk_D14FC {
    u8 pad_0[0x81C];
    u8 unk_81C;
};

//! DllBattle:0x000D14FC f_DllBattle_000D14FC
extern "C" u32 f_DllBattle_000D14FC(const Unk_D14FC* object) {
    return (object->unk_81C & 4) >> 2;
}

struct Unk_D1840_Entry {
    void* unk_0;
    u8 pad_4[0x12];
    u16 unk_16;
    u8 pad_18[0x20];
};

struct Unk_D1840 {
    u8 pad_0[0x838];
    Unk_D1840_Entry entries[1];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x000D1840 f_DllBattle_000D1840
extern "C" void* f_DllBattle_000D1840(const Unk_D1840* object, u32 index) {
    if (object->entries[index].unk_0 == 0) {
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    return object->entries[index].unk_0;
}

//! DllBattle:0x000D1870 f_DllBattle_000D1870
extern "C" u16 f_DllBattle_000D1870(const Unk_D1840* object, u32 index) {
    const Unk_D1840_Entry* entry = &object->entries[index];
    return entry->unk_16;
}

extern "C" {
u8 f_DllBattle_0006228C(void*, u32, u32);
u8 f_DllBattle_00073F0C(u32, u32, u32);
}

//! DllBattle:0x000D1888 f_DllBattle_000D1888
extern "C" u32 f_DllBattle_000D1888(void* object, u32 kind, u32 id, u8* out) {
    switch (kind) {
    default:
    case 0:
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    case 1:
    case 6:
        out[0] = f_DllBattle_00073F0C(1, id, 0);
        out[1] = f_DllBattle_00073F0C(1, id, 1);
        return 2;
    case 2:
        out[0] = f_DllBattle_00073F0C(1, id, 0);
        out[1] = f_DllBattle_00073F0C(1, id, 1);
        out[2] = f_DllBattle_0006228C(object, id, 1);
        return 3;
    case 3:
        {
            out[0] = id;
            out[1] = f_DllBattle_0006228C(object, id, 1);
            if (out[0] > out[1]) {
                u8 first = out[0];
                out[0] = out[1];
                out[1] = first;
            }
            return 2;
        }
    case 4:
    case 9:
        out[0] = f_DllBattle_0006228C(object, id, 1);
        return 1;
    case 7:
        out[0] = id;
        out[1] = f_DllBattle_0006228C(object, id, 1);
        return 2;
    case 5:
    case 8:
        out[0] = 0;
        out[1] = 1;
        out[2] = 2;
        out[3] = 3;
        return 4;
    }
}
