// file: src/DllField/field/mmodel/EffectEncKusa/f_DllField_0003A28C.cpp
#include "types.h"
//! DllField:0x0003A28C f_DllField_0003A28C
class Unk_KusaObject {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
    virtual void Vf15();
    virtual void Vf16(u32 a1);
};
struct Unk_KusaEntry {
    Unk_KusaObject* unk_0;
    u8 pad_4[0xd];
    u8 unk_11;
    u8 pad_12[0xa];
};
struct Unk_KusaList {
    u8 pad_0[0x34];
    Unk_KusaEntry entries[1];
};
extern "C" s32 f_DllField_00082FF8(void* a0, Unk_KusaList* a1, u32 a2, u32 a3, u32 a4);
static void Show(u32 value, s32 index, Unk_KusaList* list) {
    Unk_KusaList* rows = list;
    if (rows->entries[index].unk_0 != 0) {
        rows->entries[index].unk_0->Vf16(value);
        rows->entries[index].unk_11 = (value == 0);
    }
}
extern "C" void f_DllField_0003A28C(void* self, Unk_KusaList* list, u32 a2, u32 a3, u32 value) {
    s32 index = f_DllField_00082FF8(self, list, a2, a3, value);
    if (index >= 0) {
        Show(value, index, list);
    }
}
