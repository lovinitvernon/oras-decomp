// file: src/main/unsorted/sub_DllGts_0001ACF0.cpp
// file: build/work/sub_DllGts_0001ACF0.cpp
#include "types.h"
// All class, struct and member names are guesses.
//! DllGts:0x0001ACF0 f_DllGts_0001ACF0 set=fpreg
struct Unk_Result { u32 a, b, c; };
struct Unk_Reply { u8 pad_0[0x10]; u8 kind; u8 pad_11[0x27]; Unk_Result result; };
class Unk_Listener {
public:
    virtual void v0(); virtual void Done(u32 value); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void Fail(const Unk_Result* result, u32 code); virtual void Cancel();
};
struct Unk_Job { u32 unk_0; Unk_Listener* listeners[4]; u8 unk_14; u8 busy; u8 pad_16[6]; u32 unk_1C; u8 pad_20[0x0]; u32 value; };
extern "C" u32 f_DllGts_0000065C(const Unk_Result*);
extern "C" u32 f_DllGts_00000664(const Unk_Result*);
static void Fail(Unk_Job* self, const Unk_Result* result) {
    for (u32 i = 0; i < 4; i++) {
        Unk_Listener* listener = self->listeners[i];
        if (listener != 0) {
            listener->Fail(result, f_DllGts_00000664(result));
        }
    }
}
extern "C" void f_DllGts_0001ACF0(Unk_Job* self, const Unk_Reply* reply) {
    self->unk_1C = 0;
    self->busy = 0;
    if (reply->kind == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (self->listeners[i] != 0) {
                self->listeners[i]->Cancel();
            }
        }
        return;
    }
    Unk_Result result = reply->result;
    if (f_DllGts_0000065C(&result)) {
        for (u32 i = 0; i < 4; i++) {
            if (self->listeners[i] != 0) {
                self->listeners[i]->Done(self->value);
            }
        }
    } else {
        Fail(self, &result);
    }
}
