#include "types.h"

// sends a value with the record of the player's object. All names are guesses.

struct Unk_System {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
Unk_System* sub_0019C360();
void* sub_004DC018(void*);
u32 sub_004034F4(void*);
void* sub_004D88B0(u32);
void sub_0048AC40(void*, u32, u32);
}

static void Send(void* record, u32 id, u32 value) {
    void* target = sub_004D88B0(id);
    sub_0048AC40(target, sub_004034F4(record), value);
}

//! 0x0048ABFC sub_0048ABFC
extern "C" void sub_0048ABFC(u32, u32 id, u32 value) {
    Send(sub_004DC018(sub_0019C360()->unk_C), id, value);
}
