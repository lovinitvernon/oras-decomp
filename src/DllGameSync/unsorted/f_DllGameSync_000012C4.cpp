// file: src/main/unsorted/f_DllGameSync_000012C4__DllGameSync_0x000012C4.cpp
#include "types.h"
typedef unsigned long long u64;
// The step of the game sync that waits for the connection. All names but the addresses are guesses.
struct Unk_SyncSave { u8 pad_0[0x129A0]; u8 m_profile[0xD440]; u8 m_link[4]; };
struct Unk_SyncData { Unk_SyncSave* m_save; };
struct Unk_SyncGame { u8 pad_0[0x1C]; Unk_SyncData* m_data; };
struct Unk_SyncView { u8 pad_0[0x80]; void* m_child; };
struct Unk_SyncProc {
    u8 pad_0[0x24];
    u8 m_listener[0xC];
    u32 m_kind;
    u8 pad_34[0xC];
    Unk_SyncView* m_view;
    u8 pad_44[0x80];
    u32 m_error;
    u8 m_next;
    u8 pad_C9[0x17];
    u8 m_step;
    u8 m_mode;
    u8 pad_E2[0x12];
    void* m_connector;
    u8 pad_F8[0xC];
    bool m_isDone;
    u8 pad_105[0x1F];
    bool m_isStarted;
    u8 pad_125[0xC];
    bool m_isFailed;
    u8 pad_132[2];
    s32 m_wait;
};
extern "C" {
u32 f_DllGameSync_00001E04(Unk_SyncProc* me);
Unk_SyncGame* f_DllGameSync_00000238();
bool f_DllGameSync_00000248(void* link);
u32 f_DllGameSync_000001C0(void* child);
void f_DllGameSync_000001C8(void* child, u32 a);
void f_DllGameSync_00001FA4(Unk_SyncProc* me, u32 a);
void* f_DllGameSync_00000250();
void* f_DllGameSync_00000258(void* system);
u64 f_DllGameSync_00000260(void* profile);
u32 f_DllGameSync_00000268(void* profile);
u32 f_DllGameSync_00000270(void* connector, u32 kind, u64 id, void* part, u32 a);
void f_DllGameSync_00000278(void* connector, void* listener);
u32 f_DllGameSync_000002E8(void* connector, u32 a);
}
//! DllGameSync:0x000012C4 f_DllGameSync_000012C4 set=fpreg
static void CloseChild(Unk_SyncView* view) {
    if (view->m_child != 0 && !f_DllGameSync_000001C0(view->m_child)) {
        f_DllGameSync_000001C8(view->m_child, 0);
    }
}
static void SetError(Unk_SyncProc* me, u32 error) {
    me->m_error = error;
    me->m_next = me->m_step;
}
extern "C" u32 f_DllGameSync_000012C4(Unk_SyncProc* me) {
    if (!me->m_isStarted) {
        if (f_DllGameSync_00000248(f_DllGameSync_00000238()->m_data->m_save->m_link)) {
            if (me->m_wait++ >= 30) {
                me->m_wait = 0;
                CloseChild(me->m_view);
                SetError(me, 8);
                return 0x15;
            }
        } else {
            f_DllGameSync_00001FA4(me, 0);
            void* part = f_DllGameSync_00000258(f_DllGameSync_00000250());
            void* profile = f_DllGameSync_00000238()->m_data->m_save->m_profile;
            u64 id = f_DllGameSync_00000260(profile);
            u32 a = f_DllGameSync_00000268(profile);
            if (f_DllGameSync_00000270(me->m_connector, me->m_kind, id, part, a)) {
                f_DllGameSync_00000278(me->m_connector, me->m_listener);
                me->m_isFailed = false;
                if (f_DllGameSync_000002E8(me->m_connector, 0)) {
                    me->m_isStarted = true;
                    me->m_isDone = false;
                } else {
                    f_DllGameSync_00001E04(me);
                    me->m_isStarted = false;
                    me->m_isDone = false;
                    return me->m_step;
                }
            }
        }
    } else if (!me->m_isDone) {
        if (me->m_mode == 4) {
            if (f_DllGameSync_00001E04(me)) {
                me->m_isStarted = false;
                me->m_isDone = false;
                return me->m_step;
            }
        } else if (me->m_isFailed) {
            if (me->m_wait++ >= 30) {
                if (f_DllGameSync_00001E04(me)) {
                    me->m_wait = 0;
                    me->m_isStarted = false;
                    me->m_isDone = false;
                    me->m_isFailed = false;
                    SetError(me, 8);
                    CloseChild(me->m_view);
                    return 0x15;
                }
            }
        }
    } else {
        if (f_DllGameSync_00001E04(me)) {
            me->m_isStarted = false;
            me->m_isDone = false;
            return 4;
        }
    }
    return 5;
}
