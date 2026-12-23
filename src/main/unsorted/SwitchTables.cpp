#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

class Unk_Part {
public:
    virtual void vf0();
    virtual void Release();
};

struct Unk_Parts {
    u8 pad_0[0x10];
    Unk_Part* unk_10;
    Unk_Part* unk_14;
};

struct Unk_Link {
    void* unk_0;
    u8 pad_4[0x19c];
    void* unk_1A0;
};

struct Unk_LinkOwner {
    u8 pad_0[0xc];
    Unk_Link unk_C;
};

struct Unk_App {
    u8 pad_0[0x1c];
    Unk_LinkOwner* unk_1C;
};

extern "C" {
extern Unk_Parts data_005F5014;
extern u8* data_0062F7D0;
void sub_00108BB0(void*, void*, void*, u32);
void* sub_0010A5D8(u32);
void* sub_0010AC68(void*);
void sub_0010B714(void*, u32);
void sub_0010CB30(void*);
void sub_0010DACC(void*);
void* sub_0012BCA4(u32);
Unk_App* sub_0014E380();
}

static inline u32 GetMode(u32 kind) {
    switch (kind) {
    case 1:
        return 0;
    case 3:
        return 2;
    case 5:
        return 3;
    case 4:
        return 4;
    case 7:
        return 5;
    case 8:
        return 7;
    }
    return 1;
}

//! 0x00107540 sub_00107540 set=fpreg
extern "C" void sub_00107540(void* target) {
    if (target == 0) {
        return;
    }
    void* heap = sub_0012BCA4(14);
    if (data_005F5014.unk_10 != 0) {
        data_005F5014.unk_10->Release();
        data_005F5014.unk_10 = 0;
    }
    if (data_005F5014.unk_14 != 0) {
        data_005F5014.unk_14->Release();
        data_005F5014.unk_14 = 0;
    }
    sub_0010DACC(heap);
    Unk_App* app = sub_0014E380();
    if (app != 0) {
        Unk_Link* link = &app->unk_1C->unk_C;
        void* root = link->unk_0;
        void* view = link->unk_1A0;
        sub_00108BB0(root, target, target, GetMode(*data_0062F7D0));
        sub_0010CB30(view);
    }
    void* record = sub_0010AC68(sub_0010A5D8(*data_0062F7D0));
    if (record != 0) {
        sub_0010B714(record, *data_0062F7D0);
    }
}

class Unk_CallListener {
public:
    virtual void OnEvent(u32 event);
    virtual void OnError(u32 event, u32 code);
    virtual void OnText(const void* text);
    virtual void OnCancel();
};

struct Unk_CallState {
    u8 pad_0[0xc];
    u32 unk_C;
    u8 pad_10[0x8];
    const void* unk_18;
    const void* unk_1C;
    u32 unk_20;
    u32 unk_24;
    Unk_CallListener* unk_28;
    u8 pad_2C[0x1c];
    u8 unk_48;
    u8 pad_49[0x1];
    u8 unk_4A;
};

extern "C" {
const void* sub_001467B4(void*);
}

static inline void Notify(Unk_CallState* state) {
    switch (state->unk_20) {
    case 7:
        state->unk_28->OnEvent(1);
        break;
    case 5:
        state->unk_28->OnEvent(2);
        break;
    case 6:
        state->unk_28->OnEvent(3);
        break;
    case 8:
        state->unk_28->OnEvent(4);
        break;
    case 10:
        state->unk_28->OnEvent(5);
        break;
    case 9:
        state->unk_28->OnEvent(6);
        break;
    case 11:
        state->unk_28->OnEvent(7);
        break;
    case 12:
        state->unk_28->OnError(9, state->unk_24);
        break;
    case 13:
        state->unk_28->OnEvent(8);
        break;
    case 2:
        state->unk_28->OnText(sub_001467B4(&state->unk_C));
        break;
    case 3:
        state->unk_28->OnText(state->unk_18);
        break;
    case 4:
        state->unk_28->OnText(state->unk_1C);
        break;
    }
}

//! 0x0011FD38 sub_0011FD38
extern "C" void sub_0011FD38(Unk_CallState* state) {
    if (state->unk_4A != 0) {
        return;
    }
    if (state->unk_20 == 0) {
        return;
    }
    if (state->unk_48 != 0) {
        state->unk_28->OnCancel();
        return;
    }
    Notify(state);
    state->unk_20 = 0;
}

