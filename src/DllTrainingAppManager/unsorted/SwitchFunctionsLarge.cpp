#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_2C8 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    void* unk_C;
    void* unk_10;
    void* unk_14;
    u8 pad_18[0x14];
    s32 unk_2C;
    u8 pad_30[0x1];
    u8 unk_31;
    u8 unk_32;
    u8 unk_33;
    u8 unk_34;
    u8 pad_35[0x3];
    unsigned long long unk_38;
};

extern "C" {
void f_DllTrainingAppManager_00000180(void*);
void f_DllTrainingAppManager_00000188(void*);
void f_DllTrainingAppManager_000001B0(void*);
void f_DllTrainingAppManager_000001E0(void*);
void f_DllTrainingAppManager_000001E8(void*);
void f_DllTrainingAppManager_000001F8(void*);
bool f_DllTrainingAppManager_00000190(void*);
bool f_DllTrainingAppManager_000001C0(void*);
bool f_DllTrainingAppManager_000001C8(void*);
bool f_DllTrainingAppManager_000001D8(void*);
bool f_DllTrainingAppManager_000001F0(void*);
bool f_DllTrainingAppManager_00000200(void*);
void* f_DllTrainingAppManager_00000198(u32, void*);
void* f_DllTrainingAppManager_000001A0(void*);
void f_DllTrainingAppManager_000001A8(void*, unsigned long long);
void f_DllTrainingAppManager_000001B8(void*, void*);
void f_DllTrainingAppManager_000001D0(void*, u32);
}

static inline void* Create(void* heap) {
    void* memory = f_DllTrainingAppManager_00000198(0x10, heap);
    return memory != 0 ? f_DllTrainingAppManager_000001A0(memory) : 0;
}

//! DllTrainingAppManager:0x000002C8 f_DllTrainingAppManager_000002C8
extern "C" void f_DllTrainingAppManager_000002C8(Unk_2C8* object) {
    f_DllTrainingAppManager_00000180(object->unk_C);
    if (object->unk_33 == 1 && object->unk_2C < 6) {
        object->unk_33 = 0;
        object->unk_2C = 6;
    }
    switch (object->unk_2C) {
    case 0:
        f_DllTrainingAppManager_00000188(object->unk_C);
        ++object->unk_2C;
        break;
    case 1:
        if (f_DllTrainingAppManager_00000190(object->unk_C) && object->unk_31 != 0) {
            ++object->unk_2C;
        }
        break;
    case 2:
        object->unk_14 = Create(object->unk_4);
        f_DllTrainingAppManager_000001A8(object->unk_14, object->unk_38);
        f_DllTrainingAppManager_000001B0(object->unk_10);
        f_DllTrainingAppManager_000001B8(object->unk_C, object->unk_14);
        ++object->unk_2C;
        break;
    case 3:
        if (f_DllTrainingAppManager_000001C0(object->unk_C)) {
            ++object->unk_2C;
        }
        break;
    case 4:
        if (f_DllTrainingAppManager_000001C8(object->unk_10)) {
            ++object->unk_2C;
        }
        break;
    case 5:
        object->unk_32 = 1;
        break;
    case 6:
        f_DllTrainingAppManager_000001D0(object->unk_C, 0);
        ++object->unk_2C;
        break;
    case 7:
        if (f_DllTrainingAppManager_000001D8(object->unk_C)) {
            f_DllTrainingAppManager_000001E0(object->unk_C);
            f_DllTrainingAppManager_000001E8(object->unk_10);
            ++object->unk_2C;
        }
        break;
    case 8:
        if (f_DllTrainingAppManager_000001F0(object->unk_C)) {
            f_DllTrainingAppManager_000001F8(object->unk_C);
            ++object->unk_2C;
        }
        break;
    case 9:
        if (f_DllTrainingAppManager_00000200(object->unk_C)) {
            object->unk_34 = 1;
        }
        break;
    }
}

