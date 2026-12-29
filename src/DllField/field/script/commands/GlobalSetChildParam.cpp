// Script command: GlobalSetChildParam
#include "types.h"

// A script command: passes two arguments on to the object of the script. All names are guesses.

struct Unk_State {
    u8 pad_0[0x90];
    void* unk_90;
};
struct Unk_Vm {
    u8 pad_0[0x44];
    Unk_State* unk_44;
};

void f_DllField_00002F38(void*, u32, u32);

//! DllField:0x000592E0 f_DllField_000592E0
u32 f_DllField_000592E0(Unk_Vm* vm, const u32* args) {
    u32 a = args[1];
    u32 b = args[2];
    f_DllField_00002F38(vm->unk_44->unk_90, a, b);
    return 0;
}
