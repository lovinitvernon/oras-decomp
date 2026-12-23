#include "types.h"

// All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Entry {
    u32 unk_0[10];
};

struct Unk_EntryList {
    u32 unk_0;
    Unk_Entry* m_entries;
    s32 m_count;
};

u32 sub_004D3C84(Unk_Entry* entry, u32 a1);              // the entry's key, 0 when it is free
void sub_003B7AF0(Unk_Entry* entry, u32 key, u32 a2);  // fills the entry

// Copies the entry with this key to `out`. When there is none it makes one: in the first free
// place, or at the end after dropping the oldest.
//! 0x0045314C sub_0045314C set=fpreg
void sub_0045314C(Unk_EntryList* list, u32 key, Unk_Entry* out) {
    Unk_Entry* entry = 0;
    for (s32 i = 0; i < list->m_count; i++) {
        u32 other = sub_004D3C84(&list->m_entries[i], 0);
        if (other == key) {
            *out = list->m_entries[i];
            return;
        }
        if (other == 0) {
            entry = &list->m_entries[i];
            break;
        }
    }
    if (entry == 0) {
        for (s32 i = 0; i < list->m_count - 1; i++) {
            list->m_entries[i] = list->m_entries[i + 1];
        }
        entry = &list->m_entries[list->m_count - 1];
    }
    sub_003B7AF0(entry, key, list->unk_0);
    *out = *entry;
}
