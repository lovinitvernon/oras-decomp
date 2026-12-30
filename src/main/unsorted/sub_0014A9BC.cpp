// file: src/main/unsorted/sub_0014A9BC__0x0014A9BC.cpp
#include "types.h"
// Class, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x0014A9BC sub_0014A9BC set=fpreg
struct ItemInfo {
    ItemInfo() : fileId(-1), linked(0) {}
    s32 fileId; u32 unk_4; u8 linked; };
struct GroupItem { u32 id; u32 flags; };
struct GroupTable {
    u32 count;
    GroupItem items[1];
    const GroupItem* Get(u32 at) const { return at >= count ? 0 : &items[at]; }
};
struct IdTable { u32 count; u32 ids[1]; };
struct Reader { u32 unk_0[1]; };
extern "C" {
u32 sub_001529D8(void* archive, u32 id);
bool sub_0014ABC8(struct Loader*, u32 fileId, u32 alloc, u32 size, u32 linked);
void sub_0014A53C(Reader*, const void*);
const GroupTable* sub_00152B90(Reader*);
bool sub_0016AEAC(void* archive, u32 id, ItemInfo*);
bool sub_001671A0(struct Loader*, u32 id, u32 flags, u32 alloc, u32 size);
const IdTable* sub_00176AAC(void* archive, u32 id);
}
struct Loader {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual const void* GetFile(u32 fileId);
    void* archive;
};
static bool LoadWave(Loader* me, u32 id, const u32& flags, u32 alloc, u32 size)
{
    return (flags & 8) == 0 || sub_0014ABC8(me, sub_001529D8(me->archive, id), alloc, size, 1);
}
static bool LoadItem(Loader* me, u32 id, u32 itemFlags, u32 flags, u32 alloc, u32 size)
{
    ItemInfo info;
    if (!sub_0016AEAC(me->archive, id, &info)) {
        return false;
    }
    if (info.linked) {
        return sub_001671A0(me, id, itemFlags, alloc, size);
    }
    return LoadWave(me, id, flags, alloc, size);
}
extern "C" bool sub_0014A9BC(Loader* me, u32 id, u32 alloc, u32 flags, u32 size)
{
    u32 fileId = sub_001529D8(me->archive, id);
    if (flags & 4) {
        if (!sub_0014ABC8(me, fileId, alloc, size, 0)) {
            return false;
        }
    }
    if (flags & 8) {
        const void* file = me->GetFile(fileId);
        if (file != 0) {
            Reader reader;
            sub_0014A53C(&reader, file);
            const GroupTable* table = sub_00152B90(&reader);
            if (table == 0) {
                return false;
            }
            for (u32 i = 0; i < table->count; i++) {
                const GroupItem* found = table->Get(i);
                if (found == 0) {
                    return false;
                }
                GroupItem item = *found;
                if (!LoadItem(me, item.id, item.flags, flags, alloc, size)) {
                    return false;
                }
            }
        } else {
            const IdTable* table = sub_00176AAC(me->archive, id);
            for (u32 i = 0; i < table->count; i++) {
                if (!LoadWave(me, table->ids[i], flags, alloc, size)) {
                    return false;
                }
            }
        }
    }
    return true;
}
