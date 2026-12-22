#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBattle_00001608(void*);
void f_DllBattle_00001610(void*);
}

struct Unk_PanelMode2 {
    u8 pad_0[0x120];
    void* unk_120;
    u8 pad_124[0x8];
    u8 unk_12C;
    u8 unk_12D;
};

//! DllBattle:0x00053140 f_DllBattle_00053140
extern "C" void f_DllBattle_00053140(Unk_PanelMode2* panel, u32 mode, u32 count) {
    switch (mode) {
    case 0:
    case 6:
        f_DllBattle_00001608(panel->unk_120);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
        f_DllBattle_00001610(panel->unk_120);
        break;
    }
    panel->unk_12C = mode;
    panel->unk_12D = count;
}

struct Unk_PanelMode1 {
    u8 pad_0[0xf0];
    void* unk_F0;
    u8 pad_F4[0x8];
    u8 unk_FC;
    u8 unk_FD;
};

//! DllBattle:0x00057564 f_DllBattle_00057564
extern "C" void f_DllBattle_00057564(Unk_PanelMode1* panel, u32 mode, u32 count) {
    switch (mode) {
    case 0:
    case 2:
        f_DllBattle_00001608(panel->unk_F0);
        break;
    case 1:
    case 3:
    case 4:
    case 5:
    case 6:
        f_DllBattle_00001610(panel->unk_F0);
        break;
    }
    panel->unk_FC = mode;
    panel->unk_FD = count;
}

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000003E0(void*, u32);
}

struct Unk_BattleRandom {
    u8 pad_0[0x54];
    void* unk_54;
};

extern "C" Unk_BattleRandom data_DllBattle_001092B0;

//! DllBattle:0x000657BC f_DllBattle_000657BC
extern "C" u32 f_DllBattle_000657BC(u32 kind) {
    u32 result = 0;
    switch (kind) {
    case 1:
    case 3:
    case 4:
    case 5:
        result = 1;
        break;
    case 2:
        result = (f_DllBattle_000003E0(data_DllBattle_001092B0.unk_54, 3) + 2) << 3 & 0x1F8 | 2;
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        break;
    }
    return result;
}

