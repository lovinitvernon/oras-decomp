// file: src/main/unsorted/_ZN3btl3app8ItemListC1Ejjjj__DllBattle_0x00060FF0.cpp
#include "types.h"
//! DllBattle:0x00060FF0 _ZN3btl3app8ItemListC1Ejjjj set=fpreg
// The page of a battle's lower screen that lists the items (all names but the class's are guesses).
struct Unk_LoadArgs { u32 w[30]; };
struct Unk_PagePair { u32 a; u32 b; };
struct Unk_PageRow { u8 pane; u8 file; u32 unk_4; Unk_PagePair unk_8; };
struct Unk_ButtonRow { u32 unk_0; u32 pane; u32 unk_8; u8 unk_C; u8 unk_D; u8 unk_E; u8 unk_F; u8 unk_10; u32 sound; u32 unk_18; };
struct Unk_TextRow { u32 unk_0; u32 unk_4; u32 pane; };
static const u32 PageFiles[5] = {0x4, 0x1, 0x5, 0x0, 0x2};
static const Unk_PageRow PageRows[5] = {
    {5, 0, 0x9, {0x5A, 0xFFFF}},
    {14, 1, 0x9, {0x5A, 0xFFFF}},
    {23, 2, 0x9, {0x5A, 0xFFFF}},
    {32, 3, 0x9, {0x5A, 0xFFFF}},
    {41, 4, 0x9, {0x5A, 0xFFFF}},
};
extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void f_DllBattle_000004F8(void*, u32, u32, u32, Unk_PagePair);
void f_DllBattle_00000958(Unk_LoadArgs*, void*, u32, u32);
void* f_DllBattle_00000B70(void*, void*, const Unk_LoadArgs*, u32, u32, u32);
void f_DllBattle_00000B78(void*, void*, u32);
void f_DllBattle_00000BA0(Unk_LoadArgs*);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00001720(void*, void*, u32, void*, u32, u32, u32, u32, u32, u32, u32);
void f_DllBattle_000016D8(void*, u32, u32);
void f_DllBattle_000016B8(void*, void*, u32, u32, u32);
extern const u32 data_DllBattle_000D8304[];
extern const Unk_ButtonRow data_DllBattle_000D81C0[9];
extern const Unk_TextRow data_DllBattle_000D82BC[6];
extern const u32 data_DllBattle_00104C0C[];
extern u32 data_DllBattle_00104BC8[];
}
struct Unk_Guide {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual u32 IsBusy();
};
struct t_DllBattle_00001718 {
    t_DllBattle_00001718(const void* rows, u32 count, void* heap, u32 a, u32 b);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x38];
};
struct t_DllBattle_000017A0 {
    t_DllBattle_000017A0(void* heap, void* device, u32 count, u32 most);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x30];
};

class t_DllBattle_00057FA8 {
public:
    t_DllBattle_00057FA8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
    virtual void v00();
    u8 parts[8];
    void* heap;
    u8 unk_10[8];
    void* place;
    void* files;
    Unk_Guide* guide;
    u8 unk_24[0xB0];
};

struct Unk_PageBase : public t_DllBattle_00057FA8 {
    Unk_PageBase(const u32& last, u32 heap, u32 files, const u32& c, u32 d, u32 first, u32 size)
        : t_DllBattle_00057FA8(heap, 0x41, first, files, last, size, c, d), unk_D4(0), unk_D8(0), unk_DC(0), unk_E0(2) {}
    u32 unk_D4;
    u32 unk_D8;
    u32 unk_DC;
    u8 unk_E0;
};
struct Unk_ItemTable {
    u32 unk_0[0x84];
};
namespace btl {
namespace app {
class ItemList : public Unk_PageBase {
public:
    ItemList(u32 heap, u32 files, u32 c, u32 d);
    virtual void v00();
    void* unk_E4;
    void* layout;
    void* file;
    t_DllBattle_000017A0* buttons;
    t_DllBattle_00001718* keys;
    Unk_ItemTable items;
    u32 count;
    u8 unk_30C;
    u8 unk_30D;
    u8 unk_30E;
    u8 unk_30F;
};
}
}
static t_DllBattle_000017A0* NewButtons(void* heap, void* device) {
    return new (heap) t_DllBattle_000017A0(heap, device, 9, 0x33);
}
static void AddButton(btl::app::ItemList* me, const u32& i) {
        void* owner = me->heap;
        f_DllBattle_00001720(me->buttons, owner, i, me->layout, data_DllBattle_000D81C0[i].pane, data_DllBattle_000D81C0[i].unk_C, data_DllBattle_000D81C0[i].unk_D, data_DllBattle_000D81C0[i].unk_E, data_DllBattle_000D81C0[i].unk_F, data_DllBattle_000D81C0[i].unk_10, 0);
}
static void Open(btl::app::ItemList* me) {
    void* at = me->place;
    void* from = me->files;
    {
        Unk_LoadArgs args;
        f_DllBattle_00000958(&args, me->heap, 5, 1);
        me->file = f_DllBattle_00000B70(from, at, &args, 14, 1, 0);
        f_DllBattle_00000B78(from, me->file, 0x10000);
        me->layout = f_DllBattle_000018B0(from, at, at, me->file, 6, PageFiles, 5, 0x32, data_DllBattle_00104C0C, 0, 0, 0);
        f_DllBattle_00057C44(me, me->layout, 0x42);
        f_DllBattle_00000BA0(&args);
    }
    for (u32 i = 0; i < 5; i++) {
        const Unk_PageRow& row = PageRows[i];
        f_DllBattle_000004F8(me->layout, row.pane, PageFiles[row.file], row.unk_4, row.unk_8);
    }
    void* h = me->heap;
    me->keys = new (h) t_DllBattle_00001718(data_DllBattle_000D8304, 9, h, 0, 1);
    void* device = f_DllBattle_00000200(f_DllBattle_00000190());
    me->buttons = NewButtons(me->heap, device);
    for (u32 i = 0; i < 9; i++) {
        AddButton(me, i);
        if (me->guide == 0 || me->guide->IsBusy() == 0) {
            f_DllBattle_000016D8(me->buttons, i, data_DllBattle_000D81C0[i].sound);
        }
    }
    u32 color = data_DllBattle_00104BC8[1];
    for (s32 i = 0; i < 6; i++) {
        f_DllBattle_000016B8(me->parts, me->layout, data_DllBattle_000D82BC[i].pane, color, 0x49);
    }
    f_DllBattle_000016B8(me->parts, me->layout, 0x3E, color, 0x4A);
}
btl::app::ItemList::ItemList(u32 heap, u32 files, u32 c, u32 d)
    : Unk_PageBase(0x42, heap, files, c, d, 0x30000, 0x90000), unk_E4(0), layout(0), file(0), buttons(0), keys(0), items(), count(0), unk_30C(0), unk_30D(0), unk_30E(0), unk_30F(0x33) {
    Open(this);
}
