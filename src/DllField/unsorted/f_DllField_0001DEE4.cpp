// file: src/main/unsorted/f_DllField_0001DEE4__DllField_0x0001DEE4.cpp
#include "types.h"
// Shows two made members in a field scene. All names are guesses; only the offsets come from the game.
//! DllField:0x0001DEE4 f_DllField_0001DEE4 set=fpreg
class Unk_Shown {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};
struct Unk_Heap;
class t_DllField_00000FF0 : public Unk_Shown {
public:
    t_DllField_00000FF0(Unk_Heap* heap);
    u32 unk_4[3];
};
struct Unk_Text {
    u32 unk_0[4];
};
struct Unk_World {
    u8* save;
    u8 unk_4[0x10];
    void* party;
};
struct Unk_Pair {
    u32 unk_0;
    u32 unk_4;
};
struct Unk_Row {
    u8 unk_0[0x1e0];
    Unk_Pair place;
    u8 unk_1E8[8];
};
struct Unk_Work {
    u8 unk_0[0x10];
    Unk_Row rows[1];
    const Unk_Row& GetRow(u32 at) const { return rows[at]; }
};
struct Unk_Scene {
    u32 unk_0;
    Unk_Heap* heap;
    u32 unk_8;
    Unk_World* world;
    Unk_Work* work;
};
struct Unk_Setup {
    void Place(const Unk_Pair& place) {
        u32 first = place.unk_0;
        u32 second = place.unk_4;
        isOn = 1;
        unk_10 = first;
        unk_14 = second;
    }

    u32 id;
    Unk_Text* name;
    u8 kind;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u8 isOn;
    u8 flag;
    u32 unk_1C;
};
extern "C" {
u32 f_DllField_00000B28(void*);
void* f_DllField_000001F8(u32, Unk_Heap*);
void f_DllField_00001020(Unk_Work*, u32, u32, Unk_Shown*, u32);
Unk_Text* f_DllField_00000290(Unk_Text*, u32, Unk_Heap*);
void f_DllField_000006B8(Unk_Text*);
void f_DllField_00001050(u8*, Unk_Text*);
u32 f_DllField_00001058(u8*);
u8 f_DllField_00001060(u8*, u32, u32, Unk_Heap*);
u8 f_DllField_00001068(Unk_World*);
Unk_Shown* f_DllField_00001070(Unk_Heap*, Unk_Shown*, Unk_Shown*, Unk_Setup*);
void f_DllField_00001078(Unk_Shown*, u8*, u32, Unk_Heap*);
void f_DllField_00001008(void*, Unk_Shown*);
void f_DllField_00001080(Unk_Work*, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
extern "C" bool f_DllField_0001DEE4(Unk_Scene* me, u32 at) {
    void* party = me->world->party;
    if (f_DllField_00000B28(party) >= 6) {
        return false;
    }
    Unk_Shown* first = new (me->heap) t_DllField_00000FF0(me->heap);
    Unk_Shown* second = new (me->heap) t_DllField_00000FF0(me->heap);
    f_DllField_00001020(me->work, at, 0, first, 0);
    f_DllField_00001020(me->work, at, 1, second, 0);
    {
    Unk_Setup setup = {0};
    u8* owner = me->world->save + 0x129a0;
    Unk_Text name;
    f_DllField_00000290(&name, 0xd, me->heap);
    f_DllField_00001050(owner, &name);
    setup.id = f_DllField_00001058(owner);
    setup.name = &name;
    setup.kind = f_DllField_00001060(me->world->save + 0x2d4, 0x278, 1, me->heap);
    setup.Place(me->work->GetRow(at).place);
    setup.flag = f_DllField_00001068(me->world);
    Unk_Shown* shown = f_DllField_00001070(me->heap, first, second, &setup);
    f_DllField_00001078(shown, owner, 0xea62, me->heap);
    f_DllField_00001008(party, shown);
    f_DllField_00001080(me->work, at);
    if (shown != 0) {
        shown->vf08();
    }
    f_DllField_000006B8(&name);
    }
    if (second != 0) {
        second->vf08();
    }
    if (first != 0) {
        first->vf08();
    }
    return true;
}
