// file: src/main/unsorted/f_DllField_0005026C__DllField_0x0005026C.cpp
#include "types.h"
// Looks for one kind of Pokemon in the party and the boxes, and brings it to the party. All names are guesses.
struct Unk_Heap;
struct Unk_Party;
struct Unk_Item { virtual void vf0(); virtual ~Unk_Item(); u8 unk_4[0xC]; };
struct t_DllField_00002278 : Unk_Item { t_DllField_00002278(Unk_Heap*); };
struct t_DllField_000027D8 : Unk_Item { t_DllField_000027D8(Unk_Heap*, const Unk_Item*); };
struct Unk_Boxes { u32 unk_0; };
struct Unk_Dex { u32 unk_0; };
struct Unk_Save { u8 pad_0[0x129A0]; Unk_Dex dex; u8 pad_129A4[0x1CDF4]; Unk_Boxes boxes; };
struct Unk_Data { Unk_Save* save; u8 pad_4[0x10]; Unk_Party* party; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_Data* data; };
struct Unk_Context { u8 pad_0[0xC]; Unk_Game* game; };
struct Unk_Event { u32 unk_0; u32 kind; u32 at; };
extern "C" {
Unk_Context* f_DllField_00001048();
u32 f_DllField_00000B28(Unk_Party*);
Unk_Item* f_DllField_000010A8(Unk_Party*, u32);
bool f_DllField_00000B38(Unk_Item* item, u32 a1);
u32 f_DllField_00000B40(const Unk_Item* item);
bool f_DllField_000024F0(const Unk_Dex*, Unk_Item* item);
void f_DllField_00002378(Unk_Party*, u32 a1, u8 a2);
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
bool f_DllField_00002460(Unk_Boxes* a0, u32 a1, u32 a2, Unk_Item* a3, u32 a4);
void f_DllField_00002468(Unk_Boxes* a0, Unk_Item* a1, u32 a2, u32 a3);
void f_DllField_000027C8(Unk_Boxes*, u32, u32, Unk_Heap*);
void f_DllField_000027D0(Unk_Boxes*, Unk_Item*, u32, u32, Unk_Heap*);
void f_DllField_000027E0(Unk_Party*, u32, Unk_Item*);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
//! DllField:0x0005026C f_DllField_0005026C set=fpreg
static bool IsWanted(Unk_Item* item, const Unk_Dex* dex) {
    return !f_DllField_00000B38(item, 2) && f_DllField_00000B40(item) == 0x180 && f_DllField_000024F0(dex, item);
}
static s32 Find(const Unk_Data* data, Unk_Party* party) {

    u32 count = f_DllField_00000B28(party);
    const Unk_Dex* dex = &data->save->dex;
    for (u32 i = 0; i < count; i++) {
        Unk_Item* item = f_DllField_000010A8(party, i);
        if (IsWanted(item, dex)) {
            return i;
        }
    }
    return -1;
}
static bool FindPlace(const Unk_Data* data, Unk_Item* item, u32& toBox, u32& toPlace) {
    Unk_Boxes* boxes = &data->save->boxes;
    const Unk_Dex* dex = &data->save->dex;
    for (u32 box = 0; box < 31; box++) {
        for (u32 place = 0; place < 30; place++) {
            if (f_DllField_00002460(boxes, box, place, item, 1)) {
                f_DllField_00002468(boxes, item, box, place);
                if (IsWanted(item, dex)) {
                    toBox = box;
                    toPlace = place;
                    return true;
                }
            }
        }
    }
    return false;
}
static void Fetch(const Unk_Data* data, u32 at) {
    Unk_Party* party = data->party;
    Unk_Heap* heap = f_DllField_00000278(8);
    Unk_Item* item = new (heap) t_DllField_00002278(heap);
    u32 box;
    u32 place;
    if (FindPlace(data, item, box, place)) {
        Unk_Boxes* boxes = &data->save->boxes;
        f_DllField_000027C8(boxes, box, place, heap);
        f_DllField_000027D0(boxes, f_DllField_000010A8(party, at), box, place, heap);
        Unk_Item* copy = new (heap) t_DllField_000027D8(heap, item);
        f_DllField_000027E0(party, at, copy);
        delete copy;
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    delete item;
}
extern "C" u32 f_DllField_0005026C(void*, const Unk_Event* event) {
    const Unk_Game* game = f_DllField_00001048()->game;
    const Unk_Data* data = game->data;
    switch (event->kind) {
    case 0: {
    s32 at = Find(data, data->party);
        return at != -1 ? 1 : 0;
    }
    case 1: {
        s32 at = Find(data, data->party);
        if (at != 0 && at != -1) {
            f_DllField_00002378(data->party, 0, at);
        }
        break;
    }
    case 2:
        Fetch(data, event->at);
        break;
    }
    return 0;
}
