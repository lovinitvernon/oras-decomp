#include "types.h"

// Puts an entry into a ring of entries, over the oldest one, unless one with its id is there. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Entry003B1150;

u16 sub_0046412C(const Unk_Entry003B1150* entry);  // the u16 at +0x4 (the linker wrote its load over the call)
void sub_004D06FC(Unk_Entry003B1150* from, Unk_Entry003B1150* to);

struct Unk_Ring003B1150 {
    u32 unk_0;
    Unk_Entry003B1150** m_entries;
    u32 m_count;
    u32 m_next;
};

//! 0x003B1150 sub_003B1150 set=fpreg
void sub_003B1150(Unk_Ring003B1150* ring, Unk_Entry003B1150* entry) {
    u16 id = sub_0046412C(entry);
    for (u32 i = 0; i < ring->m_count; i++) {
        if (sub_0046412C(ring->m_entries[i]) == id) {
            return;
        }
    }
    sub_004D06FC(entry, ring->m_entries[ring->m_next]);
    ring->m_next = (ring->m_next + 1u) % ring->m_count;
}
