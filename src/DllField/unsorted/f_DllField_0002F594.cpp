// file: src/main/unsorted/f_DllField_0002F594__DllField_0x0002F594.cpp
#include "types.h"
// Struct and field names are guesses; only the offsets, values and calls are the game's.

//! DllField:0x0002F594 f_DllField_0002F594 set=fpreg
struct Unk_Heap;
struct Unk_Field;
struct Vec3 { f32 x; f32 y; f32 z; };
class t_DllField_00020D14 {
public:
    t_DllField_00020D14(Unk_Heap* heap, void* a2, void* a3, void* a4, void* a5, Vec3* place, void* work);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
    u8 pad_4[0x5C];
};
struct Unk_Steps {
    u8 pad_0[0xE80];
    u8 unk_E80[4];
};
struct Unk_Game {
    Unk_Steps* steps;
    u8 pad_4[0x10];
    void* unk_14;
};
struct Unk_View {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0xA88];
    void* unk_AA4;
};
struct Unk_Walker {
    u8 pad_0[0xC];
    void* unk_C;
};
struct Unk_Ctx {
    u8 pad_0[0x1C];
    Unk_Game* game;
    u8 pad_20[0x28];
    Unk_Field* field;
};
struct Unk_Event {
    u8 pad_0[0x18];
    Unk_Heap* unk_18;
    u8 pad_1C[4];
    void* unk_20;
    void* unk_24;
    t_DllField_00020D14* menu;
    u8 state;
    u8 pad_2D;
    u16 item;
    Vec3 place;
};
extern "C" {
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
u32 f_DllField_00001530(void*);
void* f_DllField_000004A8(void*);
void* f_DllField_000004F0(void*);
void f_DllField_00020B88(void*);
void f_DllField_000874D0(void*);
Unk_Walker* f_DllField_000E5DC8(Unk_Field*);
Unk_View* f_DllField_000E5D98(Unk_Field*);
bool f_DllField_000E8CE4(Unk_Walker*);
void* f_DllField_00000BD0(void*);
bool f_DllField_000906E0(void*, u32, Vec3*);
void f_DllField_00000330(u32, u32, u32);
u16 f_DllField_00001328(void*, u16);
void f_DllField_00000328(u32, u32, s32, u32);
void* f_DllField_00000F40(void*, u32);
void f_DllField_00001BC8(void*, s32*, s32*, Vec3*, void*);
bool f_DllField_000D9F40(void*);
u32 f_DllField_000874A4(void*);
void f_DllField_00001BD0(u32, u16, void*, u32, u32);
void f_DllField_0001898C(Unk_Walker*);
void f_DllField_00001BD8(Unk_Ctx*, u16);
void* f_DllField_0008C078(Unk_Field*);
void f_DllField_00000F30(void*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
static void TakeItem(Unk_Event* me) {
    if (f_DllField_000874A4(me->menu) == 0xFFFF) {
        me->state = 4;
    } else {
        me->item = f_DllField_000874A4(me->menu);
        me->state = 3;
    }
}
static void PutPlace(Unk_Event* me, Unk_Ctx* ctx) {
    Unk_Field* field = ctx->field;
    Vec3 at;
    if (!f_DllField_000906E0(f_DllField_00000BD0(f_DllField_000E5DC8(field)->unk_C), 9, &at)) {
        f_DllField_00000330(0, 0, 0);
        at.x = 0.0f;
        at.y = 0.0f;
        at.z = 0.0f;
    }
    {
        s32 x;
        s32 y;
        void* screen = f_DllField_000E5D98(field)->unk_AA4;
        f_DllField_00001BC8(screen, &x, &y, &at, f_DllField_00000F40(f_DllField_000E5D98(field)->unk_18, 0));
        me->place.x = x - 200;
        me->place.y = 120 - y;
        me->place.z = 0.0f;
    }
}
static void Count(const u16& item, void* log) { f_DllField_00001BD0(0x1A, item, log, 0, 0); }
extern "C" bool f_DllField_0002F594(Unk_Event* me, Unk_Ctx* ctx) {
    Unk_Game* game = ctx->game;
    Unk_Steps* steps = game->steps;
    void* work = steps->unk_E80;
    switch (me->state) {
    case 0:
        if (f_DllField_00001530(work) == 0) {
            f_DllField_00000330(0, 0, 0);
            me->state = 4;
            return 0;
        }
        if (f_DllField_00001530(work) == 1) {
            for (u32 i = 0; i < 4; i++) {
                if (f_DllField_00001328(work, i)) {
                    me->item = f_DllField_00001328(work, i);
                    break;
                }
            }
            f_DllField_00000328(0x60001, 0, -1, 0);
            me->state = 3;
            break;
        }
        me->menu = new (me->unk_18) t_DllField_00020D14(me->unk_18, me->unk_20, me->unk_24, f_DllField_000004F0(ctx), f_DllField_000004A8(ctx), &me->place, work);
        f_DllField_00020B88(me->menu);
        me->state = 1;
    case 1:
        f_DllField_000874D0(me->menu);
        if (!f_DllField_000E8CE4(f_DllField_000E5DC8(ctx->field))) {
            break;
        }
        PutPlace(me, ctx);
        me->state = 2;
    case 2:
        f_DllField_000874D0(me->menu);
        if (!f_DllField_000D9F40(me->menu)) {
            break;
        }
        TakeItem(me);
        if (me->menu != 0) {
            me->menu->Release();
            me->menu = 0;
        }
        break;
    case 3:
        Count(me->item, game->unk_14);
        f_DllField_0001898C(f_DllField_000E5DC8(ctx->field));
        f_DllField_00001BD8(ctx, me->item);
        me->state = 4;
        break;
    case 4:
        f_DllField_00000F30(f_DllField_0008C078(ctx->field));
        return 1;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
