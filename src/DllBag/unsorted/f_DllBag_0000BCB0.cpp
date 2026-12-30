// file: src/main/unsorted/f_DllBag_0000BCB0__DllBag_0x0000BCB0.cpp
#include "types.h"
// Makes the parts of the bag's screen. GraphicWork is the game's name; every other name is a guess.
struct Unk_Heap;
extern "C" void* f_DllBag_00000760(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllBag_00000760(size, heap); }
struct Unk_Game;
struct Unk_BagSetup {
    u32 unk_0;
    Unk_Heap* heap;
    Unk_Heap* device;
    u32 unk_C;
    u32 unk_10;
};
class t_DllBag_000145AC {
public:
    t_DllBag_000145AC();
    u8 unk_0[0xC];
};
class t_DllBag_000007B8 {
public:
    t_DllBag_000007B8(Unk_Heap* heap, u32 file, u32 count, u32 a, u32 b, u32 c);
    u8 unk_0[0x14];
};
class t_DllBag_00000800 {
public:
    t_DllBag_00000800(Unk_Heap* heap, void* resource);
    u8 unk_0[0x14];
};
class t_DllBag_00000808 {
public:
    t_DllBag_00000808();
    u8 unk_0[0x18];
};
class t_DllBag_00000818 {
public:
    t_DllBag_00000818();
    u8 unk_0[0x18];
};
namespace app { namespace bag { class GraphicWork; } }
extern "C" {
void f_DllBag_000007A0(Unk_BagSetup*, u32, u32, u32, u32);
void f_DllBag_000007B0(void*, u32);
Unk_Game* f_DllBag_000007C0();
void* f_DllBag_000007C8(Unk_Game*);
void f_DllBag_000007D0(void*, u32);
void f_DllBag_000007D8(u32, u32);
void f_DllBag_000137F8(app::bag::GraphicWork*, Unk_BagSetup*);
void f_DllBag_00013438(app::bag::GraphicWork*, Unk_BagSetup*, void*);
u32 f_DllBag_000007E0(void*, u32);
u32 f_DllBag_000007E8(void*, u32);
u32 f_DllBag_000007F0(void*, u32);
u32 f_DllBag_000007F8(void*, u32);
void f_DllBag_00000810(t_DllBag_00000808*, Unk_Heap*);
void f_DllBag_00000820(t_DllBag_00000818*, Unk_Heap*);
}
namespace print {
class MsgCallback {
public:
    virtual void OnMessage();
    virtual ~MsgCallback() {}
};
}
namespace app {
namespace bag {
class GraphicWork : public print::MsgCallback {
public:
    GraphicWork(::Unk_BagSetup* setup) : unk_8(0), unk_1C(false), unk_1D(false), unk_1E(false) {
        system = f_DllBag_000007C8(f_DllBag_000007C0());
        f_DllBag_000007D0(system, setup->unk_10);
        f_DllBag_000007D8(setup->unk_C, setup->unk_10);
        f_DllBag_000137F8(this, setup);
        unk_10 = 0;
        unk_12 = 0xFF;
    }
    virtual void OnMessage();
    virtual ~GraphicWork();

    void* system;
    u32 unk_8;
    void* unk_C;
    u16 unk_10;
    u16 unk_12;
    u8 pad_14[8];
    bool unk_1C;
    bool unk_1D;
    bool unk_1E;
    u8 pad_1F[0x3D];
    void* unk_5C;
    u8 pad_60[0x10];
};
}
}
struct Unk_BagText {
    Unk_BagText(void* texts, void* files) {
        unk_24 = texts;
        resource = files;
        unk_C = f_DllBag_000007E0(resource, 0);
        unk_4 = f_DllBag_000007E8(resource, 1);
        unk_8 = f_DllBag_000007F0(resource, 0);
        unk_10 = f_DllBag_000007F8(resource, 0);
    }
    void* resource;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u8 pad_14[0x10];
    void* unk_24;
};
struct Unk_BagRows {
    t_DllBag_000145AC rows[2];
    Unk_BagRows() {}
};
struct Unk_BagWork {
    app::bag::GraphicWork* graphic;
    Unk_BagText* text;
    u8 unk_8[8];
    t_DllBag_000007B8* unk_10;
    u8 unk_14[0x78];
    Unk_BagRows rows;
    u8 unk_A4[0x8C];
    t_DllBag_00000800* unk_130;
    t_DllBag_00000808* itemSort;
    t_DllBag_00000818* wazaSort;
    u8 unk_13C[0x644];
};
static void* GetTexts(Unk_BagWork* work) {
    return work->graphic->unk_5C;
}
struct Unk_BagProc {
    u8 unk_0[0x2C];
    void* resource;
    void* unk_30;
    u8 unk_34[0x24];
    Unk_BagWork* work;
    Unk_BagSetup setup;
};
//! DllBag:0x0000BCB0 f_DllBag_0000BCB0 set=fpreg
extern "C" void f_DllBag_0000BCB0(Unk_BagProc* me) {
    f_DllBag_000007A0(&me->setup, 0xCC, 0x300000, 0xCD, 0x500000);
    me->work = new (me->setup.heap) Unk_BagWork;
    f_DllBag_000007B0(me->work, sizeof(Unk_BagWork));
    me->work->unk_10 = new (me->setup.heap) t_DllBag_000007B8(me->setup.heap, 0x2EA, 3, 1, 1, 5);
    me->work->graphic = new (me->setup.heap) app::bag::GraphicWork(&me->setup);
    f_DllBag_00013438(me->work->graphic, &me->setup, me->unk_30);
    me->work->text = new (me->setup.heap) Unk_BagText(GetTexts(me->work), me->resource);
    me->work->unk_130 = new (me->setup.heap) t_DllBag_00000800(me->setup.heap, me->resource);
    me->work->itemSort = new (me->setup.heap) t_DllBag_00000808();
    f_DllBag_00000810(me->work->itemSort, me->setup.heap);
    me->work->wazaSort = new (me->setup.heap) t_DllBag_00000818();
    f_DllBag_00000820(me->work->wazaSort, me->setup.heap);
}
