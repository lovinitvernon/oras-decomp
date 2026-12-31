// file: src/main/unsorted/f_DllDendouDemo_00000A80__DllDendouDemo_0x00000A80.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Names of structs, members and helpers are guesses.
//! DllDendouDemo:0x00000A80 f_DllDendouDemo_00000A80 set=fpreg
struct Unk_Light { u8 pad_0[0x10]; void* object; u8 pad_14[0x10]; f32 value; };
struct Unk_Screens { void* unk_0; void* layout; u8 pad_8[0x10]; void* movie; u8 pad_1C[0x3C]; Unk_Light* light; };
struct Unk_Input { u8 pad_0[0xC]; void* keys; };
struct Unk_Scene { Unk_Screens* screens; Unk_Input* input; u8 pad_8[0x1B]; u8 page; u8 pad_24[4]; u32 canLeave; };
struct Unk_Demo { u8 pad_0[0x10]; void* info; u8 pad_14[8]; u32 next; u32 isDone; u32 step; Unk_Scene* scene; };
extern "C" {
f32 f_DllDendouDemo_000001B8(void*);
void f_DllDendouDemo_000001C0(void*, u32, u32, u32, u32);
u8 f_DllDendouDemo_000001C8(void*);
void f_DllDendouDemo_000001D0(void*, f32);
f32 f_DllDendouDemo_000001D8(void*, u32, u32);
void f_DllDendouDemo_000001E0(u32, u32, s32, u32);
bool f_DllDendouDemo_000001E8(void*, u32, u32);
void f_DllDendouDemo_000001F0(void*, u32, u32, u32);
void f_DllDendouDemo_00002248(Unk_Screens*, u8);
void f_DllDendouDemo_00001544(Unk_Demo*, f32);
bool f_DllDendouDemo_000001F8(void*, u32, u32);
void f_DllDendouDemo_00000200(u32);
void f_DllDendouDemo_00000208(u32, u32, u32, u32);
}
static void Play(Unk_Screens* screens, u32 id) {
    f_DllDendouDemo_000001C0(screens->layout, 1, id, 1, 1);
}
static void PlayAll(Unk_Screens* screens) {
    for (s32 i = 0; i < 2; i++) {
        f_DllDendouDemo_000001C0(screens->layout, 1, i + 5, 1, 1);
    }
    f_DllDendouDemo_000001C0(screens->layout, 1, 4, 1, 1);
}
static void ShowEnd(Unk_Screens* screens) {
    f_DllDendouDemo_000001C0(screens->layout, 1, 3, 1, 1);
    f_DllDendouDemo_000001F0(screens->layout, 1, 0x31, 1);
}
static bool IsPressed(Unk_Input* input) {
    if (f_DllDendouDemo_000001F8(input->keys, 0x10, 0)) {
        return true;
    }
    if (f_DllDendouDemo_000001F8(input->keys, 0x20, 0)) {
        return true;
    }
    return false;
}
static void Turn(Unk_Scene* scene, Unk_Screens* screens, u32 frame) {
    if (frame % 100 == 0) {
        if (scene->page == 0x13) {
            scene->page = 0x12;
        } else {
            scene->page = 0x13;
        }
        f_DllDendouDemo_00002248(screens, scene->page);
    }
}
static void SetNext(Unk_Demo* me, u32 next, const u32& frames) {
    me->next = next;
    f_DllDendouDemo_00000200(frames);
}
static u32 Leave(Unk_Demo* me, u32 isDone) {
    SetNext(me, 5, 0x78);
    f_DllDendouDemo_00000208(2, 0, 8, 0);
    me->isDone = isDone;
    return 2;
}
extern "C" u32 f_DllDendouDemo_00000A80(Unk_Demo* me) {
    Unk_Scene* scene = me->scene;
    u32 frame = static_cast<u32>(f_DllDendouDemo_000001B8(scene->screens->movie));
    switch (me->step) {
    case 0:
        if (f_DllDendouDemo_000001B8(scene->screens->movie) == 700.0f) {
            Play(scene->screens, 2);
            if (f_DllDendouDemo_000001C8(me->info) == 1) {
                PlayAll(scene->screens);
            }
            f_DllDendouDemo_000001D0(scene->screens->light->object, scene->screens->light->value);
            me->step = 1;
        }
        break;
    case 1:
        if (f_DllDendouDemo_000001D8(scene->screens->layout, 1, 2) == 40.0f) {
            f_DllDendouDemo_000001E0(0x1000C2, 0, -1, 0);
        }
        if (f_DllDendouDemo_000001E8(scene->screens->layout, 1, 2)) {
            ShowEnd(scene->screens);
            me->step = 2;
        }
    case 2:
        Turn(scene, scene->screens, frame);
        if (frame == 700 && scene->canLeave == 0) {
            scene->canLeave = 1;
        }
        f_DllDendouDemo_00001544(me, static_cast<f32>(frame));
        if (scene->canLeave != 0) {
            Unk_Input* input = scene->input;
            if (IsPressed(input)) {
                return Leave(me, 1);
            }
        }
        break;
    }
    return 4;
}
