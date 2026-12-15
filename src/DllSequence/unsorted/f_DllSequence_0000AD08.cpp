#include "types.h"

// xy_system::sequence::CommandCreateParticle virtual slot 4
extern u32 f_DllSequence_00000430(void* ctx, void* dst);

struct Unk_SeqCtx {
    u8 pad_00[0x27C];
    void* ptr_27c;
};

struct Unk_CmdSlot4_48 {
    u8 pad_00[0x0C];
    Unk_SeqCtx* ctx_0c;
    u8 pad_10[0x38];
    u8 dst_48[4];
};

//! DllSequence:0x0000AD08 f_DllSequence_0000AD08
u32 f_DllSequence_0000AD08(Unk_CmdSlot4_48* self) {
    return f_DllSequence_00000430(self->ctx_0c->ptr_27c, &self->dst_48);
}
