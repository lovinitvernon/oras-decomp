#include "types.h"

// Calls the method at 0x38 of the context's table, or gives an error code. All names are guesses.

struct Unk_Context;
typedef s32 (*Unk_Method)(Unk_Context*, u32, u32, u32, u32, u32, void*);

struct Unk_ContextTable {
    u8 pad_0[0x38];
    Unk_Method m_38;
};

struct Unk_Context {
    const Unk_ContextTable* m_table;
};

void sub_001C3228(u32 error);

//! 0x001D10FC sub_001D10FC
s32 sub_001D10FC(Unk_Context* context, u32 a, u32 b, u32 c, u32 d, u32 e, void* out) {
    s32 result = 0x2721;
    if (out && context && context->m_table) {
        if (context->m_table->m_38) {
            result = context->m_table->m_38(context, a, b, c, d, e, out);
        } else {
            sub_001C3228(0x2906B00E);
            result = 0x271B;
        }
    }
    return result;
}
