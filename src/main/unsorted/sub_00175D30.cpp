#include "types.h"

// Puts an entry into a ring of entries, over the oldest one, unless one with its id is there. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Entry00175D30;

u32 sub_004AB154(const Unk_Entry00175D30* entry);  // the u32 at +0x4 (the linker wrote its load over the call)
void sub_0017D104(Unk_Entry00175D30* from, Unk_Entry00175D30* to);

struct Unk_Ring00175D30 {
    u32 unk_0;
    Unk_Entry00175D30** m_entries;
    u8 m_count;
    u8 m_next;
};

//! 0x00175D30 sub_00175D30 set=fpreg
void sub_00175D30(Unk_Ring00175D30* ring, Unk_Entry00175D30* entry) {
    u32 id = sub_004AB154(entry);
    for (s32 i = 0; i < ring->m_count; i++) {
        if (sub_004AB154(ring->m_entries[i]) == id) {
            return;
        }
    }
    sub_0017D104(entry, ring->m_entries[ring->m_next]);
    ring->m_next = (ring->m_next + 1u) % ring->m_count;
}
