// file: src/main/unsorted/f_DllSparring_0000F83C__DllSparring_0x0000F83C.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllSparring:0x0000F83C f_DllSparring_0000F83C set=fpreg
extern "C" u32 f_DllSparring_000007D8(void* link, s32 from, void* data, u32 size, void* got);
struct Unk_Ring {
    u8* data;
    s32 size;
    s32 read;
    s32 write;
    s32 wrap;
};
class Unk_RingHeap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 GetAlign();
};
struct Unk_RingLink {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x1E];
    u8 unk_32;
    u8 unk_33;
    u8 unk_34;
    void* GetPort() const { return unk_10; }
    };
class Unk_RingUser {
public:
    Unk_Ring* out;
    Unk_Ring* in;
    Unk_RingHeap* heap;
    u8 pad_C[0x18];
    Unk_RingLink* link;
    u8 pad_28[0xC];
    u8 packet[0x5C6];
};
typedef s32 (Unk_RingUser::*Unk_SizeOf)();
typedef void (Unk_RingUser::*Unk_Handle)(void* user, void* data);
extern "C" {
void f_DllSparring_00000760(void* to, const void* from, u32 size);
void* f_DllSparring_000007E0(void* heap, u32 size, s32 align);
void f_DllSparring_000001D0(u32, u32, u32);
void f_DllSparring_00000410(void*);
}
// the two tables of methods by packet kind, filled by the file's static initialiser
static Unk_Handle data_DllSparring_0001E200[29];
static Unk_SizeOf data_DllSparring_0001E2E8[29];
static bool Read(Unk_Ring* ring, void* to, s32 size) {
    s32 at = ring->read;
    if (ring->read == ring->write) {
        return false;
    }
    s32 wrap = ring->wrap;
    if (at == wrap) {
        at = 0;
        wrap = 0;
    }
    f_DllSparring_00000760(to, ring->data + at, size);
    ring->read = at + size;
    ring->wrap = wrap;
    return true;
}
static void Write(Unk_Ring* ring, const void* from, s32 size) {
    if (ring->size <= size) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    if (ring->write + size >= ring->size) {
        ring->wrap = ring->write;
        ring->write = 0;
    }
    f_DllSparring_00000760(ring->data + ring->write, from, size);
    ring->write += size;
    if (ring->wrap != 0 && ring->write > ring->read) {
        f_DllSparring_000001D0(0, 0, 0);
    }
}
static s32 After(const s32* size, s32 at) {
    return *size + (at + 4);
}
static void Receive(Unk_RingUser* me) {
    if (me->link->unk_32 && !me->link->unk_34) {
        for (s32 from = 0; from < 5; from++) {
            u16 got;
            while (f_DllSparring_000007D8(me->link->GetPort(), from, &me->packet, 0x5C6, &got)) {
                s32 at = 0;
                while (got != at) {
                    const s32* size = reinterpret_cast<const s32*>(&me->packet[at]);
                    Write(me->in, &me->packet[at + 4], *size);
                    at = After(size, at);
                }
            }
        }
    }
}
static void Dispatch(Unk_RingUser* me, void* const& user) {
    s32 kind;
    while (Read(me->in, &kind, 4)) {
        s32 size = (me->*data_DllSparring_0001E2E8[kind])();
        void* data = f_DllSparring_000007E0(me->heap, size, -me->heap->GetAlign());
        Read(me->in, data, size);
        (me->*data_DllSparring_0001E200[kind])(user, data);
        f_DllSparring_00000410(data);
    }
}
extern "C" void f_DllSparring_0000F83C(Unk_RingUser* me, void* user) {
    Receive(me);
    Dispatch(me, user);
}
