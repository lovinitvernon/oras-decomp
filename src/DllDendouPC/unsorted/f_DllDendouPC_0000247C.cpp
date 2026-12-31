// file: src/main/unsorted/f_DllDendouPC_0000247C__DllDendouPC_0x0000247C.cpp
#include "types.h"
// All type and field names in this file are guesses.
//! DllDendouPC:0x0000247C f_DllDendouPC_0000247C set=fpreg
struct Unk_Heap;
struct Unk_BoxSystem { u32 unk_0; Unk_Heap* heap; void* device; };
extern "C" void* f_DllDendouPC_000001F0(u32 size, Unk_Heap* heap);
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllDendouPC_000001F0(size, heap); }
class t_DllDendouPC_00000410 { public: t_DllDendouPC_00000410(Unk_BoxSystem* system); u8 unk_0[0x40]; };
typedef t_DllDendouPC_00000410 Unk_Layout;
class t_DllDendouPC_00000478 { public: t_DllDendouPC_00000478(Unk_Heap* heap, void* device, u32 count, u32 files, u32 b); u8 unk_0[0x24]; };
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
class t_DllDendouPC_00000468 : public Unk_BarView, public Unk_BarTouch {
public:
    t_DllDendouPC_00000468(Unk_BoxSystem* system, void* owner, u32 screen, void* pane, const void* rows, u32 count);
    virtual ~t_DllDendouPC_00000468();
};
class Unk_BarListener {
public:
    virtual void bar0(); virtual void bar1(); virtual void bar2();
    u32 unk_4L;
};
extern "C" {
extern const u32 data_DllDendouPC_000040F0[];
extern const u32 data_DllDendouPC_00004104[];
extern const u32 data_DllDendouPC_00004134[];
extern const u32 data_DllDendouPC_000040E0[];
void f_DllDendouPC_00000418(Unk_Layout*, Unk_BoxSystem*, u32, u32);
void f_DllDendouPC_00000420(Unk_Layout*, Unk_BoxSystem*, u32, u32, u32);
void f_DllDendouPC_00000428(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllDendouPC_00000430(Unk_Layout*, u32, Unk_BoxSystem*);
void f_DllDendouPC_00000438(Unk_Layout*, u32, const void*, u32, Unk_BoxSystem*, u32);
void f_DllDendouPC_00000440(Unk_Layout*, u32);
void f_DllDendouPC_00000448(Unk_Layout*, const void*, u32, u32, u32, u32);
void f_DllDendouPC_00000450(Unk_Layout*, u32, u32, Unk_BoxSystem*, u32);
void f_DllDendouPC_00000458(Unk_Layout*, u32, const void*, u32);
u32 f_DllDendouPC_00000460(Unk_Layout*);
void* f_DllDendouPC_000001D8(Unk_Layout*, u32);
void f_DllDendouPC_00000470(t_DllDendouPC_00000468*, Unk_BarListener*);
void f_DllDendouPC_00000480(t_DllDendouPC_00000478*);
void f_DllDendouPC_00000488(t_DllDendouPC_00000478*, u32);
void f_DllDendouPC_00000490(t_DllDendouPC_00000478*);
void f_DllDendouPC_00000498(void*, u32);
void f_DllDendouPC_000001D0(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_000001E0(void*, u32, f32);
void f_DllDendouPC_000002F0(Unk_Layout*, u32, u32, u32, u32);
void f_DllDendouPC_000004A0(Unk_Layout*, Unk_BoxSystem*, u32, u32);
}
namespace app { namespace dendou_pc {
class TouchBar : public t_DllDendouPC_00000468, public Unk_BarListener {
public:
    TouchBar(Unk_BoxSystem* system, void* owner, u32 screen, void* pane)
        : t_DllDendouPC_00000468(system, owner, screen, pane, data_DllDendouPC_000040E0, 2) {
        f_DllDendouPC_00000470(this, Clear());
    }
    Unk_BarListener* Clear() {
        unk_4L = 0;
        return this;
    }
    virtual ~TouchBar();
};
} }
struct Unk_DendouScreen {
    void* owner;
    Unk_Layout* layout;
    u8 pad_8[8];
    t_DllDendouPC_00000478* text;
    u8 unk_14[0x78];
    u32 unk_8C;
    app::dendou_pc::TouchBar* bar;
};
static app::dendou_pc::TouchBar* MakeBar(Unk_DendouScreen* me, Unk_BoxSystem* system) {
    return new (system->heap) app::dendou_pc::TouchBar(system, me->owner, f_DllDendouPC_00000460(me->layout), f_DllDendouPC_000001D8(me->layout, 1));
}
static void Play(Unk_DendouScreen* me, u32 group, u32 anim, u32 side) {
    f_DllDendouPC_000001D0(me->layout, group, anim, 1, 1);
    void* view = f_DllDendouPC_000001D8(me->layout, side);
    f_DllDendouPC_000001E0(view, anim, 1.0f);
}
extern "C" void f_DllDendouPC_0000247C(Unk_DendouScreen* me, Unk_BoxSystem* system, u32 files) {
    me->layout = new (system->heap) Unk_Layout(system);
    f_DllDendouPC_00000418(me->layout, system, 0x80, 10);
    f_DllDendouPC_00000420(me->layout, system, 0, 0, 0);
    f_DllDendouPC_00000428(me->layout, 2, system);
    f_DllDendouPC_00000430(me->layout, 1, system);
    f_DllDendouPC_00000438(me->layout, 0, data_DllDendouPC_000040F0, 1, system, 1);
    f_DllDendouPC_00000440(me->layout, 0x10000);
    f_DllDendouPC_00000448(me->layout, data_DllDendouPC_00004104, 0, 2, 1, 0);
    f_DllDendouPC_00000450(me->layout, 0x65, 1, system, 8);
    f_DllDendouPC_00000458(me->layout, 1, data_DllDendouPC_00004134, 6);
    me->bar = MakeBar(me, system);
    me->text = new (system->heap) t_DllDendouPC_00000478(system->heap, system->device, 6, files, 1);
    f_DllDendouPC_00000480(me->text);
    for (s32 i = 0; i < 6; i++) {
        f_DllDendouPC_00000488(me->text, i);
    }
    f_DllDendouPC_00000490(me->text);
    f_DllDendouPC_00000498(me->unk_14, sizeof(me->unk_14));
    Play(me, 0, 0, 1);
    Play(me, 0, 2, 1);
    Play(me, 0, 1, 1);
    Play(me, 1, 0, 1);
    Play(me, 1, 1, 1);
    f_DllDendouPC_000002F0(me->layout, 1, 0x11, 0x12, 0);
    f_DllDendouPC_000002F0(me->layout, 1, 0x25, 9, 0);
    f_DllDendouPC_000002F0(me->layout, 1, 0x29, 10, 0);
    f_DllDendouPC_000004A0(me->layout, system, files, 3);
}
