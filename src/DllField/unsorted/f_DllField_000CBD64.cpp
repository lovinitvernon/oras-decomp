// file: src/main/unsorted/f_DllField_000CBD64__DllField_0x000CBD64.cpp
#include "types.h"

// The parts a field scene waits for before it goes on (all names are guesses).
struct Unk_Loader {
    u8 unk_0[0x14];
    void* unk_14;
};

struct Unk_Pair {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

struct Unk_ScenePart {
    u8 unk_0[8];
    Unk_Loader* unk_8;
    u8 unk_C[0xBC];
    u32 unk_C8[10];
    void* unk_F0;
    u8 unk_F4[0x2C];
    void* unk_120;
    u8 unk_124[0x70];
    void** unk_194;
    void* unk_198;
    u8 unk_19C[0x20];
    Unk_Pair* unk_1BC;
    u8 unk_1C0[8];
    void* unk_1C8;
};

struct Unk_SceneParts {
    u8 unk_0[0x48];
    Unk_ScenePart* unk_48;
    Unk_ScenePart* unk_4C;
    Unk_ScenePart* unk_50;
    Unk_ScenePart* unk_54;
};

extern "C" {
void f_DllField_0006D34C(Unk_ScenePart*);
bool f_DllField_0006D3B0(Unk_ScenePart*);
bool f_DllField_00072EC8(Unk_ScenePart*);
bool f_DllField_00003B28(void*);
bool f_DllField_00003B30(void*);
void* f_DllField_000004F0(void*);
bool f_DllField_00001990(void*, void*);
bool f_DllField_00003B38(void*, void*);
bool f_DllField_00001350(void*, u32);
bool f_DllField_00003B40(void*);
bool f_DllField_00003B48(void*);
bool f_DllField_00003A30(void*);
bool f_DllField_00003B50(void*);
bool f_DllField_0006D280(Unk_ScenePart*);
}

//! DllField:0x000CBD64 f_DllField_000CBD64
static inline bool IsPairReady(Unk_ScenePart* part) {
    Unk_Pair* pair = part->unk_1BC;
    if (pair != 0) {
        if (pair->unk_4 != 0 && !f_DllField_00003B28(pair->unk_4)) {
            return false;
        }
        if (pair->unk_8 != 0 && !f_DllField_00003B30(pair->unk_8)) {
            return false;
        }
    }
    return true;
}

static inline bool IsFileReady(Unk_ScenePart* part) {
    void* files = f_DllField_000004F0(part->unk_8->unk_14);
    if (f_DllField_00001990(files, part->unk_C8)) {
        return true;
    }
    return f_DllField_00003B38(files, part->unk_C8);
}

static inline bool IsModelReady(Unk_ScenePart* part) {
    if (!f_DllField_00001350(f_DllField_000004F0(part->unk_8->unk_14), 0x92)) {
        return false;
    }
    return f_DllField_00003B40(part->unk_198);
}

static inline bool IsMotionReady(Unk_ScenePart* part) {
    if (!f_DllField_00001350(part->unk_120, 0x91)) {
        return false;
    }
    return f_DllField_00003B48(part->unk_1C8);
}

static inline bool IsEffectReady(Unk_ScenePart* part) {
    void** effect = part->unk_194;
    if (!f_DllField_00003A30(*effect)) {
        return false;
    }
    return f_DllField_00003B50(*effect);
}

extern "C" bool f_DllField_000CBD64(Unk_SceneParts* parts, u32 kind) {
    switch (kind) {
    case 0:
        break;
    case 2:
        if (parts->unk_48 != 0) {
            f_DllField_0006D34C(parts->unk_48);
            if (!f_DllField_0006D3B0(parts->unk_48)) {
                return false;
            }
            if (f_DllField_00072EC8(parts->unk_48)) {
                return false;
            }
        }
        break;
    case 3:
        if (parts->unk_4C != 0) {
            if (!IsPairReady(parts->unk_4C)) {
                return false;
            }
            if (f_DllField_00072EC8(parts->unk_4C)) {
                return false;
            }
            if (!IsFileReady(parts->unk_4C)) {
                return false;
            }
            if (!IsModelReady(parts->unk_4C)) {
                return false;
            }
            if (!IsMotionReady(parts->unk_4C)) {
                return false;
            }
            if (!IsEffectReady(parts->unk_4C)) {
                return false;
            }
        }
        break;
    case 1:
        if (parts->unk_50 != 0) {
            if (f_DllField_00072EC8(parts->unk_50)) {
                return false;
            }
            if (!IsFileReady(parts->unk_50)) {
                return false;
            }
            if (!f_DllField_00003B50(parts->unk_50->unk_F0)) {
                return false;
            }
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (parts->unk_54 != 0 && !f_DllField_0006D280(parts->unk_54)) {
            return false;
        }
        break;
    }
    return true;
}
