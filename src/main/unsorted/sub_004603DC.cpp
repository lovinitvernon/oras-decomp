// file: src/main/unsorted/sub_004603DC__0x004603DC.cpp
#include "types.h"
// All names are guesses: only the offsets, the values and the calls are the game's.

//! 0x004603DC sub_004603DC set=fpreg
extern "C" s32 sub_00100218(const void* a, const void* b, u32 size);
struct Unk_HistoryId {
    u8 bytes[0x12];
    bool IsSame(const Unk_HistoryId& other) const { return sub_00100218(this, &other, sizeof(*this)) == 0; }
};
struct Unk_Lock {
    u8 bytes[0xD];
};
struct Unk_HistoryName {
    u8 bytes[0x81];
    bool IsSame(const Unk_HistoryName& other) const { return sub_00100218(this, &other, sizeof(*this)) == 0; }
};
struct Unk_HistoryEntry {
    Unk_HistoryId id;
    Unk_HistoryName name;
    u32 kind;
};
struct Unk_History {
    u32 unk_0;
    u32 unk_4;
    Unk_HistoryEntry entries[5];
    u32 kinds;
    Unk_Lock lock;
    bool closed;
};

extern "C" {
void sub_00160294(void* lock);
void sub_0016035C(void* lock);
void sub_00300CDC(void* to, const void* from, u32 size);
}

// Holds the list's lock for as long as it lives.
struct Unk_Guard {
    Unk_Lock& lock;
    Unk_Guard(Unk_Lock& with) : lock(with) { sub_00160294(&lock); }
    ~Unk_Guard() { sub_0016035C(&lock); }
};

static void CopyId(Unk_HistoryId* to, const Unk_HistoryId* from) {
    *to = *from;
}

// Puts an entry at the end of the list; an equal one, or else the oldest, gives its place up.
extern "C" void sub_004603DC(Unk_History* self, const Unk_HistoryName* name, const Unk_HistoryId* id, u32 kind) {
    Unk_Lock& lock = self->lock;
    Unk_Guard guard(lock);
    if (self->closed) {
        return;
    }
    u32 at = 0;
    if (id->IsSame(self->entries[0].id) && name->IsSame(self->entries[0].name)) {
        at = 0;
    } else if (id->IsSame(self->entries[1].id) && name->IsSame(self->entries[1].name)) {
        at = 1;
    } else if (id->IsSame(self->entries[2].id) && name->IsSame(self->entries[2].name)) {
        at = 2;
    } else if (id->IsSame(self->entries[3].id) && name->IsSame(self->entries[3].name)) {
        at = 3;
    } else if (id->IsSame(self->entries[4].id) && name->IsSame(self->entries[4].name)) {
        at = 4;
    }
    for (; at < 4; at++) {
        CopyId(&self->entries[at].id, &self->entries[at + 1].id);
        sub_00300CDC(&self->entries[at].name, &self->entries[at + 1].name, sizeof(self->entries[at].name));
        self->entries[at].kind = self->entries[at + 1].kind;
    }
    self->entries[4].id = *id;
    sub_00300CDC(&self->entries[4].name, name, sizeof(self->entries[4].name));
    self->entries[4].kind = kind;
    self->kinds |= kind;
}
