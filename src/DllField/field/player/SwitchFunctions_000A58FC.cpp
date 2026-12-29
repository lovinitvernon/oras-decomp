#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_A58FC_Entry {
    u32 unk_0;
    u16 unk_4;
    u8 pad_6[4];
    u8 unk_A;
    u8 unk_B;
};

struct Unk_A58FC_Args {
    u8 unk_0;
    u8 pad_1[0x1];
    u8 unk_2;
    u8 unk_3;
    u8 pad_4[0x4];
    u32 unk_8;
    u8 pad_C[0x18];
    u32 unk_24;
    u8 pad_28[0xc];
    f32 unk_34;
};

struct Unk_A58FC {
    u8 pad_0[0xc];
    void* unk_C;
    u8 pad_10[0x4];
    u8 unk_14;
};

extern "C" {
extern const Unk_A58FC_Entry data_DllField_000F2FD8[6];
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00002180(void*, const u32*, const u32*, f32, f32);
void f_DllField_000776F4(Unk_A58FC*, u32, u32);
void f_DllField_000759F0(Unk_A58FC*, u16, u8, u32);
}

static inline const Unk_A58FC_Entry& GetEntry(u8 kind) {
    if (kind < 6) {
        return data_DllField_000F2FD8[kind];
    }
    f_DllField_00000330(0, 0, 0);
    return data_DllField_000F2FD8[0];
}

//! DllField:0x000A58FC f_DllField_000A58FC set=fpreg
extern "C" void f_DllField_000A58FC(Unk_A58FC* object, const Unk_A58FC_Args* args) {
    if (args->unk_0 == 9) {
        f_DllField_00000330(0, 0, 0);
        object->unk_14 = 0;
        return;
    }
    f_DllField_00002180(object->unk_C, &args->unk_8, &args->unk_24, args->unk_34, 1.0f);
    if (args->unk_2 != 0 && (args->unk_3 == 0 || args->unk_2 != 4)) {
        u8 value = GetEntry(args->unk_2).unk_A;
        f_DllField_000759F0(object, GetEntry(args->unk_2).unk_4, value, 0);
        f_DllField_000776F4(object, GetEntry(args->unk_2).unk_4, 9);
    } else {
        f_DllField_000776F4(object, 0x43, 9);
    }
    object->unk_14 = 1;
}
