// file: src/main/unsorted/f_DllBoxSearch_00004A2C__DllBoxSearch_0x00004A2C.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! DllBoxSearch:0x00004A2C f_DllBoxSearch_00004A2C set=fpreg
struct Unk_Heap;
struct Unk_BoxSystem {
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[8];
    void* files;
};
extern "C" void* f_DllBoxSearch_000001D8(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllBoxSearch_000001D8(size, heap); }
class t_DllBoxSearch_00000448 {
public:
    t_DllBoxSearch_00000448(Unk_BoxSystem* system);
    u8 unk_0[0x40];
};
typedef t_DllBoxSearch_00000448 Unk_Layout;
class t_DllBoxSearch_000004A0 {
public:
    t_DllBoxSearch_000004A0(const void* archive, u32 file, Unk_Heap* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};
class t_DllBoxSearch_000004B8 {
public:
    t_DllBoxSearch_000004B8(u32 screen);
    u8 unk_0[0x18];
};
class Unk_BarView {
public:
    virtual ~Unk_BarView();
    virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(); virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    u8 unk_4[0x70];
};
class Unk_BarTouch {
public:
    virtual void touch0(); virtual void touch1(); virtual void touch2(); virtual void touch3();
    virtual void touch4(); virtual void touch5(); virtual void touch6();
    u8 unk_4[0xC];
};
class t_DllBoxSearch_000004E0 : public Unk_BarView, public Unk_BarTouch {
public:
    t_DllBoxSearch_000004E0(Unk_BoxSystem* system, void* owner, u32 screen, void* pane, const void* rows, u32 count);
    virtual ~t_DllBoxSearch_000004E0();
};
class Unk_BarListener {
public:
    virtual void bar0(); virtual void bar1(); virtual void bar2();
    u32 unk_4L;
};
extern "C" {
extern const u32 data_DllBoxSearch_0000643C[];
extern const u32 data_DllBoxSearch_0000648C[];
extern const u32 data_DllBoxSearch_000064D4[];
extern const u32 data_DllBoxSearch_0000654C[];
extern const u32 data_DllBoxSearch_00006000[];
void f_DllBoxSearch_00000450(Unk_Layout*, Unk_BoxSystem*, u32, u32);
void f_DllBoxSearch_00000458(Unk_Layout*, Unk_BoxSystem*, u32, u32, u32);
void f_DllBoxSearch_00000460(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllBoxSearch_00000468(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllBoxSearch_00000470(Unk_Layout*, u32, const void*, u32, Unk_BoxSystem*, u32);
void f_DllBoxSearch_00000478(Unk_Layout*, u32);
void f_DllBoxSearch_00000480(Unk_Layout*, const void*, u32);
void f_DllBoxSearch_00000488(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllBoxSearch_00000490(Unk_Layout*, u32, u32, Unk_BoxSystem*, u32);
const void* f_DllBoxSearch_00000498(u32);
void f_DllBoxSearch_000004A8(Unk_Layout*, u32, const void*, u32);
u32 f_DllBoxSearch_000004B0(Unk_Layout*);
void f_DllBoxSearch_000004C0(t_DllBoxSearch_000004B8*, Unk_Heap*, void*, u32);
u32 f_DllBoxSearch_000004C8(Unk_Layout*, u32);
void f_DllBoxSearch_000004D0(t_DllBoxSearch_000004B8*, u32, u32);
void f_DllBoxSearch_000004D8(t_DllBoxSearch_000004B8*, u32);
void* f_DllBoxSearch_00000208(Unk_Layout*, u32);
void f_DllBoxSearch_000004E8(t_DllBoxSearch_000004E0*, Unk_BarListener*);
void f_DllBoxSearch_00000358(t_DllBoxSearch_000004E0*, u32, u32);
void f_DllBoxSearch_00000328(Unk_Layout*, u32, u32, u32, u32);
void f_DllBoxSearch_000004F0(Unk_Layout*, Unk_BoxSystem*, u32, u32);
}
namespace app { namespace box_search {
class TouchBar : public t_DllBoxSearch_000004E0, public Unk_BarListener {
public:
    TouchBar(Unk_BoxSystem* system, void* owner, u32 screen, void* pane)
        : t_DllBoxSearch_000004E0(system, owner, screen, pane, data_DllBoxSearch_00006000, 1) {
        unk_4L = 0;
        f_DllBoxSearch_000004E8(this, this);
    }
    virtual ~TouchBar();
};
} }
struct Unk_BoxScreen {
    void* owner;
    Unk_Layout* layout;
    u32 unk_8;
    t_DllBoxSearch_000004B8* cursor;
    t_DllBoxSearch_000004A0* text;
    t_DllBoxSearch_000004A0* names;
    app::box_search::TouchBar* bar;
};
static app::box_search::TouchBar* MakeBar(Unk_BoxScreen* me, Unk_BoxSystem* system) {
    return new (system->heap) app::box_search::TouchBar(system, me->owner, f_DllBoxSearch_000004B0(me->layout), f_DllBoxSearch_00000208(me->layout, 1));
}
extern "C" void f_DllBoxSearch_00004A2C(Unk_BoxScreen* me, Unk_BoxSystem* system, u32 kind) {
    me->layout = new (system->heap) Unk_Layout(system);
    f_DllBoxSearch_00000450(me->layout, system, 0x80, 10);
    f_DllBoxSearch_00000458(me->layout, system, 0, 0, 0);
    f_DllBoxSearch_00000460(me->layout, 3, system);
    f_DllBoxSearch_00000468(me->layout, 4, system);
    f_DllBoxSearch_00000470(me->layout, 0, data_DllBoxSearch_0000643C, 4, system, 1);
    f_DllBoxSearch_00000478(me->layout, 0x10000);
    f_DllBoxSearch_00000480(me->layout, data_DllBoxSearch_0000643C, 4);
    f_DllBoxSearch_00000488(me->layout, data_DllBoxSearch_0000648C, 0, 3, 1, 0);
    f_DllBoxSearch_00000490(me->layout, 0x98, 1, system, 8);
    me->text = new (system->heap) t_DllBoxSearch_000004A0(f_DllBoxSearch_00000498(8), 0x77, system->heap, 1, 5);
    me->names = new (system->heap) t_DllBoxSearch_000004A0(f_DllBoxSearch_00000498(8), 0x24, system->heap, 1, 5);
    f_DllBoxSearch_000004A8(me->layout, 1, data_DllBoxSearch_000064D4, 6);
    f_DllBoxSearch_000004A8(me->layout, 2, data_DllBoxSearch_0000654C, 6);
    me->cursor = new (system->heap) t_DllBoxSearch_000004B8(f_DllBoxSearch_000004B0(me->layout));
    f_DllBoxSearch_000004C0(me->cursor, system->heap, system->files, 1);
    f_DllBoxSearch_000004D0(me->cursor, f_DllBoxSearch_000004C8(me->layout, 1), 0);
    f_DllBoxSearch_000004D8(me->cursor, 0);
    me->bar = MakeBar(me, system);
    f_DllBoxSearch_00000358(me->bar, 1, 0);
    f_DllBoxSearch_00000328(me->layout, 0, 0, 1, 1);
    f_DllBoxSearch_00000328(me->layout, 1, 0, 1, 1);
    f_DllBoxSearch_000004F0(me->layout, system, kind, 0x1F);
}
