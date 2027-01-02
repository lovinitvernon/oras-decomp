// file: src/main/unsorted/cand3.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x004228A8 sub_004228A8 set=fpreg
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Answer { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; };
struct Unk_Arg4 { u32 unk_0; u32 val4; };
struct Unk_Listener {
    virtual void vf0(u32 value); virtual void vf1(); virtual void vf2(); virtual void vf3(const Unk_Error* error, u32 code);
};
struct Unk_Sender {
    u8 pad_0[5]; bool busy; u8 pad_6[6]; void* call; Unk_Arg4* holder; u8 pad_14[8]; Unk_Listener* listeners[4];
};
extern "C" bool sub_00152500(const Unk_Error* error);
extern "C" u32 sub_001467B4(void* arg);
static void Fail(Unk_Sender* me, const Unk_Error* error) {
    u32 code = sub_001467B4((void*)error);
    for (u32 i = 0; i < 4; i++) {
        if (me->listeners[i] != 0) {
            me->listeners[i]->vf3(error, code);
        }
    }
}
extern "C" void sub_004228A8(Unk_Sender* me, const Unk_Answer* answer) {
    me->call = 0;
    me->busy = false;
    if (answer->state == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf2();
            }
        }
        return;
    }
    Unk_Error error = answer->error;
    u32 value = 0;
    if (me->holder) {
        value = me->holder->val4;
    }
    if (sub_00152500(&error)) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf0(value);
            }
        }
    } else {
        Fail(me, &error);
    }
}
