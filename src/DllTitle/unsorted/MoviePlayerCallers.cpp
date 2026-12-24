#include "types.h"

// Two steps of the bought-in movie player (mw::mo and MoLive). They call steps of
// MoviePlayerSteps.cpp, which the game does not expand into them, so they need a file of their own.
// Every name is a guess, except the addresses.

struct Unk_MoviePacket {
    u8 pad_0[0x11];
    bool unk_11;
};

struct Unk_MovieQueueEntry {
    void* unk_0;
    Unk_MoviePacket* m_packet;
    void* unk_8;
    void* unk_C;
};

struct Unk_MovieQueue {
    u8 pad_0[0x30];
    Unk_MovieQueueEntry* m_entries;
    u32 m_capacity;
    s32 m_count;
    u32 m_first;
};

struct Unk_MovieNode {
    Unk_MovieNode* m_left;
    Unk_MovieNode* m_right;
    Unk_MovieNode* m_parent;
    u8 m_level;
};

struct Unk_MovieTree {
    Unk_MovieNode* m_root;
    Unk_MovieNode m_nil;
    Unk_MovieNode* unk_14;
    Unk_MovieNode* unk_18;
    u32 unk_1C;
    void (*m_free)(Unk_MovieTree* self, Unk_MovieNode* node);
};

struct Unk_MovieTiming {
    u8 pad_0[0x18];
    u32 unk_18;

    u32 Get() const { return unk_18; }
};

struct Unk_MovieBig {
    u8 pad_0[0x141C];
    Unk_MovieTiming unk_141C;
};

struct Unk_MovieHandle {
    void* unk_0;
    Unk_MovieBig* unk_4;
};

struct Unk_MovieTrack {
    u8 pad_0[0x10];
    Unk_MovieQueue* m_queue;
};

extern "C" {
Unk_MovieTrack* f_DllTitle_0000E4C0(void* self);
}

extern "C" Unk_MoviePacket* f_DllTitle_0000E3D8(const Unk_MovieQueue* self);
extern "C" void f_DllTitle_0000E790(Unk_MovieTree* self, Unk_MovieNode* node);

//! DllTitle:0x0000E884 f_DllTitle_0000E884
extern "C" void f_DllTitle_0000E884(Unk_MovieTree* self) {
    f_DllTitle_0000E790(self, self->m_root);
    self->m_nil.m_parent = &self->m_nil;
    self->m_root = &self->m_nil;
    self->unk_18 = &self->m_nil;
    self->unk_1C = 0;
    self->unk_14 = &self->m_nil;
}

//! DllTitle:0x000127B0 f_DllTitle_000127B0
extern "C" u32 f_DllTitle_000127B0(Unk_MovieHandle* handle, u32 a, s32* out) {
    s32 count = 0;
    if (handle == 0) {
        *out = count;
        return 1;
    }
    Unk_MovieTrack* track = f_DllTitle_0000E4C0(handle->unk_4);
    Unk_MovieQueue* queue = track->m_queue;
    if (queue == 0 || queue->m_count == 0) {
        *out = 0;
        return 0xE;
    }
    Unk_MoviePacket* packet = f_DllTitle_0000E3D8(queue);
    if (packet == 0 || packet->unk_11) {
        *out = 0;
        return 0xE;
    }
    *out = queue->m_count;
    return 0;
}
