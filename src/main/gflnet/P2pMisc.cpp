#include "Unk_ResultRetry.h"
#include "types.h"

// Reversed from gflnet P2P/error/timer/listener helpers (0x00421D20..0x0042D768).
// Struct, virtual slot and field names are guesses; only the offsets and slot indices are the game's.

struct Unk_GflnetTick {
    unsigned long long m_tick;
};

void sub_001191FC(void* obj);
void sub_00145C20();
u32 sub_001467B4(void* arg);
void sub_00147190(void* dst, const u8* src);
u32 sub_00152500(void* obj);
void sub_00160C10();
u32 sub_00160C30();
u32 sub_00161F68(u32 err);
void sub_00160294(void* mutex);
void sub_0016035C(void* mutex);
void sub_00163BAC(Unk_GflnetTick* out);
void sub_00163EB4(void* dst, const void* src);
u32 sub_001713D0(void* obj);
Unk_ResultVal sub_001F11D4();
u32 sub_001F12EC();
Unk_ResultVal sub_001F1500(void* unk);
void sub_002C41BC(void* self);
u32 sub_003AB5A0(void* self);
u32 sub_003AB5B0(void* self);
void sub_00425460(void* obj);

struct Unk_GflnetTimer {
    u8 m_pad0[8];
    unsigned long long m_startTick; // +0x08
    u8 m_pad10[5];
    bool m_flag15;                  // +0x15
};

struct Unk_GflnetDeletable {
    virtual ~Unk_GflnetDeletable();
    u32 m_unk4;
    u32 m_unk8;
};

struct Unk_GflnetOwner1A0 {
    u8 m_pad0[0x12C];
    Unk_GflnetDeletable* m_obj12C;  // +0x12C
    u8 m_pad130[0x70];
    Unk_GflnetDeletable* m_obj1A0;  // +0x1A0
};

struct Unk_GflnetListener1C {
    virtual void vf0();
    virtual void OnEvent(u32 val);  // slot 1 (+0x04)
};

struct Unk_GflnetListener24 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9();
    virtual void OnEvent10(void* arg, u32 val); // slot 10 (+0x28)
};

struct Unk_GflnetListener14 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void OnEvent12(void* arg, u32 val); // slot 12 (+0x30)
};

struct Unk_GflnetArg4 {
    u32 m_unk0;
    u32 m_val4;
};

struct Unk_GflnetListeners1C {
    u8 m_pad0[0x1C];
    Unk_GflnetListener1C* m_listeners[4]; // +0x1C
};

struct Unk_GflnetListeners24 {
    u8 m_pad0[0x24];
    Unk_GflnetListener24* m_listeners[4]; // +0x24
};

struct Unk_GflnetListeners14 {
    u8 m_pad0[0x14];
    Unk_GflnetListener14* m_listeners[4]; // +0x14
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
    u8 m_pad0[0x10];
    u32 m_unk10;                    // +0x10
    u8 m_pad14[0xF3];
    s8 m_state107;                  // +0x107
    s8 m_state108;                  // +0x108
    u8 m_pad109[0x27];
    u8 m_mode130;                   // +0x130
};

struct Unk_GflnetPeerId {
    u32 m_unk0;
    u32 m_unk4;
    unsigned long long m_id;
};

