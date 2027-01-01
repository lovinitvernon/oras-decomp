// file: src/main/unsorted/f_DllTradelist_00000CAC__DllTradelist_0x00000CAC.cpp
#include "types.h"
#include <string.h>
// Structure and member names are guesses.
struct Unk_Message { u8 data[0x400]; u8 kind; u32 size; };
struct Unk_Mark { u32 unk_0[2]; };
struct Unk_Monster { u8 unk_0[0x3C4]; };
struct Unk_Name { u8 unk_0[0x100]; };
extern "C" {
bool f_DllTradelist_00000190(void*);
bool f_DllTradelist_000001A8(void*, const Unk_Message*, u32, u8);
void f_DllTradelist_000001B0(u32, u32, u32);
bool f_DllTradelist_000001B8(void*, s32*, void*, u32, u8*, u32);
s32 f_DllTradelist_000001C0(void*);
void f_DllTradelist_000001C8(void*, const void*);
void f_DllTradelist_000001D0(void*);
void f_DllTradelist_000001D8(void*, const void*, u32);
}
struct Unk_Queue {
    Unk_Message* rows; u32 size; u32 first; u32 count;
    Unk_Message Front() const { return rows[first % size]; }
    Unk_Message Pop() {
        Unk_Message* front = &rows[first % size];
        if (count == 0) {
            f_DllTradelist_000001B0(0, 0, 0);
        }
        if (count != 0) {
            first = (first + 1) % size;
            count--;
        }
        return *front;
    }
};
struct Unk_Trade {
    u32 unk_0; void* net; u8 steps[2]; u8 pad_A[2]; u8 unk_C[2]; u8 unk_E[2]; u8 unk_10[2]; u8 unk_12[2]; u8 unk_14[2]; u8 pad_16[0xE];
    u8 data[0x400]; Unk_Mark marks[2]; Unk_Monster monsters[2]; Unk_Name names[2]; u8 hasName[2]; u8 pad_DBE[2];
    void* own; void* other; u8 pad_DC8[0x40C]; u16 unk_11D4; u8 pad_11D6[2]; Unk_Queue queue; Unk_Message message;
};
//! DllTradelist:0x00000CAC f_DllTradelist_00000CAC set=fpreg
static bool Post(const Unk_Trade* me, const u32& kind, u32 size) {
    return f_DllTradelist_000001A8(me->net, &me->message, size, kind);
}
static void Send(Unk_Trade* me) {
    if (me->queue.count != 0) {
        me->message = me->queue.Front();
        if (Post(me, me->message.kind, me->message.size)) {
            me->queue.Pop();
        }
    }
}
static void Receive(Unk_Trade* me, s32 from, u8 kind, const u8* data) {
    s32 own = f_DllTradelist_000001C0(me->net);
    switch (kind) {
    case 1:
        if (from == own) {
            f_DllTradelist_000001C8(me->own, data);
        } else {
            f_DllTradelist_000001C8(me->other, data);
            f_DllTradelist_000001D0(me->other);
        }
        me->steps[from]++;
        break;
    case 3:
        me->steps[from] = 0;
        break;
    case 4:
        me->unk_C[from] = 1;
        break;
    case 5:
        me->unk_E[from] = data[0];
        break;
    case 6:
        me->unk_10[from] = 1;
        break;
    case 7:
        me->unk_12[from] = data[0];
        break;
    case 8:
        memcpy(&me->marks[from], data, sizeof(Unk_Mark));
        break;
    case 9:
        f_DllTradelist_000001D8(&me->monsters[from], data, sizeof(Unk_Monster));
        break;
    case 10:
        if (data[0] == 2) {
            f_DllTradelist_000001B0(0, 0, 0);
        }
        me->unk_14[from] = data[0];
        break;
    case 11:
        me->unk_11D4 = *reinterpret_cast<const u16*>(data);
        break;
    case 12:
        f_DllTradelist_000001D8(&me->names[from], data, sizeof(Unk_Name));
        me->hasName[from] = 1;
        break;
    case 0:
    case 2:
    default:
        f_DllTradelist_000001B0(0, 0, 0);
        break;
    }
}
extern "C" bool f_DllTradelist_00000CAC(Unk_Trade* me) {
    if (!f_DllTradelist_00000190(me->net)) {
        return false;
    }
    Send(me);
    for (s32 i = 0; i < 2; i++) {
        s32 from;
        u8 kind;
        if (f_DllTradelist_000001B8(me->net, &from, me->data, sizeof(me->data), &kind, 0)) {
            Receive(me, from, kind, me->data);
        }
    }
    return true;
}
