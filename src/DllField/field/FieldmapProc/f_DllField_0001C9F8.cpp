// file: src/DllField/field/FieldmapProc/f_DllField_0001C9F8.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
}

//! DllField:0x0001C9F8 f_DllField_0001C9F8
inline void* operator new(u32 size, void* at) { return at; }
struct t_DllField_00000730 {
    t_DllField_00000730(void* heap);
    virtual ~t_DllField_00000730();
    u8 pad_4[0x20];
};
struct t_DllField_001072D4 : public t_DllField_00000730 {
    t_DllField_001072D4(void* heap) : t_DllField_00000730(heap), unk_24(0), unk_28(0), unk_2C(0), unk_30(0) {}
    virtual ~t_DllField_001072D4();
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    u8 unk_30;
};
extern "C" void* f_DllField_0001C9F8(void* memory, void* heap) {
    return new (memory) t_DllField_001072D4(heap);
}
