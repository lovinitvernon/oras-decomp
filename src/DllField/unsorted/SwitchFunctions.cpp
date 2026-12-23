#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_75D6C_Args {
    u8 unk_0;
    u8 pad_1[0x18];
    u8 unk_19;
    u8 pad_1A[0x1];
    u8 unk_1B;
};

struct Unk_75D6C {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0xb];
    u32 unk_20;
    u8 pad_24[0x671];
    u8 unk_695;
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00000420(u32, u32, u32);
void f_DllField_000776F4(Unk_75D6C*, u32, u32);
void f_DllField_00000EB0(void*, u32, u32);
}

//! DllField:0x00075D6C f_DllField_00075D6C set=fpreg
extern "C" void f_DllField_00075D6C(Unk_75D6C* object, u32 key, const Unk_75D6C_Args* args) {
    u32 kind = args->unk_0;
    u32 side = kind;
    u32 motion;
    if (kind == 9) {
        f_DllField_00000330(0, 0, 0);
    }
    if (kind == 0) {
        side = key == 15 ? 2 : 3;
    } else if (kind == 1) {
        side = key == 15 ? 3 : 2;
    } else if (kind == 2) {
        side = key == 15 ? 1 : 0;
    } else if (kind == 3) {
        side = key == 15 ? 0 : 1;
    } else {
        f_DllField_00000420(0, 0, 0);
    }
    if (args->unk_1B != 0) {
        motion = 0x10;
    } else if (args->unk_19 != 0) {
        motion = object->unk_695 != 0 ? 0x11 : 0xE;
        object->unk_20 |= 0x20;
    } else {
        motion = object->unk_695 != 0 ? 0x11 : 0x13;
    }
    f_DllField_000776F4(object, motion, side);
    object->unk_14 = 1;
    f_DllField_00000EB0(object->unk_C, 0x10, 1);
}

struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_A72E0 {
    u8 pad_0[0x18];
    u16 unk_18;
    u8 pad_1A[0x26];
    Unk_Vec3 unk_40;
    u8 pad_4C[0x34];
    u32 unk_80;
};

static inline f32 LengthSquared(const Unk_Vec3& v) {
    f32 sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    return sum;
}

//! DllField:0x000A72E0 f_DllField_000A72E0
extern "C" bool f_DllField_000A72E0(const Unk_A72E0* object, u32 kind) {
    switch (kind) {
    case 0:
        break;
    case 1:
    case 2:
        if (LengthSquared(object->unk_40) >= 0.5f) {
            return true;
        }
        break;
    case 3:
        if (LengthSquared(object->unk_40) >= 0.5f) {
            return true;
        }
        break;
    case 4:
        if (object->unk_18 != 9 && object->unk_80 != 5) {
            return true;
        }
        break;
    case 5:
        if (object->unk_18 == 9) {
            return true;
        }
        break;
    }
    return false;
}

struct Unk_B40C0 {
    u8 pad_0[0x38];
    u8 unk_38;
};

//! DllField:0x000B40C0 f_DllField_000B40C0
extern "C" bool f_DllField_000B40C0(const Unk_B40C0* object) {
    return object->unk_38 == 0;
}

struct Unk_E6730 {
    u8 pad_0[0x24];
    u8 unk_24;
};

//! DllField:0x000E6730 f_DllField_000E6730
extern "C" bool f_DllField_000E6730(const Unk_E6730* object) {
    return object->unk_24 == 6;
}

struct Unk_E6CF4_Args {
    u8 pad_0[0x1a];
    u8 unk_1A;
    u8 pad_1B[0x1];
    u8 unk_1C;
};

struct Unk_E6CF4 {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
    u8 pad_15[0x3];
    u16 unk_18;
    u8 pad_1A[0xa];
    u8 unk_24;
    u8 pad_25[0x2b];
    u16 unk_50;
    u8 unk_52;
    u8 pad_53[0x642];
    u8 unk_695;
};

extern "C" {
void* f_DllField_00000C00(void*);
u32 f_DllField_00000C30(void*);
s32 f_DllField_00000CE0(u32, u32);
bool f_DllField_00000DF0(void*);
bool f_DllField_000016E0(void*);
bool f_DllField_000016E8(void*);
bool f_DllField_000038D8(void*);
u32 f_DllField_00075C1C(const Unk_E6CF4_Args*, void*);
}

static inline bool CanTurn(Unk_E6CF4* object) {
    if (object->unk_14 == 2 && object->unk_52 == 0 && !f_DllField_00000DF0(object->unk_C)) {
        return true;
    }
    if (object->unk_14 == 0) {
        return true;
    }
    if (object->unk_14 == 7) {
        if (object->unk_50 < 3) {
            return true;
        }
    } else if (object->unk_14 == 8) {
        return true;
    }
    return object->unk_18 == 30;
}

static inline s32 Abs(s32 value) {
    return value < 0 ? -value : value;
}

//! DllField:0x000E6CF4 f_DllField_000E6CF4 set=fpreg
extern "C" bool f_DllField_000E6CF4(Unk_E6CF4* object, const Unk_E6CF4_Args* args) {
    if (object->unk_24 != 2 || object->unk_695 != 0) {
        return false;
    }
    void* model = f_DllField_00000C00(object->unk_C);
    if (f_DllField_000038D8(model)) {
        return false;
    }
    if (!CanTurn(object)) {
        return false;
    }
    u32 from = f_DllField_00000C30(object->unk_C);
    u32 to = f_DllField_00075C1C(args, object->unk_C);
    u8 moving = args->unk_1C;
    if (object->unk_14 == 2) {
        moving = 1;
    }
    if (f_DllField_000016E0(model) || f_DllField_000016E8(model)) {
        moving = 1;
    }
    if (to == 9) {
        return false;
    }
    if (Abs(f_DllField_00000CE0(from, to)) != 2) {
        return false;
    }
    if (moving == 0) {
        return false;
    }
    if (args->unk_1A == 1) {
        return true;
    }
    return false;
}

struct Unk_E8060 {
    u8 pad_0[0x14];
    u8 unk_14;
};

extern "C" {
bool f_DllField_000652D0(Unk_E8060*, u8);
}

//! DllField:0x000E8060 f_DllField_000E8060
extern "C" u32 f_DllField_000E8060(Unk_E8060* object, const u8* kind) {
    if (*kind != 9) {
        return f_DllField_000652D0(object, *kind) ? 4 : 2;
    }
    return object->unk_14 != 0 ? 1 : 0;
}
