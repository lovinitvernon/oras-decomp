#include "types.h"

// More functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

class Unk_WarpView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
    virtual bool IsBusy();
};

struct Unk_WarpStep {
    u8 pad_0[0x8];
    Unk_WarpView* unk_8;
    u32 unk_C;
    u8 pad_10[0x14];
    void** unk_24;
    u8 unk_28;
    u8 unk_29;
    u8 unk_2A;
};

extern "C" {
void f_DllField_00000270(void*);
void f_DllField_000003F8(Unk_WarpView*, u32);
bool f_DllField_00000550();
void f_DllField_00000568(u32, u32, u32, u32);
void f_DllField_00012C28(Unk_WarpStep*);
void f_DllField_00092418(void*, u32);
void f_DllField_00092434(void*);
}

static inline void WaitFade(Unk_WarpStep* step, u8 next) {
    if (f_DllField_00000550()) {
        step->unk_28 = next;
    }
}

static inline void Release(Unk_WarpStep* step, u8 mode) {
    if (*step->unk_24 != 0) {
        f_DllField_00092434(*step->unk_24);
        f_DllField_00092418(*step->unk_24, mode);
    }
}

//! DllField:0x00012D50 f_DllField_00012D50
extern "C" bool f_DllField_00012D50(Unk_WarpStep* step) {
    switch (step->unk_28) {
    case 0:
        f_DllField_00012C28(step);
        break;
    case 1:
        if (step->unk_29 != 0) {
            f_DllField_000003F8(step->unk_8, 0);
            f_DllField_00000568(1, 4, 1, 0);
            step->unk_28 = 2;
            break;
        }
        if (step->unk_2A != 0 && !step->unk_8->IsBusy()) {
            f_DllField_000003F8(step->unk_8, 1);
            step->unk_2A = 0;
        }
        break;
    case 2:
        WaitFade(step, 3);
        break;
    case 3:
        if (step->unk_8 != 0) {
            step->unk_8->Close();
            step->unk_8 = 0;
        }
        f_DllField_00000270(&step->unk_C);
        Release(step, 1);
        step->unk_28 = 4;
    case 4:
        return false;
    }
    return true;
}

