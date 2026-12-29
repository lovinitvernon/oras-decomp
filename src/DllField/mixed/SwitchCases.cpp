#include "types.h"

// Functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_FlagRow {
    u16 unk_0;
    u8 kind;
    u8 unk_3;
};

extern "C" {
void f_DllField_000019E0(void*, Unk_FlagRow*, u32);
}

struct Unk_FlagTarget {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_FlagRowsA {
    u8 pad_0[0x1c];
    Unk_FlagTarget* unk_1C;
    u8 pad_20[0x14];
    Unk_FlagRow* unk_34;
};

//! DllField:0x00030AA4 f_DllField_00030AA4
extern "C" void f_DllField_00030AA4(Unk_FlagRowsA* object) {
    object->unk_34[0].unk_0 = 1;
    object->unk_34[0].kind = 1;
    object->unk_34[0].unk_3 = 1;
    for (u8 i = 1; i < 0x1E; ++i) {
        object->unk_34[i].unk_0 = 1;
        object->unk_34[i].unk_3 = 1;
        switch (object->unk_34[i - 1].kind) {
        case 0:
            object->unk_34[i].kind = 4;
            break;
        case 4:
            object->unk_34[i].kind = 2;
            break;
        case 2:
            object->unk_34[i].kind = 6;
            break;
        case 6:
            object->unk_34[i].kind = 1;
            break;
        case 1:
            object->unk_34[i].kind = 7;
            break;
        case 7:
            object->unk_34[i].kind = 3;
            break;
        case 3:
            object->unk_34[i].kind = 5;
            break;
        case 5:
            object->unk_34[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_1C->unk_C, object->unk_34, 0x1E);
}

struct Unk_FlagRowsB {
    u8 pad_0[0x2c];
    Unk_FlagTarget* unk_2C;
    u8 pad_30[0x60];
    Unk_FlagRow* unk_90;
};

//! DllField:0x00030ECC f_DllField_00030ECC
extern "C" void f_DllField_00030ECC(Unk_FlagRowsB* object) {
    object->unk_90[0].unk_0 = 1;
    object->unk_90[0].kind = 1;
    object->unk_90[0].unk_3 = 1;
    for (u8 i = 1; i < 0x1E; ++i) {
        object->unk_90[i].unk_0 = 1;
        object->unk_90[i].unk_3 = 1;
        switch (object->unk_90[i - 1].kind) {
        case 0:
            object->unk_90[i].kind = 4;
            break;
        case 4:
            object->unk_90[i].kind = 2;
            break;
        case 2:
            object->unk_90[i].kind = 6;
            break;
        case 6:
            object->unk_90[i].kind = 1;
            break;
        case 1:
            object->unk_90[i].kind = 7;
            break;
        case 7:
            object->unk_90[i].kind = 3;
            break;
        case 3:
            object->unk_90[i].kind = 5;
            break;
        case 5:
            object->unk_90[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_2C->unk_C, object->unk_90, 0x1E);
}

extern "C" {
u32 f_DllField_00001C40(void*);
}

//! DllField:0x00031758 f_DllField_00031758
extern "C" void f_DllField_00031758(Unk_FlagRowsA* object, void* source) {
    object->unk_34[0].unk_0 = 1;
    object->unk_34[0].kind = f_DllField_00001C40(source);
    object->unk_34[0].unk_3 = 1;
    for (u8 i = 1; i < 0x29; ++i) {
        object->unk_34[i].unk_0 = 1;
        object->unk_34[i].unk_3 = 1;
        switch (object->unk_34[i - 1].kind) {
        case 0:
            object->unk_34[i].kind = 4;
            break;
        case 4:
            object->unk_34[i].kind = 2;
            break;
        case 2:
            object->unk_34[i].kind = 6;
            break;
        case 6:
            object->unk_34[i].kind = 1;
            break;
        case 1:
            object->unk_34[i].kind = 7;
            break;
        case 7:
            object->unk_34[i].kind = 3;
            break;
        case 3:
            object->unk_34[i].kind = 5;
            break;
        case 5:
            object->unk_34[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_1C->unk_C, object->unk_34, 0x29);
}

//! DllField:0x00032334 f_DllField_00032334
extern "C" void f_DllField_00032334(Unk_FlagRowsA* object, void* source) {
    object->unk_34[0].unk_0 = 1;
    object->unk_34[0].kind = f_DllField_00001C40(source);
    object->unk_34[0].unk_3 = 1;
    for (u8 i = 1; i < 0x29; ++i) {
        object->unk_34[i].unk_0 = 1;
        object->unk_34[i].unk_3 = 1;
        switch (object->unk_34[i - 1].kind) {
        case 0:
            object->unk_34[i].kind = 4;
            break;
        case 4:
            object->unk_34[i].kind = 2;
            break;
        case 2:
            object->unk_34[i].kind = 6;
            break;
        case 6:
            object->unk_34[i].kind = 1;
            break;
        case 1:
            object->unk_34[i].kind = 7;
            break;
        case 7:
            object->unk_34[i].kind = 3;
            break;
        case 3:
            object->unk_34[i].kind = 5;
            break;
        case 5:
            object->unk_34[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_1C->unk_C, object->unk_34, 0x29);
}

//! DllField:0x00032708 f_DllField_00032708
extern "C" void f_DllField_00032708(Unk_FlagRowsA* object) {
    object->unk_34[0].unk_0 = 1;
    object->unk_34[0].kind = 1;
    object->unk_34[0].unk_3 = 1;
    for (u8 i = 1; i < 0x1E; ++i) {
        object->unk_34[i].unk_0 = 1;
        object->unk_34[i].unk_3 = 1;
        switch (object->unk_34[i - 1].kind) {
        case 0:
            object->unk_34[i].kind = 4;
            break;
        case 4:
            object->unk_34[i].kind = 2;
            break;
        case 2:
            object->unk_34[i].kind = 6;
            break;
        case 6:
            object->unk_34[i].kind = 1;
            break;
        case 1:
            object->unk_34[i].kind = 7;
            break;
        case 7:
            object->unk_34[i].kind = 3;
            break;
        case 3:
            object->unk_34[i].kind = 5;
            break;
        case 5:
            object->unk_34[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_1C->unk_C, object->unk_34, 0x1E);
}

//! DllField:0x00033494 f_DllField_00033494
extern "C" void f_DllField_00033494(Unk_FlagRowsA* object, void* source) {
    object->unk_34[0].unk_0 = 1;
    object->unk_34[0].kind = f_DllField_00001C40(source);
    object->unk_34[0].unk_3 = 1;
    for (u8 i = 1; i < 0x29; ++i) {
        object->unk_34[i].unk_0 = 1;
        object->unk_34[i].unk_3 = 1;
        switch (object->unk_34[i - 1].kind) {
        case 0:
            object->unk_34[i].kind = 4;
            break;
        case 4:
            object->unk_34[i].kind = 2;
            break;
        case 2:
            object->unk_34[i].kind = 6;
            break;
        case 6:
            object->unk_34[i].kind = 1;
            break;
        case 1:
            object->unk_34[i].kind = 7;
            break;
        case 7:
            object->unk_34[i].kind = 3;
            break;
        case 3:
            object->unk_34[i].kind = 5;
            break;
        case 5:
            object->unk_34[i].kind = 0;
            break;
        }
    }
    f_DllField_000019E0(object->unk_1C->unk_C, object->unk_34, 0x29);
}

extern "C" {
void f_DllField_00000330(u32, u32, u32);
}

struct Unk_FieldState {
    u8 pad_0[0x1d0];
    u8 unk_1D0;
};

struct Unk_FieldData {
    u8 pad_0[0x1c];
    Unk_FieldState* unk_1C;
};

struct Unk_FieldManager {
    u8 pad_0[0xc];
    Unk_FieldData* unk_C;
};

extern "C" {
Unk_FieldManager* f_DllField_00001048();
}

struct Unk_FieldPlace {
    u8 kind;
    u8 pad_1[3];
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    u16 unk_A;
    u16 unk_C;
    u16 unk_E;
    u16 unk_10;
};

struct Unk_PlaceState {
    u8 pad_0[0x1d0];
    Unk_FieldPlace unk_1D0;
};

struct Unk_PlaceData {
    u8 pad_0[0x1c];
    Unk_PlaceState* unk_1C;
};

struct Unk_PlaceManager {
    u8 pad_0[0xc];
    Unk_PlaceData* unk_C;
};

extern "C" {
u32 f_DllField_000022E8(void*, u32, u32**);
}

static inline Unk_PlaceState* GetPlaceState() {
    return reinterpret_cast<Unk_PlaceManager*>(f_DllField_00001048())->unk_C->unk_1C;
}

//! DllField:0x000563E4 ScrCmd_BattleGetResult
extern "C" u32 ScrCmd_BattleGetResult(void* script, const u32* arguments) {
    Unk_PlaceState* state = GetPlaceState();
    u32* out;
    f_DllField_000022E8(script, arguments[1], &out);
    Unk_FieldPlace* place = &state->unk_1D0;
    switch (place->kind) {
    case 4:
    case 5:
    case 8:
        f_DllField_00000330(0, 0, 0);
        out[0] = 1;
        break;
    case 0:
    case 2:
    case 6:
        out[0] = 0;
        break;
    case 1:
    case 3:
        out[0] = place->kind;
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        out[0] = place->kind;
        break;
    }
    out[1] = place->unk_4;
    out[2] = place->unk_8;
    out[3] = place->unk_9;
    out[4] = place->unk_10;
    out[5] = place->unk_E;
    out[6] = place->unk_A;
    out[7] = place->unk_C;
    return 0;
}

//! DllField:0x000589AC ScrCmd_SkyBattleResultGet
extern "C" u32 ScrCmd_SkyBattleResultGet() {
    switch (f_DllField_00001048()->unk_C->unk_1C->unk_1D0) {
    case 8:
        return 1;
    case 0:
    case 2:
    case 6:
        return 0;
    default:
        f_DllField_00000330(0, 0, 0);
    case 1:
    case 3:
        return 2;
    }
}

//! DllField:0x000822C8 f_DllField_000822C8
extern "C" bool f_DllField_000822C8(u32 kind) {
    switch (kind) {
    case 4:
    case 5:
    case 6:
    case 7:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        return true;
    case 8:
    case 9:
    case 10:
    case 11:
        return false;
    }
    return false;
}

class Unk_Motion {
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
    virtual bool IsDone(u32);
};

struct Unk_MotionOwner {
    u8 pad_0[0x50];
    Unk_Motion* unk_50;
    Unk_Motion* unk_54;
    u8 unk_58;
};

//! DllField:0x00082D90 f_DllField_00082D90
extern "C" bool f_DllField_00082D90(Unk_MotionOwner* object) {
    switch (object->unk_58) {
    case 0:
        if (!object->unk_50->IsDone(12)) {
            return false;
        }
        return true;
    case 1:
        if (!object->unk_54->IsDone(5)) {
            return false;
        }
        return true;
    case 2:
        if (!object->unk_54->IsDone(9)) {
            return false;
        }
        return true;
    case 3:
        if (!object->unk_54->IsDone(1)) {
            return false;
        }
        return true;
    case 4:
        if (!object->unk_54->IsDone(5)) {
            return false;
        }
        return true;
    }
    f_DllField_00000330(0, 0, 0);
    return true;
}
