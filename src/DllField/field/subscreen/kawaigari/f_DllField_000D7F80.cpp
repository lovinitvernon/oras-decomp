// file: src/DllField/field/subscreen/kawaigari/f_DllField_000D7F80.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"
struct Unk_Pane {
    u8 pad_0[0xC];
    void* parent;
};
class Unk_Buttons {
public:
    virtual void vf00();
    virtual void Delete();
};
struct Unk_NotePage {
    u8 pad_0[0x18];
    void* notes;
    void* input;
    u8 pad_20[8];
    void* parts;
    u8 pad_2C[0x10];
    Unk_Buttons* buttons;
    u8 pad_40[4];
    u32 chosen;
    bool picked;
    u8 pad_49[7];
    u32 step;
    u8 pad_54[4];
    u16 motion;
    u8 wait;
    bool waiting;
};
extern "C" {
extern const u32 data_DllField_000FACBC[];
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00000B30(void* a0, u32 a1);
bool f_DllField_00000B38(void* a0, u32 a1);
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
u32 f_DllField_00001308(void* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00003C48(void* a0, Unk_Pane* a1);
void f_DllField_00003C50(Unk_Pane* a0, Unk_Pane* a1);
u32 f_DllField_00004EA0(void* a0);
void f_DllField_00005A48(void* a0, u32 a1);
void f_DllField_00068A04(void* a0);
void f_DllField_00068BD0(void* a0, u32 a1);
void f_DllField_00068C90(void* a0);
void f_DllField_00068E78(void* a0, u32 a1);
void f_DllField_000735FC(Unk_Pane* a0, const Unk_Vector3* a1);
void f_DllField_000D8308(void* a0, u32 a1);
}
//! DllField:0x000D7F80 f_DllField_000D7F80
static void Tick(Unk_NotePage* me) {
    if (me->waiting == true) {
        if (me->wait == 0) {
            f_DllField_00068BD0(me, 0);
            me->waiting = false;
        } else {
            me->wait--;
        }
    }
}
static void StartWait(Unk_NotePage* me, u8 frames, u8 on) {
    me->wait = frames;
    me->waiting = on;
    f_DllField_00068BD0(me, 1);
}
static u32 Forget(Unk_NotePage* me) {
    u32 at = me->chosen;
    f_DllField_00005A48(me->notes, at);
    return at;
}
static void StopPart(Unk_NotePage* me, u32 part) {
    if (f_DllField_000016F0(me->parts, part)) {
        f_DllField_00003990(me->parts, part);
    }
}
static u32 SetStep(Unk_NotePage* me, u32 step) {
    me->motion = step;
    me->step = step;
    return 2;
}
static void Place(Unk_NotePage* me, u32 at) {
    Unk_Pane* pane = f_DllField_00001300(me->parts, 0x152);
    if (pane->parent != 0) {
        f_DllField_00003C48(pane->parent, pane);
    }
    Unk_Vector3 place(0.0f, 0.0f, 0.0f);
    f_DllField_000735FC(pane, &place);
    f_DllField_00003C50(f_DllField_00001300(me->parts, data_DllField_000FACBC[at]), pane);
}
extern "C" u32 f_DllField_000D7F80(Unk_NotePage* me) {
    Tick(me);
    u32 state = f_DllField_00001308(me->buttons);
    if (state == 0) {
    } else if (state == 1 || state == 2) {
        return 3;
    } else if (state == 3) {
        u32 id = f_DllField_00004EA0(me->buttons);
        switch (id) {
        case 0:
            break;
        case 7:
            StopPart(me, 3);
            f_DllField_00068E78(me, 3);
            f_DllField_00068E78(me, 1);
            return SetStep(me, 1);
        case 8: {
            u32 at = Forget(me);
            Place(me, at);
            if (me->buttons != 0) {
                me->buttons->Delete();
            }
            f_DllField_00068A04(me);
            me->picked = true;
            f_DllField_00000328(0x60054, 0, -1, 0);
            f_DllField_00068E78(me, 4);
            return SetStep(me, 4);
        }
        case 9:
            return 3;
        default: {
            u32 at = id - 1;
            if (f_DllField_00000B38(f_DllField_00000B30(me->notes, at), 2)) {
                StartWait(me, 0x1E, 1);
            } else {
                f_DllField_000D8308(me, at);
                me->chosen = at;
                f_DllField_00068C90(me);
            }
            return 3;
        }
        }
    }
    if (f_DllField_00000310(f_DllField_00000B20(me->input, 0), 0x20, 0)) {
        f_DllField_00000328(0x60003, 0, -1, 0);
        f_DllField_00068E78(me, 8);
        return 5;
    }
    return 3;
}
