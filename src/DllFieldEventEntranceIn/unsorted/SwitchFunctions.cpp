#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_EDC_A {
    f32 v[8];
};

struct Unk_EDC_B {
    f32 v[6];
};

struct Unk_EDC_Args {
    Unk_EDC_A a;
    Unk_EDC_B b;
};

struct Unk_EDC {
    u8 pad_0[0x1C];
    Unk_EDC_A a;
    Unk_EDC_B b;
};

//! DllFieldEventEntranceIn:0x00000EDC f_DllFieldEventEntranceIn_00000EDC set=fpreg
extern "C" void f_DllFieldEventEntranceIn_00000EDC(Unk_EDC* object, const Unk_EDC_Args* args) {
    object->a = args->a;
    object->b = args->b;
}
