// file: src/main/unsorted/f_DllBoxSearch_00002BA0__DllBoxSearch_0x00002BA0.cpp
#include "types.h"
// The lists of the box search: which entries of a group are not hidden. All names are guesses.
struct Unk_GroupList {
    u8 pad_0[0x4C];
    void* A_names;
    u8* A_ids;
    u32 A_count;
    void* B_names;
    u16* B_ids;
    u32 B_count;
};
struct Unk_BoxSearch {
    u8 pad_0[0x28];
    Unk_GroupList* list;
    u8 pad_2C[0x1C];
    void* heap;
};
extern "C" {
extern const u32* const data_DllBoxSearch_00006060[10];
u32 f_DllBoxSearch_00000270();
bool f_DllBoxSearch_00000410(void*, u32, u32*, u32*);
void f_DllBoxSearch_000001B8(u32, u32, u32);
void* f_DllBoxSearch_00000418(u32 size, void* heap);
s32 f_DllBoxSearch_00000420(void*, u32);
bool f_DllBoxSearch_00000428(void*, u32);
}

//! DllBoxSearch:0x00002BA0 f_DllBoxSearch_00002BA0 set=fpreg
static u32 GroupIn(u32 language, u32 group)
{
    return data_DllBoxSearch_00006060[language][group];
}
static u32 CountInB(void* names, u32 group)
{
    u32 first;
    u32 last;
    if (!f_DllBoxSearch_00000410(names, group, &first, &last)) {
        return 0;
    }
    return last - first + 1;
}
static u32 CountB(Unk_BoxSearch* me, u32 group, u32 language)
{
    Unk_GroupList* list = me->list;
    if (f_DllBoxSearch_00000270() == 1) {
        if (language >= 10) {
            f_DllBoxSearch_000001B8(0, 0, 0);
            language = 0;
        }
        return CountInB(list->B_names, GroupIn(language, group));
    }
    return CountInB(list->B_names, group);
}
static s32 FindB(void* names, u32 group, u32 at)
{
    u32 first;
    u32 last;
    if (!f_DllBoxSearch_00000410(names, group, &first, &last)) {
        return -1;
    }
    return f_DllBoxSearch_00000420(names, first + at);
}
static s32 FindAtB(Unk_BoxSearch* me, u32 group, u32 language, u32 at)
{
    Unk_GroupList* list = me->list;
    if (f_DllBoxSearch_00000270() == 1) {
        if (language >= 10) {
            f_DllBoxSearch_000001B8(0, 0, 0);
            language = 0;
        }
        return FindB(list->B_names, GroupIn(language, group), at);
    }
    return FindB(list->B_names, group, at);
}
static u16 GetB(Unk_BoxSearch* me, u32 group, u32 language, u32 at)
{
    s32 id = FindAtB(me, group, language, at);
    if (id == -1) {
        f_DllBoxSearch_000001B8(0, 0, 0);
        return 0;
    }
    return id;
}
extern "C" void f_DllBoxSearch_00002BA0(Unk_BoxSearch* me, u32 group, u32 language)
{
    Unk_GroupList* list = me->list;
    list->B_count = 0;
    u32 count = CountB(me, group, language);
    list->B_ids = static_cast<u16*>(f_DllBoxSearch_00000418(count * sizeof(u16), me->heap));
    for (u32 i = 0; i < count; i++) {
        u16 id = GetB(me, group, language, i);
        if (!f_DllBoxSearch_00000428(list->B_names, id)) {
            list->B_ids[list->B_count] = id;
            list->B_count++;
        }
    }
}
