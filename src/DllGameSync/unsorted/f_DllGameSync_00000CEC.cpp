// file: src/main/unsorted/f_DllGameSync_00000CEC__DllGameSync_0x00000CEC.cpp
#include "types.h"
typedef unsigned long long u64;
// The step of the game sync that starts the connection. All names but the addresses are guesses.
struct Unk_SyncSave { u8 pad_0[0xEB0]; u8 m_block[0x11AF0]; u8 m_profile[0xD440]; u8 m_link[4]; };
struct Unk_SyncData { Unk_SyncSave* m_save; u8 pad_4[0x14]; void* m_saver; };
struct Unk_SyncGame { u8 pad_0[0x1C]; Unk_SyncData* m_data; };
struct Unk_SyncView { u8 pad_0[0x80]; void* m_child; };
struct Unk_SyncWork { u8 pad_0[0x1A4]; u16 m_flags; };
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
    u8 pad_C9[0x13];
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
    u8 pad_100[0x34];
    s32 m_wait;
};
extern "C" {
bool f_DllGameSync_00001E04(Unk_SyncProc* me);
Unk_SyncGame* f_DllGameSync_00000238();
bool f_DllGameSync_00000248(void* link);
bool f_DllGameSync_000001C0(void* child);
void f_DllGameSync_000001C8(void* child, u32 a);
void f_DllGameSync_00001FA4(Unk_SyncProc* me, u32 a);
void* f_DllGameSync_00000250();
void* f_DllGameSync_00000258(void* system);
u64 f_DllGameSync_00000260(void* profile);
u32 f_DllGameSync_00000268(void* profile);
u32 f_DllGameSync_00000270(void* connector, u32 kind, u64 id, void* part, u32 a);
void f_DllGameSync_00000278(void* connector, void* listener);
u32 f_DllGameSync_00000280();
void f_DllGameSync_00000288(void* connector, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllGameSync_00002104(Unk_SyncView* view, u32 a, u32 b, u32 c);
void f_DllGameSync_00000290(void* saver);
void f_DllGameSync_00000298(void* saver, void* block);
void f_DllGameSync_000002A0(Unk_SyncData* data, void* heap);
u32 f_DllGameSync_000002A8(Unk_SyncData* data);
void f_DllGameSync_00000190(u32 sound, u32 a, s32 b, u32 c);
}
//! DllGameSync:0x00000CEC f_DllGameSync_00000CEC set=fpreg
static void CloseChild(Unk_SyncView* view) {
    if (view->m_child != 0 && !f_DllGameSync_000001C0(view->m_child)) {
        f_DllGameSync_000001C8(view->m_child, 0);
    }
}
static u32 Start(Unk_SyncProc* me, void* part) {
    void* profile = f_DllGameSync_00000238()->m_data->m_save->m_profile;
    u64 id = f_DllGameSync_00000260(profile);
    u32 a = f_DllGameSync_00000268(profile);
    return f_DllGameSync_00000270(me->m_connector, me->m_kind, id, part, a);
}
extern "C" u32 f_DllGameSync_00000CEC(Unk_SyncProc* me) {
    switch (me->m_mode) {
    case 0:
        if (f_DllGameSync_00000248(f_DllGameSync_00000238()->m_data->m_save->m_link)) {
            if (me->m_wait++ >= 30) {
                me->m_wait = 0;
                CloseChild(me->m_view);
                me->m_error = 9;
                me->m_next = me->m_step;
                return 0x15;
            }
        } else {
            f_DllGameSync_00001FA4(me, 1);
            if (Start(me, f_DllGameSync_00000258(f_DllGameSync_00000250()))) {
                f_DllGameSync_00000278(me->m_connector, me->m_listener);
                u32 b = f_DllGameSync_00000280();
                f_DllGameSync_00000288(me->m_connector, me->unk_F8, me->unk_E8, me->unk_FC, me->unk_EC, b);
                me->m_mode = 1;
            } else {
                me->m_mode = 4;
            }
        }
        break;
    case 1:
        break;
    case 2:
        if (f_DllGameSync_00001E04(me)) {
            f_DllGameSync_00002104(me->m_view, 4, 0, 0);
            me->m_mode = 3;
            me->m_work->m_flags |= 1;
            Unk_SyncData* data = f_DllGameSync_00000238()->m_data;
            void* saver = data->m_saver;
            f_DllGameSync_00000290(saver);
            f_DllGameSync_00000298(saver, data->m_save->m_block);
            f_DllGameSync_000002A0(data, me->m_heap);
        }
        break;
    case 3:
        switch (f_DllGameSync_000002A8(f_DllGameSync_00000238()->m_data)) {
        case 0:
            CloseChild(me->m_view);
            me->m_mode = 0;
            me->m_step = 1;
            me->m_error = 5;
            me->m_next = me->m_step;
            f_DllGameSync_00000190(0x60023, 0, -1, 0);
            return 0x15;
        case 1:
            break;
        default:
            me->m_mode = 0;
            me->m_step = 1;
            return me->m_step;
        }
        break;
    case 4:
        if (f_DllGameSync_00001E04(me)) {
            return me->m_step;
        }
        break;
    }
    return 2;
}
