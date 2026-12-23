#include "types.h"

// Adds the first handle of the source and all of its others. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Handle {
    u32 m_words[4];
};

struct Unk_HandleSource {
    virtual Unk_Handle GetFirst();
    virtual Unk_Handle Get(u32 index);
    virtual u32 GetCount();
};

void sub_0017CBA4(void* out, const Unk_Handle& handle, u32);

static inline void Add(void* out, Unk_Handle handle) {
    sub_0017CBA4(out, handle, 0);
}

//! 0x004410B0 sub_004410B0 set=fpreg
void sub_004410B0(void* out, Unk_HandleSource* source) {
    Add(out, source->GetFirst());
    for (u32 i = 0; i < source->GetCount(); i++) {
        Add(out, source->Get(i));
    }
}