//! 0x004540C4 sub_004540C4
extern "C" u32 sub_004540C4(u32 id) {
    switch (id) {
    default:
        return 0x2B8;
    case 0xAE:
        return 0x2EB;
    case 0x35:
        return 0x2CC;
    case 0xB2:
        return 0x2EA;
    case 0xE8:
        return 0x2ED;
    case 0x29:
    case 0x7D:
    case 0x7E:
        return 0x2CD;
    case 0xC0:
    case 0x110:
        return 0x2E9;
    case 0xC6:
    case 0xDB:
    case 0x115:
        return 0x2EC;
    case 0xDD:
    case 0x10B:
        return 0x2EE;
    case 0x111:
    case 0x112:
    case 0x113:
    case 0x114:
        return 0x305;
    case 0x7F:
    case 0x80:
    case 0xED:
    case 0xEE:
    case 0xEF:
    case 0xF0:
    case 0xF1:
    case 0xF2:
    case 0xF3:
    case 0xF4:
    case 0xF5:
    case 0xF6:
    case 0xF7:
    case 0xF8:
    case 0xF9:
    case 0xFA:
    case 0xFB:
    case 0xFC:
    case 0xFD:
    case 0xFE:
    case 0xFF:
    case 0x100:
    case 0x101:
    case 0x102:
    case 0x103:
    case 0x104:
    case 0x105:
    case 0x106:
    case 0x107:
    case 0x108:
    case 0x109:
    case 0x10A:
    case 0x10D:
    case 0x116:
    case 0x117:
        return 0x2E8;
    }
}

struct Unk_Key {
    u8 unk_0;
    u8 pad_1[0x3];
    f32 unk_4;
};

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