//! DllBattle:0x00073F0C f_DllBattle_00073F0C
extern "C" u8 f_DllBattle_00073F0C(u32 rule, u32 side, u32 index) {
    switch (rule) {
    case 0:
        if (index != 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 1:
        if (index >= 2) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 2:
        if (index >= 3) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 3:
        if (index != 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        break;
    case 4:
        break;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        break;
    }
    if ((side & 1) == 0) {
        return index * 2 + 1;
    }
    return index * 2;
}

extern "C" {
void f_DllBattle_00001A20(void*, u32);
}

class Unk_BallActor {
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
    virtual void vf40();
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
    virtual bool IsReady();
    u8 pad_4[0x124];
    void* unk_128;
};

struct Unk_BallState {
    Unk_BallActor* unk_0;
    u8 pad_4[0x20];
    u8 unk_24;
    u8 pad_25[0xb];
    u8 unk_30;
    u8 unk_31;
};

static inline void SetMode(Unk_BallState* object, u32 mode) {
    object->unk_31 = mode;
    f_DllBattle_00001A20(object->unk_0->unk_128, object->unk_31);
}

//! DllBattle:0x0007419C f_DllBattle_0007419C
extern "C" u32 f_DllBattle_0007419C(Unk_BallState* object, u32 kind) {
    SetMode(object, 8);
    switch (kind) {
    case 0:
        if (object->unk_30 == 0 || object->unk_30 == 8) {
            return 0;
        }
        return 6;
    case 5:
        if (object->unk_24 == 7 && object->unk_0->IsReady()) {
            SetMode(object, 0);
            return 7;
        }
        return 6;
    case 6:
        if (object->unk_24 == 8 && object->unk_0->IsReady()) {
            SetMode(object, 2);
            return 8;
        }
        return 0;
    case 2:
    case 3:
    case 4:
    case 7:
        return 6;
    case 1:
        return 0;
    }
    return 0;
}

struct Unk_BattleKind {
    u8 pad_0[0x1];
    u8 unk_1;
};

struct Unk_BattleInfo {
    u8 pad_0[0x10];
    Unk_BattleKind* unk_10;
    u8 pad_14[0x801];
    u8 unk_815;
    u8 unk_816;
};

extern "C" {
extern const u8 data_DllBattle_000DBE94[][5];
extern const u8 data_DllBattle_000DBE9E[][5];
}

//! DllBattle:0x00078E88 f_DllBattle_00078E88 set=fpreg
extern "C" u32 f_DllBattle_00078E88(Unk_BattleInfo* object, u32 position) {
    u32 same = ~(position ^ object->unk_816) & 1;
    u32 index = position >> 1;
    switch (object->unk_10->unk_1) {
    default:
        f_DllBattle_000003A8(0, 0, 0);
    case 0:
        return same ? 0 : 1;
    case 1:
        return data_DllBattle_000DBE94[same][index];
    case 2:
    case 3:
        return data_DllBattle_000DBE9E[same][index];
    case 4:
        if (same == 0) {
            return static_cast<u8>(index + 1);
        }
        return 0;
    }
}

//! DllBattle:0x0007AB50 f_DllBattle_0007AB50
extern "C" u32 f_DllBattle_0007AB50(Unk_BattleInfo* object, u32 side) {
    switch (object->unk_10->unk_1) {
    case 1:
        return 2;
    case 2:
        return 3;
    case 4:
        if (object->unk_815 != side) {
            return 5;
        }
        return 1;
    case 0:
    case 3:
        return 1;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 1;
}

extern "C" {
void f_DllBattle_00000240(u32, u32, u32, u32);
void f_DllBattle_00000578(void*, u32*, u32);
}

struct Unk_FieldInfo {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
};

class Unk_BattleScene {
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
    virtual void vf40();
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
    virtual Unk_FieldInfo* GetInfo();
};

struct Unk_BattleSound {
    Unk_BattleScene* unk_0;
    u8 pad_4[0x1a];
    u8 unk_1E;
    u8 pad_1F[0x1];
    u32 unk_20;
};

struct Unk_BattleView {
    u8 pad_0[0x19c];
    Unk_BattleSound* unk_19C;
};

extern "C" {
void f_DllBattle_0007C5F0(Unk_BattleView*, bool, u32);
}

//! DllBattle:0x0007EFBC f_DllBattle_0007EFBC
extern "C" void f_DllBattle_0007EFBC(void* reader, Unk_BattleView* view) {
    u32 value;
    f_DllBattle_00000578(reader, &value, 1);
    f_DllBattle_0007C5F0(view, value != 0, 0);
    if (value == 0) {
        return;
    }
    Unk_BattleSound* sound = view->unk_19C;
    if (sound->unk_1E != 0) {
        return;
    }
    sound->unk_20 = 0xFFFFFFFF;
    switch (sound->unk_0->GetInfo()->unk_2) {
    case 2:
        sound->unk_20 = 0xA0003;
        break;
    case 5:
        sound->unk_20 = 0xA0014;
        break;
    case 3:
        sound->unk_20 = 0xA0007;
        break;
    case 4:
    case 7:
        sound->unk_20 = 0xA005A;
        break;
    case 0:
    case 1:
    case 6:
        break;
    }
    if (sound->unk_20 != 0xFFFFFFFF) {
        f_DllBattle_00000240(sound->unk_20, 0x3C, 10, 0);
        sound->unk_1E = 1;
    }
}

extern "C" {
u32 f_DllBattle_00071668(u32);
u32 f_DllBattle_0004FD94(void*);
void f_DllBattle_0006B618(u32, u32);
}

//! DllBattle:0x000BDF60 f_DllBattle_000BDF60
extern "C" void f_DllBattle_000BDF60(void* object, void* source, u32 value) {
    if (f_DllBattle_00071668(3) == value) {
        u32 scale;
        switch (f_DllBattle_0004FD94(source)) {
        case 1:
        case 6:
            scale = 0xAAC;
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            scale = 0x400;
            break;
        default:
            scale = 0x800;
            break;
        }
        f_DllBattle_0006B618(0x36, scale);
    }
}