struct Unk_484_View {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_484 {
    u8 pad_0[0x4];
    void* unk_4;
    u8 pad_8[0x4];
    Unk_484_View* unk_C;
    void* unk_10;
    void* unk_14[5];
    s32 unk_28;
    s32 unk_2C;
    u8 pad_30[0x1];
    u8 unk_31;
    u8 unk_32;
    u8 unk_33;
    u8 unk_34;
    u8 pad_35[0x3];
    unsigned long long unk_38[5];
};

extern "C" {
bool f_DllTrainingAppManager_00000220(void*);
bool f_DllTrainingAppManager_00000238(void*);
void f_DllTrainingAppManager_00000208(void*, void*);
void f_DllTrainingAppManager_00000210(void*, const unsigned long long*, s32, s32);
void f_DllTrainingAppManager_00000218(void*, void*);
void f_DllTrainingAppManager_00000228(void*, unsigned long long, u32);
s32 f_DllTrainingAppManager_00000230(void*);
}

static inline void Show(Unk_484_View* view, const unsigned long long& id, u32 mode) {
    f_DllTrainingAppManager_00000228(view->unk_18, id, mode);
}

//! DllTrainingAppManager:0x00000484 f_DllTrainingAppManager_00000484
extern "C" void f_DllTrainingAppManager_00000484(Unk_484* object) {
    f_DllTrainingAppManager_00000180(object->unk_C);
    if (object->unk_33 == 1 && object->unk_2C < 5) {
        object->unk_33 = 0;
        object->unk_2C = 5;
    }
    switch (object->unk_2C) {
    case 0:
        f_DllTrainingAppManager_00000188(object->unk_C);
        ++object->unk_2C;
        break;
    case 1:
        if (f_DllTrainingAppManager_00000190(object->unk_C) && object->unk_31 != 0) {
            for (s32 i = 0; i < object->unk_28; ++i) {
                object->unk_14[i] = Create(object->unk_4);
                f_DllTrainingAppManager_000001A8(object->unk_14[i], object->unk_38[i]);
                if (i == 0) {
                    f_DllTrainingAppManager_000001B0(object->unk_10);
                    f_DllTrainingAppManager_00000218(object->unk_C, object->unk_14[0]);
                } else {
                    f_DllTrainingAppManager_00000208(object->unk_C, object->unk_14[i]);
                }
            }
            f_DllTrainingAppManager_00000210(object->unk_C->unk_18, object->unk_38, object->unk_28 - 1, object->unk_28);
            ++object->unk_2C;
        }
        break;
    case 2:
        if (f_DllTrainingAppManager_00000220(object->unk_C->unk_18)) {
            Show(object->unk_C, object->unk_38[0], 1);
            ++object->unk_2C;
        }
        break;
    case 3:
        if (f_DllTrainingAppManager_000001C8(object->unk_10) && f_DllTrainingAppManager_00000230(object->unk_C) == object->unk_28 && f_DllTrainingAppManager_00000238(object->unk_C)) {
            ++object->unk_2C;
        }
        break;
    case 4:
        object->unk_32 = 1;
        break;
    case 5:
        f_DllTrainingAppManager_000001D0(object->unk_C, 0);
        ++object->unk_2C;
        break;
    case 6:
        if (f_DllTrainingAppManager_000001D8(object->unk_C)) {
            f_DllTrainingAppManager_000001E0(object->unk_C);
            f_DllTrainingAppManager_000001E8(object->unk_10);
            ++object->unk_2C;
        }
        break;
    case 7:
        if (f_DllTrainingAppManager_000001F0(object->unk_C)) {
            f_DllTrainingAppManager_000001F8(object->unk_C);
            ++object->unk_2C;
        }
        break;
    case 8:
        if (f_DllTrainingAppManager_00000200(object->unk_C)) {
            object->unk_34 = 1;
        }
        break;
    }
}
