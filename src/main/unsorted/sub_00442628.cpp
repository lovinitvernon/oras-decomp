// file: src/main/unsorted/sub_00442628.cpp
#include "types.h"
// Type and field names are guesses; only offsets match the binary.
//! 0x00442628 sub_00442628 set=fpreg
struct Unk_Result00442628 {
    u32 a, b, c;
};
struct Unk_Reply00442628 {
    u8 pad_0[0x10];
    u8 kind;
    u8 pad_11[0x27];
    Unk_Result00442628 result;
};
struct Unk_Data00442628 {
    u32 unk_0;
    u8 body[4];
};
class Unk_Listener00442628 {
public:
    virtual void Done(const void* data);
    virtual void Fail(const Unk_Result00442628* result, u32 code);
    virtual void Cancel();
};
struct Unk_Job00442628 {
    u32 unk_0;
    u8 unk_4;
    u8 busy;
    u8 pad_6[2];
    u32 call;
    u32 unk_C;
    Unk_Listener00442628* listeners[4];
    Unk_Data00442628* data;
};
extern "C" bool sub_00152500(const Unk_Result00442628*);
extern "C" u32 sub_001467B0(const Unk_Result00442628*);
static void Fail(Unk_Job00442628* self, const Unk_Result00442628* result) {
    u32 code = sub_001467B0(result);
    for (u32 i = 0; i < 4; i++) {
        Unk_Listener00442628* listener = self->listeners[i];
        if (listener != 0) {
            listener->Fail(result, code);
        }
    }
}
extern "C" void sub_00442628(Unk_Job00442628* self, const Unk_Reply00442628* reply) {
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
    Unk_Result00442628 result = reply->result;
    if (sub_00152500(&result)) {
        if (self->data != 0) {
            for (u32 i = 0; i < 4; i++) {
                if (self->listeners[i] != 0) {
                    self->listeners[i]->Done(self->data->body);
                }
            }
        }
    } else {
        Fail(self, &result);
    }
}
