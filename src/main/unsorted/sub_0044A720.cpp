// file: src/main/unsorted/sub_0044A720.cpp
// file: src/main/unsorted/sub_0044A720__0x0044A720.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
typedef unsigned long long u64;
//! 0x0044A720 sub_0044A720 set=fpreg
struct Unk_Result { u32 a, b, c; };
struct Unk_Reply { u8 pad_0[0x10]; u8 kind; u8 pad_11[0x27]; Unk_Result result; };
class Unk_Listener { public: virtual void v0(); virtual void v1(); virtual void Done(); virtual void Fail(const Unk_Result* result, u32 code); virtual void Cancel(); };
struct Unk_Job { u32 unk_0; Unk_Listener* listeners[4]; u8 unk_14; u8 busy; u8 pad_16[2]; u32 call; };
extern "C" u32 sub_00152500(const Unk_Result*);
extern "C" u32 sub_001467B0(const Unk_Result*);
static void Fail(Unk_Job* self, const Unk_Result* result) {
    for (u32 i = 0; i < 4; i++) {
        Unk_Listener* listener = self->listeners[i];
        if (listener != 0) {
            listener->Fail(result, sub_001467B0(result));
        }
    }
}
extern "C" void sub_0044A720(Unk_Job* self, const Unk_Reply* reply) {
    self->busy = 0;
    self->call = 0;
    if (reply->kind == 4) {
        for (u32 i = 0; i < 4; i++) {
            if (self->listeners[i] != 0) {
                self->listeners[i]->Cancel();
            }
        }
        return;
    }
    Unk_Result result = reply->result;
    if (sub_00152500(&result)) {
        for (u32 i = 0; i < 4; i++) {
            if (self->listeners[i] != 0) {
                self->listeners[i]->Done();
            }
        }
    } else {
        Fail(self, &result);
    }
}
