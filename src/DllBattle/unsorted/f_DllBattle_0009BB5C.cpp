// file: src/main/unsorted/_ZN20t_DllBattle_000E5CA8C1EjjjjPv__DllBattle_0x0009BB5C.cpp
#include "types.h"

// Pages of the battle's lower screen (all names are guesses).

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
struct Unk_PageKey {
    u32 a;
    u32 b;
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
void* f_DllBattle_00001CA0(void*, void*, void*, u32, u32);
void* f_DllBattle_000018B0(void*, void*, void*, void*, u32, const void*, u32, u32, const void*, u32, u32, u32);
void f_DllBattle_00057C44(void*, void*, u32);
void f_DllBattle_00057D1C(void*);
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
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    u8 unk_4[8];
    void* heap;
    u8 unk_10[8];
    void* place;
    void* files;
    u8 unk_20[0xB4];
};

// what the page shows; empty at first
struct Unk_PageChoice {
    u8 unk_0;
    u8 unk_1;
    u8 kind;
    u8 form;
    u8 unk_4;
};

struct Unk_PageBase : public t_DllBattle_00057FA8 {
    Unk_PageBase(const u32& a, const u32& b, const u32& c, u32 d, u32 q, const u32& f)
        : t_DllBattle_00057FA8(a, 0x31, q, b, 0x32, f, c, d), choice(), unk_D9(3), unk_DA(0xFF) {}
    Unk_PageChoice choice;
    u8 unk_D9;
    u8 unk_DA;
};

class Unk_PageListener {
public:
    Unk_PageListener(u32 owner) : m_owner(owner) {}
    virtual void w00();
    u32 m_owner;
};
//! DllBattle:0x0009BB5C _ZN20t_DllBattle_000E5CA8C1EjjjjPv set=fpreg
extern "C" void f_DllBattle_00055ADC(void*);
// the files of the page's parts, then the panes of its 5 buttons
static const u32 PageFiles[36] = {
    0x19, 0x6, 0x1F, 0x0, 0xC, 0x18, 0x1A, 0x7,
    0x20, 0x1, 0xD, 0x1B, 0x8, 0x21, 0x2, 0xE,
    0x1C, 0x9, 0x22, 0x3, 0xF, 0x1D, 0xA, 0x23,
    0x4, 0x10, 0x1E, 0xB, 0x24, 0x5, 0x11, 0x3D,
    0x3F, 0x41, 0x43, 0x45,
};

static const Unk_PageRow PageRows[6] = {
    {0x1F, 0, 0x5, {0x47, 0xFFFF}},
    {0x24, 1, 0x5, {0x47, 0xFFFF}},
    {0x29, 2, 0x5, {0x47, 0xFFFF}},
    {0x2E, 3, 0x5, {0x47, 0xFFFF}},
    {0x33, 4, 0x5, {0x47, 0xFFFF}},
    {0x38, 5, 0x8, {0x48, 0xFFFF}},
};
struct Unk_PageKeys {
    u8 first;
    u8 unk_1[0xdf];
    Unk_PageKey keys[9];
};
extern "C" const u32 data_DllBattle_00104D74[];
extern "C" const Unk_PageKeys data_DllBattle_00000000[][15];

class t_DllBattle_000E5CA8 : public Unk_PageBase, public Unk_PageListener {
public:
    t_DllBattle_000E5CA8(u32 a, u32 b, u32 c, u32 d, void* given);
    virtual void v00();
    virtual void w00();
    void* layout;
    void* file;
    t_DllBattle_000017A0* buttons;
    t_DllBattle_00001718* keys;
    u8 unk_F4;
    u8 unk_F5;
    u8 unk_F6;
    void* given;
};

static const Unk_PageKeys& GetKeys(u32 kind, u32 form) {
    return data_DllBattle_00000000[kind][form];
}

static t_DllBattle_000017A0* NewButtons(void* heap, void* device) {
    return new (heap) t_DllBattle_000017A0(heap, device, 5, 0x41);
}

static void Open(t_DllBattle_000E5CA8* me, void* given) {
    void* at = me->place;
    void* from = me->files;
    void* heap = me->heap;
    if (given == 0) {
        Unk_LoadArgs args;
        f_DllBattle_00000958(&args, heap, 5, 1);
        me->file = f_DllBattle_00000B70(from, at, &args, 2, 1, 0);
        f_DllBattle_00000BA0(&args);
    } else {
        me->file = f_DllBattle_00001CA0(from, at, given, 1, 0);
        me->given = given;
    }
    f_DllBattle_00000B78(from, me->file, 0x10000);
    f_DllBattle_00057D1C(me);
    me->layout = f_DllBattle_000018B0(from, at, at, me->file, 0x25, PageFiles, 0x1F, 0x40,
                                  data_DllBattle_00104D74, 0, 0, 0);
    f_DllBattle_00057C44(me, me->layout, 0x20);
    for (u32 i = 0; i < 6; i++) {
        const Unk_PageRow& row = PageRows[i];
        f_DllBattle_000004F8(me->layout, row.pane, PageFiles[row.file], row.unk_4, row.unk_8);
    }
    void* h = me->heap;
    me->keys = new (h) t_DllBattle_00001718(GetKeys(me->choice.kind, me->choice.form).keys, 9, h,
                                            GetKeys(me->choice.kind, me->choice.form).first, 1);
    void* device = f_DllBattle_00000200(f_DllBattle_00000190());
    me->buttons = NewButtons(me->heap, device);
    f_DllBattle_00055ADC(me);
}
t_DllBattle_000E5CA8::t_DllBattle_000E5CA8(u32 a, u32 b, u32 c, u32 d, void* given)
    : Unk_PageBase(a, b, c, d, 0x3500, 0xD9000), Unk_PageListener(d) {
    layout = 0;
    file = 0;
    buttons = 0;
    keys = 0;
    unk_F4 = 0;
    unk_F5 = 3;
    unk_F6 = 0x41;
    Open(this, given);
}
