#include "types.h"

// Puts an entry into a ring of entries, over the oldest one, unless one with its id is there. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Entry00175DE0;

u16 sub_0046412C(const Unk_Entry00175DE0* entry);  // the u16 at +0x4 (the linker wrote its load over the call)
void sub_0017D0C0(Unk_Entry00175DE0* from, Unk_Entry00175DE0* to);

struct Unk_Ring00175DE0 {
    u32 unk_0;
    Unk_Entry00175DE0** m_entries;
    u32 m_count;
    u32 m_next;
};

//! 0x00175DE0 sub_00175DE0 set=fpreg
void sub_00175DE0(Unk_Ring00175DE0* ring, Unk_Entry00175DE0* entry) {
    u16 id = sub_0046412C(entry);
    for (u32 i = 0; i < ring->m_count; i++) {
        if (sub_0046412C(ring->m_entries[i]) == id) {
            return;
        }
    }
    sub_0017D0C0(entry, ring->m_entries[ring->m_next]);
    ring->m_next = (ring->m_next + 1u) % ring->m_count;
}