//! 0x0048C530 sub_0048C530 set=fpreg
extern "C" void sub_0048C530(void* object, f32* out, const Unk_Key* first, const Unk_Key* second) {
    out[1] = 0.0f;
    switch (first->unk_0) {
    case 0:
        out[0] = 0.9f;
        break;
    case 4:
        out[0] = 0.9f + first->unk_4 * 0.2f;
        if (out[0] > 1.0f) {
            out[0] -= 1.0f;
        }
        break;
    case 1:
        out[0] = 0.1f;
        break;
    case 5:
        out[0] = 0.1f + first->unk_4 * 0.2f;
        break;
    case 2:
        out[0] = 0.3f;
        break;
    case 6:
        out[0] = 0.3f + first->unk_4 * 0.3f;
        break;
    case 3:
        out[0] = 0.6f;
        break;
    case 7:
        out[0] = 0.6f + first->unk_4 * 0.3f;
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    f32 target;
    switch (second->unk_0) {
    case 7:
        target = 0.9f;
        break;
    case 8:
        target = 0.6f;
        break;
    default:
        return;
    }
    f32 rate = second->unk_4;
    if (rate == 0.0f) {
        out[0] = target;
        return;
    }
    out[0] = out[0] * (1.0f - rate) + target * rate;
}

struct Unk_Reader {
    u8 pad_0[0xc];
    void* unk_C;
};

extern "C" {
u32 sub_004D1480(void*);
u32 sub_004D16B8(void*);
u32 sub_004D172C(void*);
u32 sub_004D175C(void*);
u32 sub_004D1900(void*);
u32 sub_004D1960(void*);
u32 sub_004D198C(void*);
u32 sub_004D1A94(void*);
u32 sub_004D1B4C(void*);
u32 sub_004D1B78(void*);
u32 sub_004D1BA4(void*);
u32 sub_004D1BD0(void*);
u32 sub_004D1DC4(void*);
u32 sub_004D1DF0(void*);
u32 sub_004D1F14(void*);
u32 sub_004D21C8(void*);
u32 sub_004D21F4(void*);
u32 sub_004D2220(void*);
u32 sub_004D2280(void*);
}

//! 0x004D2720 sub_004D2720
extern "C" u32 sub_004D2720(Unk_Reader* reader, u32 field) {
    switch (field) {
    case 0:
        return sub_004D1DF0(reader->unk_C);
    case 1:
        return sub_004D1F14(reader->unk_C);
    case 2:
        return sub_004D1BD0(reader->unk_C);
    case 3:
        return sub_004D175C(reader->unk_C);
    case 4:
        return sub_004D1900(reader->unk_C);
    case 5:
        return sub_004D1960(reader->unk_C);
    case 6:
        return sub_004D16B8(reader->unk_C);
    case 7:
        return sub_004D198C(reader->unk_C);
    case 8:
        return sub_004D1480(reader->unk_C);
    case 9:
        return sub_004D172C(reader->unk_C);
    case 10:
        return sub_004D1A94(reader->unk_C);
    case 11:
        return sub_004D1DC4(reader->unk_C);
    case 12:
        return sub_004D1B4C(reader->unk_C);
    case 13:
        return sub_004D1B78(reader->unk_C);
    case 14:
        return sub_004D1BA4(reader->unk_C);
    case 15:
        return sub_004D2280(reader->unk_C);
    case 16:
        return sub_004D21C8(reader->unk_C);
    case 17:
        return sub_004D21F4(reader->unk_C);
    case 18:
        return sub_004D2220(reader->unk_C);
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

struct Unk_Party {
    void* slots[6];
    u8 unk_18;
};

extern "C" {
void sub_0011F074(u32, u32, u32);
bool sub_004D3024(void*, u32);
bool sub_004D3078(void*);
bool sub_004D34C0(void*);
}

static inline void* GetSlot(const Unk_Party* party, u32 index) {
    if (index < 6) {
        return party->slots[index];
    }
    sub_0011F074(0, 0, 0);
    return 0;
}

//! 0x004D3638 sub_004D3638 set=fpreg
extern "C" u32 sub_004D3638(const Unk_Party* party, u32 kind, u32 mask) {
    u32 count = 0;
    for (u32 i = 0; i < party->unk_18; ++i, mask >>= 1) {
        if (mask & 1) {
            continue;
        }
        void* slot = GetSlot(party, i);
        if (slot == 0 || sub_004D3078(slot)) {
            continue;
        }
        switch (kind) {
        case 0:
            ++count;
            break;
        case 1:
            if (!sub_004D3024(slot, 2) && !sub_004D34C0(slot)) {
                ++count;
            }
            break;
        case 2:
            if (!sub_004D3024(slot, 2)) {
                ++count;
            }
            break;
        case 3:
            if (sub_004D3024(slot, 0)) {
                ++count;
            }
            break;
        case 4:
            if (sub_004D3024(slot, 1)) {
                ++count;
            }
            break;
        case 5:
            if (sub_004D3024(slot, 2)) {
                ++count;
            }
            break;
        default:
            sub_0014EA9C(0, 0, 0);
            break;
        }
    }
    return count;
}

struct Unk_StatLink {
    u8 pad_0[0x4];
    void* unk_4;
};

struct Unk_StatQuery {
    void* unk_0;
    Unk_StatLink* unk_4;
};

extern "C" {
u32 sub_001D0058(void*);
u32 sub_001D0068(void*);
u32 sub_001D0078(void*);
u32 sub_001D0090(void*);
u32 sub_001D00A0(void*);
u32 sub_001D00B0(void*);
u32 sub_001D0294(void*, u32, u32, u32);
}

//! 0x0051FB80 sub_0051FB80
extern "C" u32 sub_0051FB80(const Unk_StatQuery* query, u32 kind, u32* out) {
    u32 error = 0;
    switch (kind) {
    case 1:
        *out = sub_001D0068(query->unk_0);
        break;
    case 2:
        *out = sub_001D00B0(query->unk_0);
        break;
    case 3:
        *out = sub_001D0058(query->unk_0);
        break;
    case 4:
        *out = sub_001D0090(query->unk_0);
        break;
    case 5:
        *out = sub_001D00A0(query->unk_0);
        break;
    case 6:
        *out = sub_001D0078(query->unk_0);
        break;
    case 11:
        *out = sub_001D0294(query->unk_4->unk_4, 1, 2, sub_001D0068(query->unk_0));
        break;
    case 12:
        *out = sub_001D0294(query->unk_4->unk_4, 6, 3, sub_001D00B0(query->unk_0));
        break;
    case 13:
        *out = sub_001D0294(query->unk_4->unk_4, 6, 4, sub_001D0058(query->unk_0));
        break;
    case 14:
        *out = sub_001D0294(query->unk_4->unk_4, 6, 5, sub_001D0090(query->unk_0));
        break;
    default:
        error = 0x2725;
        break;
    }
    return error;
}
