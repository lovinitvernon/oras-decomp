// file: src/main/unsorted/f_DllReport_00001658__DllReport_0x00001658.cpp
#include "types.h"
// A step of the report screen. All names but the addresses are guesses.
struct Unk_Save { u8* m_data; };
struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Save* m_save;
};
struct Unk_Pair { u32 unk_0; u32 unk_4; };
struct Unk_Timer {
    u8 m_done;
    u32 m_time;
};
struct Unk_Step {
    u8 m_ready;
    u8 pad_1[0xB];
    u32 m_length;
};
struct Unk_Report {
    u8 pad_0[4];
    Unk_Game* m_game;
    Unk_Save* m_save;
    u8 pad_C[4];
    void* m_10;
    u8 pad_14[0x18];
    void* m_2C;
    u8 pad_30[8];
    void* m_38;
    u8 pad_3C[8];
    Unk_Step m_step;
    u8 pad_54[0x28];
    u32 m_source;
    u32 m_80;
    u32 m_84;
    void* m_buffer;
    u32 m_8C;
    u32 m_90;
    u8 pad_94[0xC];
    Unk_Timer m_timer;
    u8 pad_A8[4];
    Unk_Pair m_AC;
    u32 pad_B4;
    u32 m_B8;
};
extern "C" {
void f_DllReport_00000398(void*);
void* f_DllReport_000003A0();
void f_DllReport_000003A8(void*);
u32 f_DllReport_000003B0(void*);
u32 f_DllReport_000003B8(void* records, u32 id);
u32 f_DllReport_000003C0(void* records, u32 id, u32 add);
void f_DllReport_000003C8(void* records, u32 id, u32 value);
void* f_DllReport_00000350(u32 id);
void f_DllReport_00000208(void* allocation);
u32 f_DllReport_00000360(u32 size);
void* f_DllReport_00000378(void* heap, u32 size);
void f_DllReport_00000390(Unk_Save* save, void* memory, void* heap, u32 a);
void f_DllReport_00000380(void* out, void* memory, u32 size);
u32 f_DllReport_000003D0(void*);
u32 f_DllReport_000003D8();
void* f_DllReport_000003E0(u32, void*, u32, u32, u32, u8, u32, Unk_Pair*);
void* f_DllReport_000003E8(void*);
u32 f_DllReport_000003F0(void*);
u32 f_DllReport_00000188(void*);
void f_DllReport_00001858(void*, u32, u32, void*, u32);
}
//! DllReport:0x00001658 f_DllReport_00001658 set=fpreg
static void CountReport(Unk_Report* self) {
    void* records = self->m_game->m_save->m_data + 0x1C8D4;
    u32 now = f_DllReport_000003B8(records, 0x3F);
    u32 total = f_DllReport_000003B8(records, 0x41);
    u32 sum = f_DllReport_000003C0(records, 0x41, now);
    if (now + total != sum) {
        self->m_B8 = sum - total;
        f_DllReport_000003C8(records, 0x3F, now - self->m_B8);
    } else {
        self->m_B8 = now;
        f_DllReport_000003C8(records, 0x3F, 0);
    }
}
static void Pack(Unk_Report* self) {
    void* heap = f_DllReport_00000350(9);
    if (self->m_buffer != 0) {
        f_DllReport_00000208(self->m_buffer);
        self->m_buffer = 0;
    }
    u32 size = f_DllReport_00000360(self->m_source);
    void* memory = f_DllReport_00000378(heap, self->m_source);
    self->m_buffer = f_DllReport_00000378(heap, size);
    f_DllReport_00000390(self->m_game->m_save, memory, heap, 0);
    f_DllReport_00000380(self->m_buffer, memory, self->m_source);
    f_DllReport_00000208(memory);
}
static void Clear(u8& flag, u8 value) {
    flag = value;
}
static void ClearFlags(Unk_Report* self, u8 none) {
    Clear(self->m_step.m_ready, none);
    Clear(self->m_timer.m_done, none);
}
static u32 Wait(Unk_Report* self, const u32& step, u32 time, u8 none, u32 next) {
    Unk_Timer& timer = self->m_timer;
    timer.m_time = time;
    self->m_step.m_length = step;
    ClearFlags(self, none);
    return next;
}
extern "C" u32 f_DllReport_00001658(Unk_Report* self) {
    f_DllReport_00000398(self->m_10);
    f_DllReport_000003A8(f_DllReport_000003A0());
    if (f_DllReport_000003B0(self->m_game->m_save->m_data + 0x1FDE0) != 0) {
        CountReport(self);
        Pack(self);
    }
    Unk_Pair* extra = 0;
    u32 kind = f_DllReport_000003D0(self->m_save->m_data + 0x1FDE0);
    if (self->m_90 != 0) {
        extra = &self->m_AC;
    }
    if (f_DllReport_000003F0(f_DllReport_000003E8(f_DllReport_000003E0(self->m_84, self->m_buffer, self->m_source, self->m_8C, self->m_80, kind, f_DllReport_000003D8(), extra))) != 0) {
        f_DllReport_00001858(self->m_38, 2, f_DllReport_00000188(self->m_2C), self->m_10, 0);
    }
    u16 none = 0;
    return Wait(self, 12, 30, none, 5);
}
