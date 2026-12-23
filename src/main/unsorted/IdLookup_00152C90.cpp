#include "types.h"

// Looks an id up: its top byte says which table it is in, and a set leads to its first entry. All names are guesses.

struct Unk_152C98_Reference {
    u32 type;
    u32 offset;
};

struct Unk_152C98_Table {
    u32 count;
    Unk_152C98_Reference items[1];
};

struct Unk_152C98_Info {
    Unk_152C98_Reference tables[5];
};

struct Unk_152C90 {
    u8 pad_0[0x3c];
    const Unk_152C98_Info* unk_3C;
};

extern "C" {
u32 sub_00152C98(const Unk_152C98_Info*, u32);
}

template <u32 kind>
static inline const u32* FindItem(const Unk_152C98_Info* info, u32 table, u32 id) {
    if (id >> 24 != kind) {
        return 0;
    }
    const Unk_152C98_Table* items = reinterpret_cast<const Unk_152C98_Table*>(reinterpret_cast<const u8*>(info) + info->tables[table].offset);
    u32 index = id & 0xFFFFFF;
    return index < items->count ? reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(items) + items->items[index].offset) : 0;
}

//! 0x00152C90 sub_00152C90
extern "C" u32 sub_00152C90(const Unk_152C90* object, u32 id) {
    return sub_00152C98(object->unk_3C, id);
}

//! 0x00152C98 sub_00152C98
extern "C" u32 sub_00152C98(const Unk_152C98_Info* info, u32 id) {
    u32 result = 0xFFFFFFFF;
    switch (id >> 24) {
    case 1: {
        const u32* item = FindItem<1>(info, 0, id);
        if (item != 0) {
            result = *item;
        }
        break;
    }
    case 3: {
        const u32* item = FindItem<3>(info, 2, id);
        if (item != 0) {
            result = *item;
        }
        break;
    }
    case 5: {
        const u32* item = FindItem<5>(info, 3, id);
        if (item != 0) {
            result = *item;
        }
        break;
    }
    case 6: {
        const u32* item = FindItem<6>(info, 4, id);
        if (item != 0) {
            result = *item;
        }
        break;
    }
    case 2: {
        const u32* set = FindItem<2>(info, 1, id);
        if (set != 0) {
            const u32* item = FindItem<1>(info, 0, *set);
            if (item != 0) {
                result = *item;
            }
        }
        break;
    }
    }
    return result;
}