struct Unk_GflnetPeerTable {
    u8 m_pad0[0x80];
    unsigned long long m_peers[16]; // +0x80
    u8 m_pad100[4];
    bool m_flag104;                 // +0x104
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

struct Unk_GflnetVec3u {
    u32 a, b, c;
};

struct Unk_GflnetArg38 {
    u8 m_pad0[0x38];
    Unk_GflnetVec3u m_vec38;
};

struct Unk_GflnetCb1C0 {
    virtual void OnDone(u32 val);
};

struct Unk_GflnetListener5 {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void OnError5(void* msg, u32 code); // slot 5 (+0x14)
};

struct Unk_GflnetOwner1C {
    u8 m_pad0[0x1C];
    Unk_GflnetListener5* m_listener1C; // +0x1C
};

struct Unk_GflnetObj22A8 {
    u8 m_pad0[3];
    u8 m_flag3;
    u8 m_pad4[0x124];
    u32 m_unk128;
    u8 m_pad12C[0x94];
    Unk_GflnetCb1C0* m_cb1C0;
};

struct Unk_GflnetService218 {
    u32 m_unk0;
    u32 m_unk4;
    u8 m_pad8[0x208];
    u8 m_flag210;
    u8 m_pad211[3];
    u32 m_unk214;
    u32 m_mutex218;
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

// finishes m_obj12C via sub_001713D0 and deletes it
//! 0x004225D8 sub_004225D8
u32 sub_004225D8(Unk_GflnetOwner1A0* self) {
    if (!self->m_obj12C) {
        return 0;
    }
    if (!self->m_obj12C->m_unk8) {
        return 0;
    }
    u32 res = sub_001713D0(self->m_obj12C);
    if (self->m_obj12C) {
        delete self->m_obj12C;
        self->m_obj12C = 0;
    }
    return res;
}

// notifies up to 4 listeners at +0x1C (slot 1) with arg->m_val4 when non-zero
//! 0x004229B8 sub_004229B8
void sub_004229B8(Unk_GflnetListeners1C* self, const Unk_GflnetArg4* arg) {
    u32 val = arg->m_val4;
    if (val == 0) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent(val);
        }
    }
}

// queries sub_001467B4(arg) and notifies up to 4 listeners at +0x24 (slot 10)
//! 0x00422C9C sub_00422C9C
void sub_00422C9C(Unk_GflnetListeners24* self, void* arg) {
    u32 val = sub_001467B4(arg);
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent10(arg, val);
        }
    }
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

// queries sub_001467B4(arg) and notifies up to 4 listeners at +0x14 (slot 12)
//! 0x00424218 sub_00424218
void sub_00424218(Unk_GflnetListeners14* self, void* arg) {
    u32 val = sub_001467B4(arg);
    for (u32 i = 0; i < 4; i++) {
        if (self->m_listeners[i]) {
            self->m_listeners[i]->OnEvent12(arg, val);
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

// returns m_state107 for modes 2/3/4, else whether sub_003AB5A0, sub_003AB5B0 and m_unk10 are all 0
//! 0x00428918 sub_00428918
s8 sub_00428918(Unk_GflnetState108* self) {
    u8 mode = self->m_mode130;
    if (mode == 2 || mode == 4 || mode == 3) {
        return self->m_state107;
    }
    if (sub_003AB5A0(self) == 0 && sub_003AB5B0(self) == 0 && self->m_unk10 == 0) {
        return 1;
    }
    return 0;
}

// sets m_flag104 and inserts an 8-byte peer ID into the first empty slot of m_peers[16]
//! 0x00428FBC sub_00428FBC
void sub_00428FBC(Unk_GflnetPeerTable* self, const Unk_GflnetPeerId* peer) {
    self->m_flag104 = true;
    for (s32 i = 0; i < 16; i++) {
        if (self->m_peers[i] == 0) {
            self->m_peers[i] = peer->m_id;
            return;
        }
    }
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

// initializes a local object from arg->m_vec38, clears m_unk128/m_flag3, and notifies m_cb1C0
//! 0x004222A8 sub_004222A8
void sub_004222A8(Unk_GflnetObj22A8* self, const Unk_GflnetArg38* arg) {
    u32 local[3];
    sub_001191FC(local);
    self->m_unk128 = 0;
    self->m_flag3 = 0;
    Unk_GflnetVec3u copy = arg->m_vec38;
    sub_00163EB4(local, &copy);
    if (self->m_cb1C0) {
        self->m_cb1C0->OnDone(sub_00152500(local));
    }
}
