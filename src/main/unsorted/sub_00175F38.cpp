#include "types.h"

// Puts an entry into a ring of entries, over the oldest one, unless one with its id is there. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Entry00175F38;

u16 sub_0046412C(const Unk_Entry00175F38* entry);  // the u16 at +0x4 (the linker wrote its load over the call)
void sub_0017D12C(Unk_Entry00175F38* from, Unk_Entry00175F38* to);

struct Unk_Ring00175F38 {
    u32 unk_0;
    Unk_Entry00175F38** m_entries;
    u8 m_count;
    u8 m_next;
};

//! 0x00175F38 sub_00175F38 set=fpreg
void sub_00175F38(Unk_Ring00175F38* ring, Unk_Entry00175F38* entry) {
    u16 id = sub_0046412C(entry);
    for (u32 i = 0; i < ring->m_count; i++) {
        if (sub_0046412C(ring->m_entries[i]) == id) {
            return;
        }
    }
    sub_0017D12C(entry, ring->m_entries[ring->m_next]);
    ring->m_next = (ring->m_next + 1u) % ring->m_count;
}
