#include "types.h"

extern void sub_003016E0(void* dst, u32 size); // __aeabi_memclr4

struct Unk_SaveDataInterface_0045A460 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 GetSize();
    u8 data_04[1];
};

//! 0x0045A460 sub_0045A460
void sub_0045A460(Unk_SaveDataInterface_0045A460* self) {
    u32 size = self->GetSize();
    sub_003016E0(self->data_04, size);
}
