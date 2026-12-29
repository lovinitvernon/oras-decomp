#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_00001710(void*);
void f_DllBattle_0005BB9C(u32);
void f_DllBattle_000584D4(void*, void*);
}

struct Unk_Row18 {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u8 unk_C[0xC];
};

struct Unk_Row20 {
    u8 unk_0[0x10];
    void* unk_10;
    u8 unk_14[0xC];
};

extern "C" {
extern Unk_Row18 data_DllBattle_000D9468[];
extern Unk_Row18 data_DllBattle_000D9924[];
extern Unk_Row20 data_DllBattle_000D8FC0[];
}

struct Unk_PanelD {
    u8 pad_0[0xe1];
    u8 unk_E1;
    u8 pad_E2[0x12];
    void* unk_F4;
    u8 pad_F8[0x8];
    void* unk_100;
};

//! DllBattle:0x00054FC8 f_DllBattle_00054FC8
extern "C" void f_DllBattle_00054FC8(Unk_PanelD* panel) {
    u32 index = 0;
    switch (panel->unk_E1) {
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        index = 7;
        break;
    case 5:
        index = 5;
        break;
    case 6:
        index = 6;
        break;
    case 7:
        index = 4;
        break;
    }
    f_DllBattle_00001708(panel->unk_100, static_cast<u8>(index));
    f_DllBattle_00001710(panel->unk_100);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_F4, data_DllBattle_000D9468[index].unk_8);
}

//! DllBattle:0x00054460 f_DllBattle_00054460
extern "C" void f_DllBattle_00054460(Unk_PanelD* panel) {
    u32 index = 0;
    switch (panel->unk_E1) {
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        index = 8;
        break;
    case 5:
        index = 6;
        break;
    case 6:
        index = 7;
        break;
    case 8:
        index = 4;
        break;
    case 9:
        index = 5;
        break;
    }
    f_DllBattle_00001708(panel->unk_100, static_cast<u8>(index));
    f_DllBattle_00001710(panel->unk_100);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_F4, data_DllBattle_000D9924[index].unk_8);
}

//! DllBattle:0x0005686C f_DllBattle_0005686C
extern "C" void f_DllBattle_0005686C(Unk_PanelD* panel) {
    u32 index = 0;
    switch (panel->unk_E1) {
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        index = 9;
        break;
    case 5:
        index = 7;
        break;
    case 6:
        index = 8;
        break;
    }
    f_DllBattle_00001708(panel->unk_100, index);
    f_DllBattle_00001710(panel->unk_100);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_F4, data_DllBattle_000D8FC0[index].unk_10);
}

struct Unk_Marks {
    u32 count : 5;
    u32 mark0 : 5;
    u32 mark1 : 5;
    u32 mark2 : 5;
    u32 mark3 : 5;
    u32 mark4 : 5;
};

struct Unk_MarkWork {
    u8 unk_0[8];
    Unk_Marks marks;
};

struct Unk_MarkHolder {
    u8 unk_0[0xDB4];
    Unk_MarkWork* work;
};

//! DllBattle:0x00022534 f_DllBattle_00022534
extern "C" void f_DllBattle_00022534(Unk_MarkHolder* object, u32 value) {
    Unk_MarkWork* work = object->work;
    switch (work->marks.count) {
    case 0:
        work->marks.mark0 = value;
        break;
    case 1:
        work->marks.mark1 = value;
        break;
    case 2:
        work->marks.mark2 = value;
        break;
    case 3:
        work->marks.mark3 = value;
        break;
    case 4:
        work->marks.mark4 = value;
        break;
    default:
        return;
    }
    ++work->marks.count;
}

//! DllBattle:0x000A7580 f_DllBattle_000A7580
extern "C" u32 f_DllBattle_000A7580(u32 value, u32 kind) {
    switch (kind) {
    case 0:
        return 0;
    case 1:
        return value >> 6;
    case 2:
        return value >> 5;
    case 3:
        return value >> 4;
    case 4:
        return value >> 3;
    case 5:
        return value >> 2;
    case 6:
        return value >> 1;
    case 7:
        return value;
    case 8:
        return value << 1;
    case 9:
        return value << 2;
    case 10:
        return value << 3;
    case 11:
        return value << 4;
    case 12:
        return value << 5;
    case 13:
        return value << 6;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return value;
}

struct Unk_Levels {
    u8 pad_0[0x2];
    u8 unk_2;
    u8 unk_3;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 pad_8[0x1];
    u8 unk_9;
};

extern "C" {
u32 f_DllBattle_000009C8(void*);
void f_DllBattle_000009D0(void*, u32, u32);
void f_DllBattle_000009D8(void*, u32);
extern const u8 data_DllBattle_000DB274[];
}

static inline const u8* GetLevel(const Unk_Levels* levels, u32 kind) {
    switch (kind) {
    case 0:
        return &levels->unk_2;
    case 1:
        return &levels->unk_3;
    case 2:
        return &levels->unk_4;
    case 5:
        return &levels->unk_5;
    case 3:
        return &levels->unk_6;
    case 4:
        return &levels->unk_7;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0002AAA0 f_DllBattle_0002AAA0 set=fpreg
extern "C" void f_DllBattle_0002AAA0(void*, Unk_Levels* levels, void* target) {
    if (levels->unk_9 != 0) {
        u32 before = f_DllBattle_000009C8(target);
        for (u32 i = 0; i < 6; ++i) {
            const u8* level = GetLevel(levels, data_DllBattle_000DB274[i]);
            if (level != 0) {
                f_DllBattle_000009D0(target, data_DllBattle_000DB274[i], *level);
            }
        }
        levels->unk_9 = 0;
        f_DllBattle_000009D8(target, before);
    }
}
