// file: src/main/unsorted/sub_0034C6AC__0x0034C6AC.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
class Unk_Listener {
public:
    virtual void Released(void* owner);
    virtual void Held(void* owner);
    virtual void Cancelled(void* owner);
};
struct Unk_TouchButton {
    u8 pad_0[4];
    void* owner;
    void* layout;
    u8 pad_C[4];
    u32 pane;
    u32 restAnimation;
    u8 pad_18[8];
    u32 animation;
    u8 pad_24[0xC];
    Unk_Listener* listener;
    bool heldOnce;
    bool enabled;
    u8 pad_36[2];
    u32 frames;
    u32 limit;
    u8 pad_40[6];
    u8 late;
    u8 step;
    bool released;
    bool pressed;
    bool cancelled;
};
extern "C" {
bool sub_004C79F8(const void* data);
u32 sub_004C794C(const void* data);
u32 sub_004C7974(const void* data);
bool sub_0034BFB4(Unk_TouchButton* me);
bool sub_0034CB64(Unk_TouchButton* me);
bool sub_004C8B14(void* layout);
bool sub_004C89BC(void* layout, u32 x, u32 y, u32 pane);
void sub_0034C998(Unk_TouchButton* me);
void sub_0034CA84(Unk_TouchButton* me);
bool sub_004C8FC4(void* layout, u32 animation);
bool sub_0016B670(void* layout, u32 animation);
bool sub_0012FAD8(void* layout, u32 animation);
void sub_0014EA9C(u32, u32, u32);
}
//! 0x0034C6AC sub_0034C6AC set=fpreg
static void TellCancelled(Unk_TouchButton* me) {
    Unk_Listener* listener = me->listener;
    me->cancelled = true;
    if (listener != 0) {
        listener->Cancelled(me->owner);
    }
}
static void TellReleased(Unk_TouchButton* me) {
    Unk_Listener* listener = me->listener;
    me->released = true;
    if (listener != 0) {
        listener->Released(me->owner);
    }
}
static bool Contains(Unk_TouchButton* me, u32 x, u32 y) {
    return me->enabled && sub_004C8B14(me->layout) && sub_004C89BC(me->layout, x, y, me->pane);
}
static void CountHeld(Unk_TouchButton* me) {
    if (!me->heldOnce && me->frames < me->limit) {
        me->frames++;
        if (me->frames >= me->limit && me->listener != 0) {
            me->listener->Held(me->owner);
        }
    }
}
static bool IsPlaying(Unk_TouchButton* me) {
    return me->animation != me->restAnimation && sub_004C8FC4(me->layout, me->animation)
        && sub_0016B670(me->layout, me->animation) && !sub_0012FAD8(me->layout, me->animation);
}
extern "C" bool sub_0034C6AC(Unk_TouchButton* me, const void* touch) {
    bool down = false;
    u32 x = 0;
    u32 y = 0;
    if (touch == 0) {
        me->pressed = false;
    } else {
        down = sub_004C79F8(touch);
        x = sub_004C794C(touch);
        y = sub_004C7974(touch);
    }
    switch (me->step) {
    default:
        sub_0014EA9C(0, 0, 0);
    case 0:
        break;
    case 1:
        if (down) {
            if (sub_0034BFB4(me)) {
                me->pressed = false;
                sub_0034CB64(me);
                TellCancelled(me);
                me->step = 0;
                return true;
            }
            if (!me->pressed) {
                break;
            }
            if (Contains(me, x, y)) {
                CountHeld(me);
                sub_0034C998(me);
                break;
            }
            me->pressed = false;
            sub_0034CB64(me);
            TellCancelled(me);
            me->step = 0;
            return true;
        }
        if (me->pressed) {
            if (sub_0034BFB4(me)) {
                me->pressed = false;
                sub_0034CB64(me);
                TellCancelled(me);
                me->step = 0;
                return true;
            }
            me->pressed = false;
            if (!sub_0034CB64(me) || !me->enabled) {
                break;
            }
            me->step = 2;
        } else {
            TellCancelled(me);
            me->step = 0;
            return true;
        }
    case 2:
        sub_0034CA84(me);
        if (me->late == 0) {
            TellReleased(me);
        }
        me->step = 3;
    case 3:
        if (IsPlaying(me)) {
            break;
        }
        if (me->late == 1) {
            TellReleased(me);
        }
        me->step = 0;
        return true;
    }
    return false;
}
