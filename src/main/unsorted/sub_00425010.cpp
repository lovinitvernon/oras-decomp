// file: src/main/unsorted/sub_00425010.cpp
// file: src/main/unsorted/sub_00425010__0x00425010.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x00425010 sub_00425010 set=fpreg
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Answer { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; };
struct Unk_Errors {
    Unk_Error* first; Unk_Error* last;
    u32 Count() const { return last - first; }
};
struct Unk_Listener {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(Unk_Errors* errors); virtual void vf8(Unk_Errors* errors); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
};
struct Unk_Sender {
    u8 pad_0[5]; bool busy; u8 pad_6[0xA]; void* call; Unk_Listener* listeners[4]; u8 pad_24[0xC]; Unk_Errors* errors;
};
extern "C" void sub_00572E44(Unk_Errors* errors, const Unk_Error& error);
extern "C" void sub_00425010(Unk_Sender* me, const Unk_Answer* answer) {
    me->busy = false;
    me->call = 0;
    if (answer->state == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf13();
            }
        }
        return;
    }
    if (answer->state == 3) {
        if (me->errors->Count() == 0) {
            Unk_Error error = answer->error;
            sub_00572E44(me->errors, error);
        }
    }
    for (u32 i = 0; i < 4; i++) {
        if (me->listeners[i] != 0) {
            me->listeners[i]->vf8(me->errors);
        }
    }
}
