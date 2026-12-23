#include "Unk_KeyTable.h"

// puts a key in a table, over the next entry in turn, unless it is there already. All names are guesses.

struct Unk_Table {
    u32 unk_0;
    Unk_Key** entries;
    u32 count;
    u32 next;
};

extern "C" void sub_0016BA58(const Unk_Key*, Unk_Key*);

static Unk_Key* GetEntry(const Unk_Table* table, u32 index) {
    return table->entries[index];
}

//! 0x001688D4 sub_001688D4
extern "C" void sub_001688D4(Unk_Table* table, const Unk_Key* key) {
    u16 id = key->GetId();
    u8 kind = key->GetKind();
    for (u32 i = 0; i < table->count; ++i) {
        if (GetEntry(table, i)->GetId() == id && GetEntry(table, i)->GetKind() == kind) {
            return;
        }
    }
    sub_0016BA58(key, table->entries[table->next]);
    table->next = (table->next + 1) % table->count;
}
