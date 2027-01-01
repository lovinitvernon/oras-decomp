// file: src/main/unsorted/f_DllColosseum_000046DC__DllColosseum_0x000046DC.cpp
#include "types.h"
//! DllColosseum:0x000046DC f_DllColosseum_000046DC set=fpreg
// Shows a member's picture and name on the battle hall's screen. Every name is a guess.
typedef unsigned long long u64;
class Unk_Allocator {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30();
    virtual void* GetAllocator();
};
struct Unk_Info;
struct Unk_Save { u8 pad_0[0x129A0]; u8 player[4]; };
struct Unk_Data { Unk_Save* save; };
struct Unk_Work { u8 pad_0[0x1C]; Unk_Data* data; };
struct Unk_Param { u32 unk_0; void* heap; Unk_Allocator* device; };
struct Unk_Look {
    Unk_Look() : isReady(0), kind(2), part(0) {}
    u32 isReady;
    u8 kind;
    u32 part;
};
struct Unk_Setup {
    Unk_Setup() : pane(0), unk_8(0), unk_C(0) { kind = 3; }
    u8 kind;
    void* pane;
    u32 unk_8;
    u32 unk_C;
};
struct Unk_View {
    u8 pad_0[0x5C];
    void* window;
    u8 pad_60[0x2C];
    void* pictures;
    void* shown[4];
    u8 pad_A0[0xD];
    u8 isFour;
    u8 isShown;
};
class t_DllColosseum_000003A0 {
public:
    ~t_DllColosseum_000003A0();
    u32 unk_0[3];
};
class t_DllColosseum_00000380 : public t_DllColosseum_000003A0 {
public:
    t_DllColosseum_00000380(u32 length, void* heap);
};
extern "C" {
bool f_DllColosseum_000004F8(Unk_Info* info);
u8 f_DllColosseum_00000500(const void* info);
Unk_Work* f_DllColosseum_000001E8();
u64 f_DllColosseum_00000508(const void* info);
u8 f_DllColosseum_00000510(Unk_Info* info);
u32 f_DllColosseum_00000518(Unk_Info* info);
void* f_DllColosseum_00000520(void* pictures, void* heap, void* device, void* workHeap, void* workDevice, const u8* kind, const u32* ready, void* allocator, u32 a8);
void* f_DllColosseum_000003E0(Unk_View* view, u32 screen);
void* f_DllColosseum_00000448(void* screen, u32 pane);
void f_DllColosseum_00000528(void* picture, const Unk_Setup* setup);
void f_DllColosseum_00000388(Unk_Info* info, t_DllColosseum_00000380* to);
u32 f_DllColosseum_00000390(const t_DllColosseum_00000380* text);
void f_DllColosseum_00000398(Unk_View* view, u32 screen, u32 pane, u32 text);
void f_DllColosseum_000003D8(void* window, u32 group, u32 anime, u32 a3);
void f_DllColosseum_00000368(void* window, u32 group, u32 anime, u32 a3, u32 a4);
extern const u32 data_DllColosseum_00006474[4];
extern const u32 data_DllColosseum_0000637C[2];
extern const u32 data_DllColosseum_000064A4[4];
}
static void Play(Unk_View* me, u32 anime) {
    f_DllColosseum_000003D8(me->window, 0, anime, 0);
    f_DllColosseum_00000368(me->window, 0, anime, 1, 1);
}
extern "C" void f_DllColosseum_000046DC(Unk_View* me, Unk_Info* info, Unk_Param* param, u32 at) {
    Unk_Look look;
    if (info == 0) {
        return;
    }
    if (me->isFour) {
        if (at >= 4) {
            return;
        }
    } else if (at >= 2) {
        return;
    }
    if (f_DllColosseum_000004F8(info)) {
        if (f_DllColosseum_00000500(info) == 0) {
            look.kind = 1;
        } else {
            look.kind = 0;
        }
    } else if (f_DllColosseum_00000508(f_DllColosseum_000001E8()->data->save->player) == f_DllColosseum_00000508(info)) {
        look.kind = f_DllColosseum_00000500(info) ? 0x26 : 0x25;
    } else {
        look.kind = f_DllColosseum_00000510(info);
    }
    look.part = f_DllColosseum_00000518(info);
    look.isReady = 1;
    me->shown[at] = f_DllColosseum_00000520(me->pictures, param->heap, param->device, param->heap, param->device, &look.kind, &look.isReady, param->device->GetAllocator(), 0);
    Unk_Setup setup;
    if (me->isFour) {
        setup.pane = f_DllColosseum_00000448(f_DllColosseum_000003E0(me, 0), data_DllColosseum_00006474[at]);
    } else {
        setup.pane = f_DllColosseum_00000448(f_DllColosseum_000003E0(me, 0), data_DllColosseum_0000637C[at]);
    }
    f_DllColosseum_00000528(me->shown[at], &setup);
    u32 pane = me->isFour ? data_DllColosseum_000064A4[at] : at == 0 ? 0x179 : 0x181;
    {
        t_DllColosseum_00000380 name(0xD, param->heap);
        f_DllColosseum_00000388(info, &name);
        f_DllColosseum_00000398(me, 0, pane, f_DllColosseum_00000390(&name));
    }
    Play(me, at + 2);
    me->isShown = 1;
}
