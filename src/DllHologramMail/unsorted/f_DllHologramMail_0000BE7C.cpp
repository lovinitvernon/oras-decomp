// file: src/main/unsorted/f_DllHologramMail_0000BE7C__DllHologramMail_0x0000BE7C.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_Lights;
class Unk_Group {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual s32 GetCount();
    virtual Unk_Lights* Get(s16 at);
};
struct Unk_Drawer {
    u8 pad_0[0x10];
    void* model;
    u8 pad_14[0x24];
    void* target;
};
extern "C" {
u32 f_DllHologramMail_00000708(void* work, u32 index);
Unk_Lights* f_DllHologramMail_00000608(void* model);
Unk_Group* f_DllHologramMail_00000610(void* model);
s32 f_DllHologramMail_000009B8(Unk_Lights* list);
void f_DllHologramMail_000009D0(Unk_Lights* list, u32 at, u32 mode);
void f_DllHologramMail_00000D80(Unk_Lights* list, u32 at, u32 mode);
void f_DllHologramMail_00000D90(Unk_Lights* list, u32 at, u32 mode);
void f_DllHologramMail_00000D88(void* scene, void* work, void* camera, u32 first, u32 last, void* target, u32 a6);
}
//! DllHologramMail:0x0000BE7C f_DllHologramMail_0000BE7C set=fpreg
extern "C" void f_DllHologramMail_0000BE7C(Unk_Drawer* me, void* scene, void* work, void* camera) {
    u32 first = f_DllHologramMail_00000708(work, 0);
    u32 last = f_DllHologramMail_00000708(work, 2);
    {
        Unk_Lights* list = f_DllHologramMail_00000608(me->model);
        Unk_Group* group = f_DllHologramMail_00000610(me->model);
        if (list != 0) {
            for (s32 i = 0; i < f_DllHologramMail_000009B8(list); i++) {
                f_DllHologramMail_000009D0(list, i, 3);
                f_DllHologramMail_00000D80(list, i, 6);
            }
        } else if (group != 0) {
            for (s32 i = 0; i < group->GetCount(); i++) {
                Unk_Lights* part = group->Get(i);
                if (part != 0) {
                    for (s32 j = 0; j < f_DllHologramMail_000009B8(part); j++) {
                        f_DllHologramMail_000009D0(part, j, 3);
                        f_DllHologramMail_00000D80(part, j, 6);
                    }
                }
            }
        }
    }
    f_DllHologramMail_00000D88(scene, work, camera, first, last, me->target, 0);
    {
        Unk_Lights* list = f_DllHologramMail_00000608(me->model);
        Unk_Group* group = f_DllHologramMail_00000610(me->model);
        if (list != 0) {
            for (s32 i = 0; i < f_DllHologramMail_000009B8(list); i++) {
                f_DllHologramMail_000009D0(list, i, 1);
                f_DllHologramMail_00000D90(list, i, 5);
            }
        } else if (group != 0) {
            for (s32 i = 0; i < group->GetCount(); i++) {
                Unk_Lights* part = group->Get(i);
                if (part != 0) {
                    for (s32 j = 0; j < f_DllHologramMail_000009B8(part); j++) {
                        f_DllHologramMail_000009D0(part, j, 1);
                        f_DllHologramMail_00000D90(part, j, 5);
                    }
                }
            }
        }
    }
    f_DllHologramMail_00000D88(scene, work, camera, first, last, me->target, 0);
}
