#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_FF0 {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x48];
    void* unk_5C;
    u8 pad_60[0x19];
    u8 unk_79;
    u8 pad_7A[0x6];
    void* unk_80;
    void* unk_84;
};

extern "C" {
bool f_DllPssConfig_00000278(void*);
void f_DllPssConfig_00000320(void*, u32, u32, u32);
void f_DllPssConfig_00000328(void*, u32, u32);
void f_DllPssConfig_00000330(Unk_FF0*, u32, u32, u32);
bool f_DllPssConfig_00000338(void*);
bool f_DllPssConfig_00000340(void*);
void f_DllPssConfig_00001620(Unk_FF0*);
}

//! DllPssConfig:0x00000FF0 f_DllPssConfig_00000FF0
extern "C" void f_DllPssConfig_00000FF0(Unk_FF0* object) {
    object->unk_79 = 0;
    f_DllPssConfig_00001620(object);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x58, 1);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x21, 1);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x2a, 1);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x33, 1);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x83, 1);
    f_DllPssConfig_00000320(object->unk_5C, 0, 0x7b, 1);
    f_DllPssConfig_00000328(object->unk_10, 14, 1);
    f_DllPssConfig_00000330(object, 0, 0x28, f_DllPssConfig_00000278(object->unk_84) ? 0x135 : 0x134);
    f_DllPssConfig_00000330(object, 0, 0x31, f_DllPssConfig_00000338(object->unk_80) ? 0x137 : 0x136);
    f_DllPssConfig_00000330(object, 0, 0x81, f_DllPssConfig_00000340(object->unk_80) ? 0x139 : 0x138);
}
