#include "types.h"

// Reversed from gflnet P2P/error/timer helpers (0x00421D20..0x0042D768).
// Struct and field names are guesses; only the offsets are the game's.

struct Unk_GflnetTick {
    unsigned long long m_tick;
};

void sub_001463DC(Unk_GflnetTick* out);
void sub_00163BAC(Unk_GflnetTick* out);
void sub_002C41BC(void* self);
void sub_00425460(void* obj);

struct Unk_GflnetTimer {
    u8 m_pad0[8];
    unsigned long long m_startTick; // +0x08
    u8 m_pad10[5];
    bool m_flag15;                  // +0x15
};

struct Unk_GflnetDeletable {
    virtual ~Unk_GflnetDeletable();
};

struct Unk_GflnetOwner1A0 {
    u8 m_pad0[0x1A0];
    Unk_GflnetDeletable* m_obj1A0;  // +0x1A0
};

struct Unk_GflnetListeners24 {
    u8 m_pad0[0x24];
    void* m_listeners[4];           // +0x24
};

struct Unk_GflnetListeners14 {
    u8 m_pad0[0x14];
    void* m_listeners[4];           // +0x14
};

struct Unk_GflnetQuad24 {
    u32 m_w0;
    u32 m_w1;
    u32 m_w2;
    u32 m_w3;
    u32 m_w4;
    u32 m_w5;
};

struct Unk_GflnetDualTick {
    u32 m_unk0;
    u32 m_unk4;
    unsigned long long m_tick8;     // +0x08
    unsigned long long m_tick10;    // +0x10
};

struct Unk_GflnetState108 {
    u8 m_pad0[0x108];
    s8 m_state108;
};

struct Unk_GflnetFlag28 {
    u8 m_pad0[0x28];
    bool m_flag28;
};

struct Unk_GflnetHolder30 {
    u32 m_unk0;
    u32 m_unk4;
    u8 m_pad8[0x28];
    Unk_GflnetFlag28* m_obj30;      // +0x30
    bool m_flag34;                  // +0x34
};

struct Unk_GflnetOwnerFC {
    u8 m_pad0[0xFC];
    Unk_GflnetDeletable* m_objFC;   // +0xFC
};

struct Unk_GflnetU64At8 {
    u32 m_unk0;
    u32 m_unk4;
    unsigned long long m_val8;
};

// clears the flag at +0x15
//! 0x00421D20 sub_00421D20
void sub_00421D20(Unk_GflnetTimer* self) {
    self->m_flag15 = false;
}

// shuts down and deletes m_obj1A0 if present
//! 0x00422598 sub_00422598
bool sub_00422598(Unk_GflnetOwner1A0* self) {
    if (!self->m_obj1A0) {
        return false;
    }
    sub_00425460(self->m_obj1A0);
    if (self->m_obj1A0) {
        delete self->m_obj1A0;
        self->m_obj1A0 = 0;
    }
    return true;
}

// removes listener p from the 4-slot table at +0x24
//! 0x004239B8 sub_004239B8
void sub_004239B8(Unk_GflnetListeners24* self, void* p) {
    for (s32 i = 0; i < 4; i++) {
        if (self->m_listeners[i] == p) {
            self->m_listeners[i] = 0;
            break;
        }
    }
}

// removes listener p from the 4-slot table at +0x14
//! 0x004252F8 sub_004252F8
void sub_004252F8(Unk_GflnetListeners14* self, void* p) {
    for (s32 i = 0; i < 4; i++) {
        if (self->m_listeners[i] == p) {
            self->m_listeners[i] = 0;
            break;
        }
    }
}

// copies four words from src to dst
//! 0x004259DC sub_004259DC
void sub_004259DC(Unk_GflnetQuad24* dst, const Unk_GflnetQuad24* src) {
    dst->m_w0 = src->m_w0;
    dst->m_w1 = src->m_w1;
    dst->m_w2 = src->m_w2;
    dst->m_w3 = src->m_w3;
}

// clears m_w4, m_w5, then m_w0..m_w3
//! 0x00425A24 sub_00425A24
void sub_00425A24(Unk_GflnetQuad24* self) {
    self->m_w4 = 0;
    self->m_w5 = 0;
    self->m_w0 = 0;
    self->m_w1 = 0;
    self->m_w2 = 0;
    self->m_w3 = 0;
}

// resets m_unk4 and records two ticks into m_tick8 and m_tick10
//! 0x0042810C sub_0042810C
void sub_0042810C(Unk_GflnetDualTick* self) {
    Unk_GflnetTick tick;
    self->m_unk4 = 0;
    sub_00163BAC(&tick);
    self->m_tick8 = tick.m_tick;
    sub_00163BAC(&tick);
    self->m_tick10 = tick.m_tick;
}

// returns the signed byte at +0x108
//! 0x0042890C sub_0042890C
s8 sub_0042890C(const Unk_GflnetState108* self) {
    return self->m_state108;
}

// calls sub_002C41BC on self and deletes m_objFC
//! 0x0042C540 sub_0042C540
void sub_0042C540(Unk_GflnetOwnerFC* self) {
    sub_002C41BC(self);
    delete self->m_objFC;
}

// stores a 64-bit value at +0x8
//! 0x0042D768 sub_0042D768
void sub_0042D768(Unk_GflnetU64At8* self, unsigned long long val) {
    self->m_val8 = val;
}
