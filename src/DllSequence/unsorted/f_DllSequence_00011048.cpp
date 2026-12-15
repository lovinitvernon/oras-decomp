#include "types.h"

// xy_system::sequence::CommandDepthOfFieldParamAnime virtual slot 4
extern u32 f_DllSequence_00000430(void* ctx, void* dst);

struct Unk_SeqCtx {
    u8 pad_00[0x27C];
    void* ptr_27c;
};

struct Unk_CmdSlot4_3C {
    u8 pad_00[0x0C];
    Unk_SeqCtx* ctx_0c;
    u8 pad_10[0x2C];
    u8 dst_3c[4];
};

//! DllSequence:0x00011048 f_DllSequence_00011048
u32 f_DllSequence_00011048(Unk_CmdSlot4_3C* self) {
    return f_DllSequence_00000430(self->ctx_0c->ptr_27c, &self->dst_3c);
}
