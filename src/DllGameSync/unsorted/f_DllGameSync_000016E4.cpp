// file: src/main/unsorted/f_DllGameSync_000016E4__DllGameSync_0x000016E4.cpp
#include "types.h"
typedef unsigned long long u64;
// The step of the game sync that sends the save. All names but the addresses are guesses.
struct Unk_SyncSave { u8 pad_0[0xEB0]; u8 m_block[0x11AF0]; u8 m_profile[0x9F34]; u8 m_coins[0x350C]; u8 m_link[4]; };
struct Unk_SyncData { Unk_SyncSave* m_save; u8 pad_4[0x14]; void* m_saver; };
struct Unk_SyncGame { u8 pad_0[0x1C]; Unk_SyncData* m_data; };
struct Unk_SyncView { u8 pad_0[0x80]; void* m_child; };
struct Unk_SyncWork { u8 m_isReady; u8 pad_1[0x1A3]; u16 m_flags; };
struct Unk_SyncProc {
    u8 pad_0[0x24];
    u8 m_listener[8];
    void* m_heap;
    u32 m_kind;
    u8 pad_34[0xC];
    Unk_SyncView* m_view;
    u8 pad_44[0x80];
    u32 m_error;
    u8 m_next;
    u8 pad_C9[0x12];
    bool m_isSaving;
    Unk_SyncWork* m_work;
    u8 m_step;
    u8 m_mode;
    u8 pad_E2[6];
    u32 unk_E8;
    u32 unk_EC;
    u8 pad_F0[4];
    void* m_connector;
    u32 unk_F8;
    u32 unk_FC;
    u32 m_hasReport;
    u8 pad_104[0x14];
    u8 m_report[0x14];
    u32 m_spent;
    u8 pad_130[4];
    s32 m_wait;
};
extern "C" {
bool f_DllGameSync_00001E04(Unk_SyncProc* me);
Unk_SyncGame* f_DllGameSync_00000238();
bool f_DllGameSync_00000248(void* link);
bool f_DllGameSync_000001C0(void* child);
void f_DllGameSync_000001C8(void* child, u32 a);
void* f_DllGameSync_000001E8();
bool f_DllGameSync_000001F0(void* system);
void f_DllGameSync_00001FA4(Unk_SyncProc* me, u32 a);
void* f_DllGameSync_00000250();
void* f_DllGameSync_00000258(void* system);
u64 f_DllGameSync_00000260(void* profile);
u32 f_DllGameSync_00000268(void* profile);
u32 f_DllGameSync_00000270(void* connector, u32 kind, u64 id, void* part, u32 a);
void f_DllGameSync_00000278(void* connector, void* listener);
u32 f_DllGameSync_00000280();
void f_DllGameSync_00002104(Unk_SyncView* view, u32 a, u32 b, u32 c);
void f_DllGameSync_00000290(void* saver);
void f_DllGameSync_00000298(void* saver, void* block);
void f_DllGameSync_000002A0(Unk_SyncData* data, void* heap);
u32 f_DllGameSync_000002A8(Unk_SyncData* data);
s32 f_DllGameSync_00000308(void* coins, u32 kind);
s32 f_DllGameSync_00000310(void* coins, u32 kind, s32 more);
void f_DllGameSync_00000318(void* coins, u32 kind, s32 value);
u32 f_DllGameSync_00000320(void* link);
u32 f_DllGameSync_00000328(void* connector, u32 a, u32 b, u32 c, u32 d, u8 e, u32 f, void* report);
}
//! DllGameSync:0x000016E4 f_DllGameSync_000016E4 set=fpreg
static u64 GetId(void*& profile) {
    profile = f_DllGameSync_00000238()->m_data->m_save->m_profile;
    return f_DllGameSync_00000260(profile);
}
static void CloseChild(Unk_SyncView* view) {
    if (view->m_child != 0 && !f_DllGameSync_000001C0(view->m_child)) {
        f_DllGameSync_000001C8(view->m_child, 0);
    }
}
static void Save(Unk_SyncProc* me) {
    Unk_SyncData* data = f_DllGameSync_00000238()->m_data;
    void* saver = data->m_saver;
    f_DllGameSync_00000290(saver);
    f_DllGameSync_00000298(saver, data->m_save->m_block);
    f_DllGameSync_000002A0(data, me->m_heap);
}
static u32 WaitSave(Unk_SyncProc* me) {
    if (!me->m_isSaving) {
        Save(me);
        me->m_isSaving = true;
        return 1;
    }
    u32 state = f_DllGameSync_000002A8(f_DllGameSync_00000238()->m_data);
    if (state != 1) {
        me->m_isSaving = false;
    }
    return state;
}
static void MoveCoins(Unk_SyncProc* me) {
    void* coins = f_DllGameSync_00000238()->m_data->m_save->m_coins;
    s32 now = f_DllGameSync_00000308(coins, 0x3F);
    s32 total = f_DllGameSync_00000308(coins, 0x41);
    s32 next = f_DllGameSync_00000310(coins, 0x41, now);
    if (now + total != next) {
        s32 moved = next - total;
        me->m_spent = moved;
        f_DllGameSync_00000318(coins, 0x3F, now - moved);
    } else {
        me->m_spent = now;
        f_DllGameSync_00000318(coins, 0x3F, 0);
    }
}
static bool Connect(Unk_SyncProc* me, u64 id, void* part, void* profile) {
    return f_DllGameSync_00000270(me->m_connector, me->m_kind, id, part, f_DllGameSync_00000268(profile)) != 0;
}
extern "C" u32 f_DllGameSync_000016E4(Unk_SyncProc* me) {
    if (f_DllGameSync_00000248(f_DllGameSync_00000238()->m_data->m_save->m_link)) {
        if (me->m_wait++ >= 30) {
            me->m_wait = 0;
            CloseChild(me->m_view);
            me->m_error = 8;
            me->m_next = me->m_step;
            return 0x15;
        }
        return 4;
    }
    u32 state = WaitSave(me);
    if (state == 1) {
        return 4;
    }
    if (state != 0) {
        return me->m_step;
    }
    if (!f_DllGameSync_000001F0(f_DllGameSync_000001E8())) {
        if (me->m_work->m_isReady != 0) {
            f_DllGameSync_00002104(me->m_view, 9, 0, 0);
            if (me->m_work->m_flags & 8) {
                MoveCoins(me);
            }
            f_DllGameSync_00001FA4(me, 1);
            void* part = f_DllGameSync_00000258(f_DllGameSync_00000250());
            void* profile;
            u64 id = GetId(profile);
            u32 count = f_DllGameSync_00000320(f_DllGameSync_00000238()->m_data->m_save->m_link);
            if (Connect(me, id, part, profile)) {
                void* report = 0;
                if (me->m_hasReport != 0) {
                    report = me->m_report;
                }
                f_DllGameSync_00000278(me->m_connector, me->m_listener);
                u32 b = f_DllGameSync_00000280();
                if (f_DllGameSync_00000328(me->m_connector, me->unk_F8, me->unk_E8, me->unk_FC, me->unk_EC, count, b, report)) {
                    return 9;
                }
                f_DllGameSync_00001E04(me);
                return me->m_step;
            }
        } else {
            me->m_error = 1;
            me->m_next = me->m_step;
            CloseChild(me->m_view);
            return 0x15;
        }
    }
    return me->m_step;
}
