// file: src/main/unsorted/f_DllBattle_0007D820__DllBattle_0x0007D820.cpp
#include "types.h"
#include "Unk_Vector3.h"
#include <stddef.h>

// Every name is a guess; only the offsets, the values and the calls are the game's.

//! DllBattle:0x0007D820 f_DllBattle_0007D820 set=fpreg
struct Unk_PaneMatrix { f32 values[9]; };
struct Unk_CursorParam {
    Unk_CursorParam() : place(Unk_Vector3(0.0f, 0.0f, 0.0f)), unk_4C(-1), unk_50(1) {
        kind = 16;
        isShown = 1;
        unk_51 = 1;
    }
    void* unk_0;
    void* unk_4;
    Unk_PaneMatrix pane;
    Vec3 place;
    void* heap;
    void* device;
    void* input;
    u32 kind;
    u8 isShown;
    s32 unk_4C;
    u8 unk_50;
    u8 unk_51;
};
class t_DllBattle_000001F0 {
public:
    t_DllBattle_000001F0();
    u8 unk_0[0x18];
};
class t_DllBattle_00001B60 {
public:
    t_DllBattle_00001B60(const Unk_CursorParam* param);
    u8 unk_0[0x80];
};
struct Unk_BarView {
    t_DllBattle_000001F0* view;
    void* group;
    void* unk_8;
    void* layout;
    void* screen;
    u8 unk_14[0x10];
    t_DllBattle_00001B60* cursor;
    void* system;
    u32 unk_2C;
    s32 number;
    u8 unk_34;
    u32 kind;
    u8 unk_3C;
};
struct Unk_TimeSpan {
    Unk_TimeSpan(long long newTicks) : ticks(newTicks) {}
    long long ticks;
};
extern "C" {
extern const u32 data_DllBattle_000E0F80[];
void* f_DllBattle_00000190();
void* f_DllBattle_00000218(void*);
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void* f_DllBattle_000001E8(u32 size, void* heap);
void f_DllBattle_00001B30(t_DllBattle_000001F0*, void*, void*, void*, void*);
void f_DllBattle_0007DFEC(Unk_BarView*);
void f_DllBattle_0007DA94(Unk_BarView*);
u32 f_DllBattle_00001B38(void* layout, u32 page);
void f_DllBattle_00001B40(void* screen, u32 page, u32 a);
void f_DllBattle_0007DBA8(Unk_BarView*, u32, u32);
void f_DllBattle_000010E8(void*, u32, s32, u32, u32, u32);
void f_DllBattle_000010F0(void*, u32, u32, u32);
void* f_DllBattle_00001B48(void* layout);
const Unk_PaneMatrix* f_DllBattle_00001B50(void* layout, u32 at);
void f_DllBattle_00001B58(Vec3* out, void* layout, u32 group, u32 pane);
bool f_DllBattle_00000978(void*);
void f_DllBattle_00001B68(Unk_TimeSpan span);
void f_DllBattle_00000980(void*, u32);
void f_DllBattle_00001A98(void*, u32, u32, u32, u32);
void f_DllBattle_00001B70(void*, u32);
void f_DllBattle_000002B8(void*);
}
static inline void* operator new(size_t size, void* heap) throw() { return f_DllBattle_000001E8(size, heap); }
static u32 CountDigits(s32 number) {
    u32 count = 1;
    s32 left = number;
    while (left >= 10) {
        left /= 10;
        count++;
    }
    return count;
}
static void ShowNumber(Unk_BarView* me) {
    s32 number = me->number;
    f_DllBattle_000010E8(me->layout, 0, number, CountDigits(number), 1, 1);
}
extern "C" void f_DllBattle_0007D820(Unk_BarView* me, void* heap, void* device, void* input, void* screen) {
    me->unk_3C = 0;
    me->number = 0;
    me->unk_2C = 0;
    me->kind = 16;
    me->unk_34 = 0;
    me->system = f_DllBattle_00000218(f_DllBattle_00000190());
    me->group = f_DllBattle_00000200(f_DllBattle_00000190());
    me->unk_8 = f_DllBattle_00000208(me->group, 0);
    me->view = new (heap) t_DllBattle_000001F0();
    f_DllBattle_00001B30(me->view, heap, device, input, screen);
    f_DllBattle_0007DFEC(me);
    f_DllBattle_0007DA94(me);
    f_DllBattle_00001B40(me->screen, f_DllBattle_00001B38(me->layout, 0), data_DllBattle_000E0F80[0]);
    f_DllBattle_0007DBA8(me, me->unk_2C, 0);
    ShowNumber(me);
    f_DllBattle_000010F0(me->layout, 0, 0x22, 0);
    Unk_CursorParam param;
    param.heap = heap;
    param.device = device;
    param.input = screen;
    param.unk_0 = me->system;
    param.unk_4 = f_DllBattle_00001B48(me->layout);
    param.pane = *f_DllBattle_00001B50(me->layout, 1);
    param.kind = 16;
    Vec3 place;
    f_DllBattle_00001B58(&place, me->layout, 0, 0x24);
    param.place = place;
    param.isShown = 0;
    me->cursor = new (heap) t_DllBattle_00001B60(&param);
    while (f_DllBattle_00000978(me->cursor)) {
        f_DllBattle_00001B68(Unk_TimeSpan(1000000));
    }
    f_DllBattle_00000980(me->cursor, 0);
    f_DllBattle_00001A98(me->layout, 0, 5, 1, 1);
    f_DllBattle_00001B70(me->screen, 0);
    f_DllBattle_000002B8(me->layout);
}
