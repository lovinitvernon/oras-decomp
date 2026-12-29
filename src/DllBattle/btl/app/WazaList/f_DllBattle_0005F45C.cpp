// file: src/DllBattle/btl/app/WazaList/f_DllBattle_0005F45C.cpp
#include "types.h"

// The page of a menu of the lower screen with nine buttons (all names are guesses).

struct Unk_LoadArgs {
    u32 w[31];
};

struct Unk_PagePair {
    u32 a;
    u32 b;
};

struct Unk_PageRow {
    u8 pane;
    u8 file;
    u32 unk_4;
    Unk_PagePair unk_8;
};

static const u32 PageFiles[5] = {0x7, 0x1, 0x8, 0x0, 0x3};

static const Unk_PageRow PageRows[5] = {
    {5, 0, 0x9, {0xA1, 0xFFFF}},
    {14, 1, 0x9, {0xA1, 0xFFFF}},
    {23, 2, 0x9, {0xA1, 0xFFFF}},
    {32, 3, 0x9, {0xA1, 0xFFFF}},
    {41, 4, 0x9, {0xA1, 0xFFFF}},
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
void f_DllBattle_00057D1C(void*);
void f_DllBattle_00057D98(void*, void*);
void f_DllBattle_00057E3C(void*, void*);
void f_DllBattle_00057EE0(void*, void*);
void f_DllBattle_000A4C60(void*);
extern const u32 data_DllBattle_000DA8BC[];
extern const u32 data_DllBattle_0010916C[];
}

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
    u8 unk_4[8];
    void* heap;
    u8 unk_10[8];
    void* place;
    void* files;
    u8 unk_20[0xB4];
};

struct Unk_PageBase : public t_DllBattle_00057FA8 {
    Unk_PageBase(const u32& a, const u32& b, u32 c, const u32& d, u32 q, u32 e, u32 f)
        : t_DllBattle_00057FA8(a, 0x3B, q, b, e, f, c, d), unk_D4(0), unk_D8(0), unk_DC(5), unk_DD(0) {}
    u32 unk_D4;
    u32 unk_D8;
    u8 unk_DC;
    u8 unk_DD;
};

//! DllBattle:0x0005F45C _ZN20t_DllBattle_000E5F6CC1Ejjjj set=fpreg
class t_DllBattle_000E5F6C : public Unk_PageBase {
public:
    t_DllBattle_000E5F6C(u32 a, u32 b, u32 c, u32 d);
    virtual void v00();
    void* layout;
    void* file;
    t_DllBattle_000017A0* buttons;
    t_DllBattle_00001718* keys;
    u8 unk_F0;
    u8 unk_F1;
    u8 unk_F2;
};

static t_DllBattle_000017A0* NewButtons(void* heap, void* device) {
    return new (heap) t_DllBattle_000017A0(heap, device, 9, 0x33);
}

static void Open(t_DllBattle_000E5F6C* me) {
    void* at = me->place;
    void* from = me->files;
    Unk_LoadArgs args;
    f_DllBattle_00000958(&args, me->heap, 5, 1);
    me->file = f_DllBattle_00000B70(from, at, &args, 9, 1, 0x30);
    f_DllBattle_00000B78(from, me->file, 0x10000);
    f_DllBattle_00057EE0(me, me->file);
    f_DllBattle_00057D1C(me);
    f_DllBattle_00057D98(me, me->file);
    f_DllBattle_00057E3C(me, me->file);
    me->layout = f_DllBattle_000018B0(from, at, at, me->file, 9, PageFiles, 5, 0x32,
                                  data_DllBattle_0010916C, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout, 0x5F);
    f_DllBattle_00000BA0(&args);
    for (u32 i = 0; i < 5; i++) {
        const Unk_PageRow& row = PageRows[i];
        f_DllBattle_000004F8(me->layout, row.pane, PageFiles[row.file], row.unk_4, row.unk_8);
    }
    void* h = me->heap;
    me->keys = new (h) t_DllBattle_00001718(data_DllBattle_000DA8BC, 9, h, 0, 1);
    void* device = f_DllBattle_00000200(f_DllBattle_00000190());
    me->buttons = NewButtons(me->heap, device);
    f_DllBattle_000A4C60(me);
}
t_DllBattle_000E5F6C::t_DllBattle_000E5F6C(u32 a, u32 b, u32 c, u32 d)
    : Unk_PageBase(a, b, c, d, 0x5000, 0x3C, 0x90000) {
    layout = 0;
    file = 0;
    buttons = 0;
    keys = 0;
    unk_F0 = 0;
    unk_F1 = 0;
    unk_F2 = 0x33;
    Open(this);
}
