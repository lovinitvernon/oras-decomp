#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

struct Unk_SaveDataInterface_0045F6C8 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 GetSize();
    u8 data_04[1];
};

//! 0x0045F6C8 sub_0045F6C8
void sub_0045F6C8(Unk_SaveDataInterface_0045F6C8* self) {
    u32 size = self->GetSize();
    sub_003016E0(self->data_04, size);
}
