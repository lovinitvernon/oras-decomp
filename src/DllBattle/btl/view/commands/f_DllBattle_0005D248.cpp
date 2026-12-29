// file: src/DllBattle/btl/view/commands/f_DllBattle_0005D248.cpp
#include "types.h"

// Small parts of a battle (structs and names are guesses).

struct Unk_Link {
    Unk_Link* next;
    Unk_Link* prev;
};

struct Unk_Entry {
    u32 a;
    u32 b;
    u32 unk_8;
    u32 extra;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    Unk_Link link;
};

struct Unk_EntryList {
    u32 unk_0[2];
    Unk_Link head;
};

static Unk_Entry* EntryOf(Unk_Link* link) {
    return reinterpret_cast<Unk_Entry*>(reinterpret_cast<u8*>(link) - 0x1C);
}

struct Unk_Iter {
    Unk_Link* at;

    explicit Unk_Iter(Unk_Link* link) : at(link) {}
    Unk_Iter& operator++() {
        at = at->next;
        return *this;
    }
    Unk_Entry* Get() const {
        return EntryOf(at);
    }
    bool Is(const Unk_Iter& other) const {
        return at == other.at;
    }
};

static Unk_Link* EndOf(Unk_EntryList* list) {
    return &list->head;
}

static Unk_Link* FirstOf(Unk_EntryList* list) {
    return list->head.next;
}

//! DllBattle:0x0005D248 f_DllBattle_0005D248
extern "C" u32 f_DllBattle_0005D248(Unk_EntryList* list, u32 a, u32 b, u32* extra) {
    Unk_Iter end(EndOf(list));
    Unk_Iter it(FirstOf(list));
    while (!it.Is(end)) {
        Unk_Entry* entry = it.Get();
        ++it;
        if (entry->a == a && entry->b == b) {
            if (extra != 0) {
                *extra = entry->extra;
            }
            return entry->unk_10;
        }
        end = Unk_Iter(EndOf(list));
    }
    return 0;
}