struct Unk_RideView {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_RideActor {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_RideTask {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_RideView* unk_1C;
    Unk_RideActor* unk_20;
};

extern "C" {
void f_DllField_00000328(u32, u32, s32, u32);
void f_DllField_00001568(void*, u32);
bool f_DllField_000019E8(void*);
bool f_DllField_00001C28(void*);
void f_DllField_00032708(Unk_RideTask*);
void f_DllField_00032824(Unk_RideTask*, void*);
void f_DllField_00088138(Unk_RideView*, u32, u32);
}

//! DllField:0x00032A2C f_DllField_00032A2C
extern "C" bool f_DllField_00032A2C(Unk_RideTask* task, void* scene) {
    switch (task->unk_18) {
    case 0:
        f_DllField_00088138(task->unk_1C, 0, 1);
        ++task->unk_18;
        break;
    case 1:
        if (task->unk_1C->unk_24 == 0) {
            task->unk_18 = 2;
        }
        break;
    case 2:
        f_DllField_00032708(task);
        f_DllField_00032824(task, scene);
        f_DllField_00000328(0xA00A2, 0, -1, 0);
        ++task->unk_18;
        break;
    case 3:
        {
            Unk_RideView* view = task->unk_1C;
            Unk_RideActor* actor = task->unk_20;
            void* model = &actor->unk_1A4;
            if (f_DllField_000019E8(view->unk_C) && f_DllField_00001C28(model)) {
                f_DllField_00000568(0, 0, 0x1E, 1);
                ++task->unk_18;
            }
            break;
        }
    case 4:
        {
            void* model = &task->unk_20->unk_1A4;
            if (f_DllField_00000550()) {
                f_DllField_00000328(0xA001D, 0, -1, 0);
                f_DllField_00001568(model, 0);
                ++task->unk_18;
            }
            break;
        }
    case 5:
        return true;
    }
    return false;
}

struct Unk_PlaceArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_PlaceRow {
    u8 pad_0[0x2];
    u16 unk_2;
    u8 pad_4[0x2];
    u8 unk_6;
    u8 pad_7[0x11];
};

struct Unk_PlaceText {
    u8 pad_0[0x18];
};

extern "C" {
void* f_DllField_00000278(u32);
void f_DllField_00001048();
void f_DllField_000022E8(void*, u32, u32**);
void f_DllField_00002430(void*, u16, Unk_PlaceRow*);
void f_DllField_00002B60(Unk_PlaceText*);
void f_DllField_00002B68(Unk_PlaceText*, void*, u16);
u32 f_DllField_00002B70(Unk_PlaceText*);
u32 f_DllField_00002B78(Unk_PlaceText*);
}

//! DllField:0x00054978 ScrCmd_TrainerGetInfo
extern "C" u32 ScrCmd_TrainerGetInfo(void* object, const Unk_PlaceArgs* args) {
    f_DllField_00001048();
    void* heap = f_DllField_00000278(8);
    u16 id = args->unk_4;
    Unk_PlaceText text;
    f_DllField_00002B60(&text);
    u32 value = 0;
    Unk_PlaceRow row;
    f_DllField_00002430(heap, id, &row);
    f_DllField_00002B68(&text, heap, row.unk_2);
    u32* values;
    f_DllField_000022E8(object, args->unk_8, &values);
    switch (args->unk_C) {
    case 0:
        value = row.unk_2;
        if (values != 0) {
            values[0] = value;
        }
        break;
    case 1:
        value = f_DllField_00002B70(&text);
        if (values != 0) {
            values[1] = value;
        }
        break;
    case 2:
        value = row.unk_6;
        if (values != 0) {
            values[2] = value;
        }
        break;
    case 3:
        value = f_DllField_00002B78(&text);
        if (values != 0) {
            values[3] = value;
        }
        break;
    case 4:
        if (values != 0) {
            values[0] = row.unk_2;
            values[1] = f_DllField_00002B70(&text);
            values[2] = row.unk_6;
            values[3] = f_DllField_00002B78(&text);
        }
        break;
    }
    return value;
}

struct Unk_TileInfo {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0x3];
    u16 unk_18;
    u8 pad_1A[0xa];
    u8 unk_24;
};

extern "C" {
bool f_DllField_00000BD0(void*);
}

//! DllField:0x0007C0D8 f_DllField_0007C0D8
extern "C" u32 f_DllField_0007C0D8(Unk_TileInfo* object) {
    if (object->unk_C == 0) {
        return 0;
    }
    if (!f_DllField_00000BD0(object->unk_C)) {
        return 0;
    }
    switch (object->unk_24) {
    case 4:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
        if (object->unk_18 == 0x12 || object->unk_18 == 10) {
            return 1;
        }
        switch (object->unk_14) {
        case 1:
        case 4:
        case 5:
        case 9:
        case 10:
        case 11:
        case 15:
            return 2;
        default:
            return 0;
        }
    case 12:
        if (object->unk_18 == 0x12) {
            return 1;
        }
        switch (object->unk_14) {
        case 1:
        case 4:
        case 5:
        case 9:
        case 10:
        case 11:
        case 15:
            return 2;
        default:
            return 0;
        }
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
        switch (object->unk_14) {
        case 1:
        case 4:
        case 5:
        case 9:
        case 10:
        case 11:
        case 15:
            return 2;
        default:
            return 0;
        }
    }
    return 0;
}

struct Unk_RideMap {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_RideScene {
    u8 pad_0[0x14];
    Unk_RideMap* unk_14;
};

struct Unk_RideInfo {
    u8 pad_0[0xe];
    u8 unk_E;
};

struct Unk_RideEvent {
    u8 pad_0[0x1c];
    Unk_RideScene* unk_1C;
    u8 pad_20[0x8];
    Unk_RideInfo* unk_28;
    u8 pad_2C[0xd];
    u8 unk_39;
    u8 pad_3A[0xe];
    u8 unk_48;
};

extern "C" {
bool f_DllField_00000600(void*);
bool f_DllField_00070880(Unk_RideEvent*);
}

//! DllField:0x000B4620 f_DllField_000B4620
extern "C" u32 f_DllField_000B4620(Unk_RideEvent* object) {
    if (f_DllField_00070880(object)) {
        return 0;
    }
    object->unk_48 = object->unk_28->unk_E;
    switch (object->unk_28->unk_E) {
    case 5:
        if (!f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x18 : 0x19;
        }
        return object->unk_39 == 0 ? 0x13 : 0x14;
    case 4:
        if (f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x1D : 0x1E;
        }
        return object->unk_39 == 0 ? 0x13 : 0x14;
    case 2:
        if (f_DllField_00000600(object->unk_1C->unk_14->unk_24)) {
            return object->unk_39 == 0 ? 0x1A : 0x1C;
        }
        return object->unk_39 == 0 ? 0x15 : 0x16;
    case 3:
        return f_DllField_00000600(object->unk_1C->unk_14->unk_24) ? 0x1B : 0x17;
    case 1:
        return 0x1F;
    }
    return 0x12;
}
