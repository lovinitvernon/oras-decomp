// file: src/main/unsorted/sub_00423524.cpp
// file: src/main/unsorted/sub_00423524__0x00423524.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
typedef long long s64;

//! 0x00423524 sub_00423524 set=fpreg
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Answer { u8 pad_0[0x10]; u8 state; u8 pad_11[0x27]; Unk_Error error; };
struct Unk_Bytes { u8* first; u8* last; };
static void Erase(u8* last, u8* first, Unk_Bytes* bytes) {
    if (first != last) {
        bytes->last = last - (last - first);
    }
}
struct Unk_Listener {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(Unk_Bytes* data); virtual void vf7(); virtual void vf8(void* d); virtual void vf9();
};
struct Unk_Sender {
    u8 pad_0[5]; bool busy; u8 pad_6[2]; void* m_8; u8 pad_c[8]; void* call; Unk_Bytes* data; u32 unk_1C; u32 unk_20; Unk_Listener* listeners[4];
};
extern "C" bool sub_00152500(const Unk_Error* error);
extern "C" void sub_00422C9C(Unk_Sender* me, const Unk_Error* error);
extern "C" void sub_00423524(Unk_Sender* me, const Unk_Answer* answer) {
    me->call = 0;
    me->busy = false;
    if (answer->state == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf9();
            }
        }
        return;
    }
    Unk_Error error = answer->error;
    if (sub_00152500(&error)) {
        for (u32 i = 0; i < 4; i++) {
            if (me->listeners[i] != 0) {
                me->listeners[i]->vf8(me->m_8);
            }
        }
        Erase(me->data->last, me->data->first, me->data);
    } else {
        sub_00422C9C(me, &error);
    }
}
