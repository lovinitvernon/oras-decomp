// file: src/main/unsorted/f_DllBattleVideoPlayer_000019F4__DllBattleVideoPlayer_0x000019F4.cpp
#include "types.h"
//! DllBattleVideoPlayer:0x000019F4 f_DllBattleVideoPlayer_000019F4 set=fpreg
// Makes the parts of the battle video player. Names are guesses.
struct Unk_Heap;
struct Unk_Heaps { u32 unk_0; Unk_Heap* heap; Unk_Heap* device; u32 unk_C; u32 unk_10; };
extern "C" {
Unk_Heap* f_DllBattleVideoPlayer_00000238(u32 id);
void f_DllBattleVideoPlayer_00000240(Unk_Heaps*, Unk_Heap*, Unk_Heap*, u32, u32, u32, u32);
void* f_DllBattleVideoPlayer_00000248(u32 size, Unk_Heap* heap);
void f_DllBattleVideoPlayer_00000260(void*, u32);
void* f_DllBattleVideoPlayer_00000268();
void* f_DllBattleVideoPlayer_00000270(void*);
void f_DllBattleVideoPlayer_00000278(void*, u32);
void f_DllBattleVideoPlayer_00000280(u32, u32);
Unk_Heap* f_DllBattleVideoPlayer_00000288(Unk_Heap*, u32, u32, u32, u32);
u32 f_DllBattleVideoPlayer_00000290(void*, u32);
u32 f_DllBattleVideoPlayer_00000298(void*, u32);
u32 f_DllBattleVideoPlayer_000002A0(void*, u32);
u32 f_DllBattleVideoPlayer_000002A8(void*, u32);
bool f_DllBattleVideoPlayer_00000208(void*);
void* f_DllBattleVideoPlayer_000002B0();
bool f_DllBattleVideoPlayer_000002B8(void*);
void* f_DllBattleVideoPlayer_000002C0(void*);
void f_DllBattleVideoPlayer_000002C8(void*, void*);
void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
void f_DllBattleVideoPlayer_000002D8(void*, void*);
void* f_DllBattleVideoPlayer_000002E0(void*);
void f_DllBattleVideoPlayer_000002E8(void*, Unk_Heap*, Unk_Heap*, void*, u32);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllBattleVideoPlayer_00000248(size, heap); }
struct t_DllBattleVideoPlayer_00000250 { t_DllBattleVideoPlayer_00000250(); u32 unk_0[2]; };
struct t_DllBattleVideoPlayer_00000258 { t_DllBattleVideoPlayer_00000258(); u32 unk_0[2]; };
struct t_DllBattleVideoPlayer_000002D0 { t_DllBattleVideoPlayer_000002D0(); u8 unk_0[0x2AB8]; };
struct Unk_Scene;
extern "C" void f_DllBattleVideoPlayer_0000CE7C(Unk_Scene*, Unk_Heaps*, void*);
struct Unk_Scene {
    Unk_Scene() : unk_C(0), unk_14(0), unk_154(0), unk_158(0) {}
    void Init(Unk_Heaps* from, void* game) {
        heaps = from;
        screens = f_DllBattleVideoPlayer_00000270(f_DllBattleVideoPlayer_00000268());
        f_DllBattleVideoPlayer_00000278(screens, from->unk_10);
        f_DllBattleVideoPlayer_00000280(from->unk_C, from->unk_10);
        f_DllBattleVideoPlayer_0000CE7C(this, from, game);
    }
    Unk_Heaps* heaps; void* screens; u32 unk_8; bool unk_C; u8 pad_D[7]; bool unk_14; u8 pad_15[3]; void* layout; u8 pad_1C[0x138]; u32 unk_154; bool unk_158; u8 pad_159[3];
};
struct Unk_Control {
    Unk_Control(void* from, void* view) : layout(view) {
        heap = f_DllBattleVideoPlayer_00000288(f_DllBattleVideoPlayer_00000238(0x1AB), 0x1AD, 0x3000, 0, 0);
        system = from;
        keys = f_DllBattleVideoPlayer_00000290(system, 0);
        stick = f_DllBattleVideoPlayer_00000298(system, 1);
        pad = f_DllBattleVideoPlayer_000002A0(system, 0);
        touch = f_DllBattleVideoPlayer_000002A8(system, 0);
    }
    void* system; u32 stick; u32 pad; u32 keys; u32 touch; Unk_Heap* heap; void* layout; u8 pad_1C[0x178];
};
struct Unk_Work {
    void* GetLayout() const { return scene->layout; }
    Unk_Scene* scene; Unk_Control* control; u8 pad_8[0x78]; t_DllBattleVideoPlayer_000002D0* net; u8 pad_84[4]; bool unk_88; u8 pad_89[0xF]; void* record; u8 pad_9C[0x14];
    t_DllBattleVideoPlayer_00000250 first; t_DllBattleVideoPlayer_00000250 last; u8 pad_C0[0x1B8]; t_DllBattleVideoPlayer_00000258 time; u8 pad_280[0x190];
};
struct Unk_GameParts { u8 pad_0[0x24]; void* network; };
struct Unk_Player {
    u8 pad_0[4]; u8 listener[0x10]; Unk_GameParts* parts; void* system; void* game; u8 pad_20[0x4D8]; Unk_Work* work; Unk_Heaps heaps;
};
static void Listen(Unk_Player* me) {
    void* system = f_DllBattleVideoPlayer_000002B0();
    if (!f_DllBattleVideoPlayer_000002B8(system)) {
        f_DllBattleVideoPlayer_00000218(0, 0, 0);
        return;
    }
    f_DllBattleVideoPlayer_000002C8(f_DllBattleVideoPlayer_000002C0(system), me);
}
extern "C" void f_DllBattleVideoPlayer_000019F4(Unk_Player* me) {
    f_DllBattleVideoPlayer_00000240(&me->heaps, f_DllBattleVideoPlayer_00000238(0x16), f_DllBattleVideoPlayer_00000238(0x17), 0x1AB, 0x120000, 0x1AC, 0x300000);
    me->work = new (me->heaps.heap) Unk_Work;
    f_DllBattleVideoPlayer_00000260(me->work, sizeof(Unk_Work));
    me->work->scene = new (me->heaps.heap) Unk_Scene;
    me->work->scene->Init(&me->heaps, me->game);
    me->work->control = new (me->heaps.heap) Unk_Control(me->system, me->work->GetLayout());
    me->work->record = f_DllBattleVideoPlayer_00000248(0x2E40, me->heaps.heap);
    f_DllBattleVideoPlayer_00000260(me->work->record, 0x2E40);
    if (f_DllBattleVideoPlayer_00000208(me->parts->network)) {
        Listen(me);
        Unk_Work* work = me->work;
        if (work->net == 0) {
            work->net = new (me->heaps.heap) t_DllBattleVideoPlayer_000002D0;
        }
        f_DllBattleVideoPlayer_000002D8(work->net, me->listener);
        work->unk_88 = false;
        void* system = f_DllBattleVideoPlayer_000002B0();
        if (me->work->net != 0) {
            f_DllBattleVideoPlayer_000002E8(me->work->net, me->heaps.heap, me->heaps.device, f_DllBattleVideoPlayer_000002E0(system), 0xA00);
        }
    }
}
