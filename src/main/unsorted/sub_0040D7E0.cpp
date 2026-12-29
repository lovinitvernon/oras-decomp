// file: src/main/unsorted/sub_0040D7E0__0x0040D7E0.cpp
#include "types.h"
// Every name here is a guess; the callees are named by their addresses.
struct Unk_Stamp {
    u32 low;
    u32 high;
};
struct Unk_Look {
    u32 state : 3;
    u32 known : 1;
    u32 rest : 28;
};
struct Unk_Entry {
    Unk_Stamp stamp;
    char name[4];
    u8 key[8];
    u8 secret[8];
    Unk_Look look;
    u32 extra;
};
struct Unk_Source {
    u8 pad_0[0x10];
    u8 peer[4];
};
struct Unk_Pool {
    u32 count;
    Unk_Entry* entries;
    u8 pad_8[4];
};
struct Unk_Joiner {
    u32 unk_0;
    u8 channel;
    Unk_Pool pool;
    bool changed;
    u8 pad_15[7];
    Unk_Source* source;
    bool ready;
};
class t_0014EA9C {
public:
    ~t_0014EA9C();
};
class t_00411BAC : public t_0014EA9C {
public:
    t_00411BAC();
    u32 unk_0[2];
    Unk_Stamp stamp;
    u32 extra;
    u32 unk_14[3];
};
class t_0040F030 {
public:
    t_0040F030();
    u8 data[0x50];
};
extern "C" {
u32 sub_0040CC90(Unk_Source* source);
u32 sub_0040CDE4(Unk_Source* source);
bool sub_00411AA4(t_00411BAC* query, u32 channel, const u8* peer, u32 option);
s32 sub_004E5AD0(Unk_Joiner* me, const u8* peer);
u32 sub_004E5A28(Unk_Source* source, u32 option);
s32 sub_004E62F8(Unk_Pool* pool, u32 kind, s32 from);
void sub_0040D180(Unk_Joiner* me, u32 option);
void sub_00417930(void* text, const u16* name);
u32 sub_004E69E4(void* text);
void sub_004E6BD8(const u8* peer, void* out, u32 size);
void sub_004E6B10(const u8* peer, void* out, u32 size);
void sub_004E693C(const u8* peer, void* out, u32 size);
void sub_00411624(void* out, u32 size, const void* text);
}

//! 0x0040D7E0 sub_0040D7E0 set=fpreg
static char ToUpper(s32 letter) {
    if (letter >= 'a' && letter <= 'z') {
        letter -= 0x20;
    }
    return letter;
}

static void Widen(const char* name, u16* out, s32 limit) {
    s32 i;
    for (i = 0; i < limit; ++i) {
        if (name[i] == 0) {
            break;
        }
        out[i] = static_cast<s8>(ToUpper(name[i]));
    }
    out[i] = 0;
}

static void SetKnown(Unk_Look& to, bool known) {
    Unk_Look look = to;
    look.known = known;
    to = look;
}

static void Fill(Unk_Entry* entry, const u8* peer, u32 keySize, u32 nameSize, bool known) {
    u8 secret[0x14];
    u8 key[0x14];
    u8 name[0x14];
    sub_004E6B10(peer, secret, keySize);
    sub_00411624(entry->secret, 8, secret);
    sub_004E693C(peer, key, keySize);
    sub_00411624(entry->key, 8, key);
    sub_004E6BD8(peer, name, nameSize);
    sub_00411624(entry->name, 4, name);
    Unk_Look look = entry->look;
    look.state = 2;
    entry->look = look;
    SetKnown(entry->look, known);
}

extern "C" void sub_0040D7E0(Unk_Joiner* me) {
    if (!me->ready) {
        switch (sub_0040CDE4(me->source)) {
        case 0:
            break;
        case 1:
            if (sub_004E5A28(me->source, 0) != 0) {
                return;
            }
            if (sub_004E62F8(&me->pool, 0, -1) >= 0) {
                me->ready = true;
                return;
            }
            break;
        default:
            return;
        }
    } else {
        switch (sub_0040CC90(me->source)) {
        case 0:
            if (sub_004E62F8(&me->pool, 0, -1) >= 0) {
                me->ready = false;
                return;
            }
            break;
        case 1:
            {
                const u8* peer = me->source->peer;
                t_00411BAC query;
                if (sub_00411AA4(&query, me->channel, peer, 0)) {
                    s32 at = sub_004E5AD0(me, peer);
                    Unk_Entry* entry;
                    u32 nameSize = 5;
                    if (at >= 0) {
                        entry = &me->pool.entries[at];
                        if (entry->look.state == 2) {
                        u16 name[8];
                        Widen(entry->name, name, 4);
                        t_0040F030 text;
                        sub_00417930(&text, name);
                        if (sub_004E69E4(&text) != 1) {
                            return;
                        }
                        sub_004E6BD8(peer, &text, nameSize);
                        sub_00411624(entry->name, 4, &text);
                        } else {
                            return;
                        }
                    } else {
                        at = sub_004E62F8(&me->pool, 0, -1);
                        if (at < 0) {
                            return;
                        }
                        entry = &me->pool.entries[at];
                        Fill(entry, peer, 9, nameSize, 0);
                    }
                    entry->stamp = query.stamp;
                    entry->extra = query.extra;
                    me->changed = true;
                }
            }
            return;
        default:
            return;
        }
    }
    sub_0040D180(me, 0);
}
