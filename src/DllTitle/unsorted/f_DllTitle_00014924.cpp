// file: src/main/unsorted/f_DllTitle_00014924__DllTitle_0x00014924.cpp
#include "types.h"

typedef unsigned long long u64;

// Every struct, member and helper name is a guess; only the offsets, values and calls are the game's.

struct Unk_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* Allocate(u32 size, u32 alignment);
};

struct Unk_Head {
    u32 unk_0;
    u32 m_flags;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_Sample {
    Unk_Head m_head;
    void* m_data;
    u32 unk_14;
};

struct Unk_Codec {
    u32 unk_0[2];
    s32 m_kind;
    u32 unk_C[7];
};

struct Unk_Track {
    s32 m_id;
    u32 unk_4;
};

struct Unk_Source {
    void* m_reader;
};

struct Unk_Loader {
    u8 pad_0[0xC];
    u32 m_state;
    u32 unk_10;
    Unk_Allocator* m_allocator;
    Unk_Source* m_source;
    u8 pad_1C[0x1B0];
    s32 m_count;
    Unk_Sample m_samples[8];
    u8 pad_290[4];
    Unk_Track m_tracks[7];
    u8 pad_2CC[4];
    u32 m_ids[8];
    s32 m_codecCount;
    u8 pad_2F4[0x20];
    Unk_Codec m_codecs[8];
    s32 m_codecIds[8];
    u8 pad_474[0xE4];
    u32 m_errors;
};

extern "C" {
void f_DllTitle_00012674(void* reader, u32* ready);
void f_DllTitle_000127B0(void* reader, u32 id, u32* ready);
u32 f_DllTitle_000126DC(void* reader, u32 id, const u8** data, u32* size, u32* a4, u64* a5);
void f_DllTitle_000001A8(void* to, const void* from, u32 size);
void f_DllTitle_0001269C(void* reader, u32 id);
}

//! DllTitle:0x00014924 f_DllTitle_00014924 set=fpreg
static void Fail(Unk_Loader* me, u32 error) {
    u32* errors = &me->m_errors;
    me->m_state = 7;
    *errors = me->m_errors | error;
}

extern "C" void f_DllTitle_00014924(Unk_Loader* me) {
    u32 ready;
    f_DllTitle_00012674(me->m_source->m_reader, &ready);
    if (ready == 0) {
        return;
    }
    if (me->m_count <= 0) {
        me->m_state = 1;
        return;
    }
    bool all = true;
    for (s32 i = 0; i < me->m_count; i++) {
        if (me->m_samples[i].m_data != 0) {
            continue;
        }
        u32 found;
        f_DllTitle_000127B0(me->m_source->m_reader, me->m_ids[i], &found);
        if (found == 0) {
            all = false;
            continue;
        }
        u32 flags;
        u64 time;
        const u8* data;
        u32 size;
        Unk_Source* source = me->m_source;
        u32 id = me->m_ids[i];
        if (static_cast<u8>(f_DllTitle_000126DC(source->m_reader, id, &data, &size, &flags, &time))) {
            Fail(me, 0x80);
            return;
        }
        if (size < 0x10) {
            Fail(me, 0x100);
            return;
        }
        const u32* from = reinterpret_cast<const u32*>(data);
        me->m_samples[i].m_head.unk_0 = from[0];
        me->m_samples[i].m_head.m_flags = from[1];
        me->m_samples[i].m_head.unk_8 = from[2];
        me->m_samples[i].m_head.unk_C = from[3];
        data += 0x10;
        size -= 0x10;
        me->m_samples[i].m_data = me->m_allocator->Allocate(size, 4);
        if (me->m_samples[i].m_data == 0) {
            Fail(me, 0x200);
            return;
        }
        f_DllTitle_000001A8(me->m_samples[i].m_data, data, size);
        f_DllTitle_0001269C(me->m_source->m_reader, me->m_ids[i]);
        for (s32 j = 0; j < me->m_codecCount; j++) {
            if (me->m_tracks[i].m_id == me->m_codecIds[j]) {
                Unk_Codec* codec = &me->m_codecs[j];
                if (codec != 0 && (codec->m_kind == 0 || codec->m_kind == 1) && (me->m_samples[i].m_head.m_flags & 1)) {
                    Fail(me, 0x400);
                    return;
                }
            }
        }
    }
    if (all) {
        me->m_state = 1;
    }
}
