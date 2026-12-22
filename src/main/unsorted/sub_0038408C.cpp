#include "nw/ut/MoveArray.h"
#include "types.h"

// Names, types and fields are guesses; offsets are from the binary.
struct Unk_Source38408C {
    u8 m_00[8];
    f32 m_08;
};

struct Unk_Entry38408C {
    u32 m_00;
    f32 m_04;
    u32 m_08;
    const Unk_Source38408C* m_0C;
};

struct Unk_Owner38408C {
    u8 m_00[8];
    nw::ut::MoveArray<Unk_Entry38408C> m_entries;  // +0x08
};

// adds an entry for the source, with the source's value at +0x08
// set=fpreg (decision 0010): this source matches with it and differs with the default set
//! 0x0038408C sub_0038408C set=fpreg
void sub_0038408C(Unk_Owner38408C* self, const Unk_Source38408C* source) {
    Unk_Entry38408C entry;
    entry.m_00 = 0;
    entry.m_04 = source->m_08;
    entry.m_08 = 0;
    entry.m_0C = source;
    self->m_entries.PushBack(entry);
}
