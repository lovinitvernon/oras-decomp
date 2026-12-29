// file: src/main/unsorted/f_DllSecretBaseQR_0000206C__DllSecretBaseQR_0x0000206C.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
class Unk_Heap;
struct Unk_Camera {
    u8 pad_0[0x88];
    void* unk_88;
};
struct Unk_QrStep {
    u8 pad_0[0x2c];
    Unk_Heap* heap;
    void* deviceHeap;
    u8 pad_34[0xc];
    Unk_Camera* camera;
    u8 pad_44[0x7c];
    u32 next;       // +0xC0
    u32 message;    // +0xC4
    u8 kind;        // +0xC8
    u8 pad_C9[0xdf];
    u32 frames;     // +0x1A8
    u8 pad_1AC[0x24];
    void* image;    // +0x1D0
    u8 failed;      // +0x1D4
};
struct Unk_Manager;
struct Unk_Game {
    u8 pad_0[0x18];
    Unk_Manager* manager;
};
extern "C" {
void* f_DllSecretBaseQR_000001B8(u32 size, Unk_Heap* heap);
Unk_Game* f_DllSecretBaseQR_000001D0();
void f_DllSecretBaseQR_000001E8(void* device, u32 on);
void f_DllSecretBaseQR_00000268(u32 sound, u32, s32, u32);
void* f_DllSecretBaseQR_00000298(void* heap, u32 size, u32 align);
void f_DllSecretBaseQR_000002D8(u32, u32, u32);
void* f_DllSecretBaseQR_000003C0(Unk_Camera* camera);
bool f_DllSecretBaseQR_000003C8(void* device);
Unk_Heap* f_DllSecretBaseQR_000003D0(u32 id);
u32 f_DllSecretBaseQR_000003F0(void* device, u32 format, u32 width, u32 height);
void f_DllSecretBaseQR_000003F8(void* device, void* image, u32, u32);
Unk_Heap* f_DllSecretBaseQR_00000408(Unk_Manager* manager);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllSecretBaseQR_000001B8(size, heap); }
class t_DllSecretBaseQR_000003D8 {
public:
    t_DllSecretBaseQR_000003D8(Unk_Heap* heap, Unk_Heap* work, u32 key);
    virtual ~t_DllSecretBaseQR_000003D8();
    u8 unk_4[0x84];
};
class t_DllSecretBaseQR_00000410 {
public:
    t_DllSecretBaseQR_00000410(Unk_Heap* heap);
    virtual ~t_DllSecretBaseQR_00000410();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllSecretBaseQR_00000410 {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllSecretBaseQR_00000410(heap) {}
    virtual ~FatalErrorEvent();
};
}
}
extern "C" {
void f_DllSecretBaseQR_000003E0(t_DllSecretBaseQR_000003D8* reader, u32 size, u32 width, u32 height, u32);
u32 f_DllSecretBaseQR_000003E8(t_DllSecretBaseQR_000003D8* reader, void* image, u32, u32 width, u32 height, u32, u32 x, u32 y);
void f_DllSecretBaseQR_00000400(t_DllSecretBaseQR_000003D8* reader);
void f_DllSecretBaseQR_00000418(Unk_Manager* manager, t_DllSecretBaseQR_00000410* event);
void f_DllSecretBaseQR_00003060(Unk_QrStep* me, t_DllSecretBaseQR_000003D8* reader);
}
//! DllSecretBaseQR:0x0000206C f_DllSecretBaseQR_0000206C set=fpreg
static void ReportError() {
    Unk_Manager* manager = f_DllSecretBaseQR_000001D0()->manager;
    f_DllSecretBaseQR_00000418(manager, new (f_DllSecretBaseQR_00000408(manager)) app::errorevent::FatalErrorEvent(f_DllSecretBaseQR_00000408(manager)));
}
static void StartImage(Unk_QrStep* me) {
    void* device = f_DllSecretBaseQR_000003C0(me->camera);
    me->image = f_DllSecretBaseQR_00000298(me->deviceHeap, f_DllSecretBaseQR_000003F0(device, 0x8058, 0x200, 0x100), 0x10);
    f_DllSecretBaseQR_000003F8(device, me->image, 0, 0);
}
static void StopCamera(Unk_Camera* camera) {
    if (camera->unk_88 != 0) {
        f_DllSecretBaseQR_000001E8(camera->unk_88, 0);
    }
}
extern "C" u32 f_DllSecretBaseQR_0000206C(Unk_QrStep* me) {
    if (me->frames < 30) {
        me->frames++;
        return 5;
    }
    me->frames = 0;
    if (me->image == 0) {
        StartImage(me);
        return 5;
    }
    if (!f_DllSecretBaseQR_000003C8(f_DllSecretBaseQR_000003C0(me->camera))) {
        return 5;
    }
        bool unread = true;
        t_DllSecretBaseQR_000003D8* reader = new (me->heap) t_DllSecretBaseQR_000003D8(me->heap, f_DllSecretBaseQR_000003D0(0x17), 0x11C5);
        f_DllSecretBaseQR_000003E0(reader, 0x130000, 400, 240, 0);
        switch (f_DllSecretBaseQR_000003E8(reader, me->image, 0, 0x200, 0x100, 0, 0, 0x50)) {
        case 0:
            f_DllSecretBaseQR_00000268(0x6006E, 0, -1, 0);
            unread = false;
            break;
        case 1:
            f_DllSecretBaseQR_000002D8(0, 0, 0);
            me->failed = 1;
            break;
        case 2:
        case 3:
            me->failed = 1;
            break;
        case 4:
            f_DllSecretBaseQR_00003060(me, reader);
            break;
        }
        f_DllSecretBaseQR_00000400(reader);
        delete reader;
        if (me->failed) {
            ReportError();
            return 0x16;
        }
        StopCamera(me->camera);
        me->next = 0xff;
        if (unread) {
            me->kind = 6;
            return 0x14;
        }
        me->message = 0x12;
        me->kind = 6;
        return 0x14;
}
