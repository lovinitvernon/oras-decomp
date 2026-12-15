#include "types.h"

// savedata::TrainingSaveData virtual slot 5 (clear via GetData() / GetSize())
extern void sub_0015EBE0(void* data, u32 size);

struct Unk_SaveDataSlot5 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* GetData();
    virtual u32 GetSize();
};

//! code.bin:0x0045EFE8 sub_0045EFE8
void sub_0045EFE8(Unk_SaveDataSlot5* self) {
    void* data = self->GetData();
    u32 size = self->GetSize();
    sub_0015EBE0(data, size);
}
