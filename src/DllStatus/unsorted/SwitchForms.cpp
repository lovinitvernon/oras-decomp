#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_StatusRoot {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_StatusItem {
    u8 pad_0[0x1c];
    u32 unk_1C;
};

struct Unk_StatusLoad {
    u8 pad_0[0x8];
    u32 unk_8;
    u8 pad_C[0x1c];
    Unk_StatusItem* unk_28[6];
    u8 pad_40[0x8];
    u32 unk_48;
};

extern "C" {
extern Unk_StatusRoot data_DllStatus_00015530;
extern const u32 data_DllStatus_00010BD4[];
void* f_DllStatus_00000200(void*, u32);
u32 f_DllStatus_00000620(u8);
void f_DllStatus_00000628(void*, u32, u32);
bool f_DllStatus_00000630(void*, u32);
u32 f_DllStatus_00000638(void*, u32);
void f_DllStatus_00000640(void*, u32, u32, u32, u32);
}

static inline bool IsLoaded(void* view) {
    bool loaded = true;
    for (s32 i = 0; i < 6; ++i) {
        if (!f_DllStatus_00000630(view, i)) {
            loaded = false;
        }
    }
    return loaded;
}

//! DllStatus:0x000065C0 f_DllStatus_000065C0 set=fpreg
extern "C" bool f_DllStatus_000065C0(Unk_StatusLoad* object) {
    void* view = data_DllStatus_00015530.unk_28;
    switch (object->unk_48) {
    case 0:
        object->unk_48 = 1;
    case 1:
        for (s32 i = 0; i < 6; ++i) {
            f_DllStatus_00000628(view, i, f_DllStatus_00000620(object->unk_28[i]->unk_1C));
        }
        object->unk_48 = 2;
    case 2:
        if (IsLoaded(data_DllStatus_00015530.unk_28)) {
            object->unk_48 = 3;
        }
        break;
    case 3:
        {
            void* text = f_DllStatus_00000200(&object->unk_8, 0);
            for (s32 i = 0; i < 6; ++i) {
                f_DllStatus_00000640(view, i, f_DllStatus_00000638(text, data_DllStatus_00010BD4[i]), 0, 0);
            }
            object->unk_48 = 4;
            break;
        }
    case 4:
        object->unk_48 = 0;
        return true;
    }
    return false;
}
