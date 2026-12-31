// file: src/main/unsorted/sub_DllBattleMatch_000067A0.cpp
// file: src/main/unsorted/f_DllBattleMatch_000067A0__DllBattleMatch_0x000067A0.cpp
#include "types.h"
typedef unsigned long long u64;
//! DllBattleMatch:0x000067A0 f_DllBattleMatch_000067A0
// Names are guesses.
struct Unk_MatchQueue {
    u64 m_used;
    u8 m_at;
    u8 m_isReady;
};
struct Unk_MatchSystem {
    u8 pad_0[0x171bc];
    u8 m_regulation[4];
};
struct Unk_MatchGame {
    Unk_MatchSystem* m_system;
};
struct Unk_Match {
    u8 pad_0[8];
    Unk_MatchGame* m_game;
    u32 unk_C;
    u8 pad_10[0xc];
    const u8* m_result;
    u8 pad_20[0x18];
    u32 m_state;
    u8 m_isDone;
    u8 pad_3D[0xb];
    u8 m_error;
    u8 pad_49[7];
    u8 m_isSaving;
    u8 pad_51[0x17];
    u64 m_id;
    Unk_MatchQueue* m_queue;
    void* m_client;
};
extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
u32 f_DllBattleMatch_00000724(void* client, Unk_MatchQueue* queue, u32 count, u64 id);
void* f_DllBattleMatch_000003DC();
void f_DllBattleMatch_000003E4(void* system, u32 on);
void f_DllBattleMatch_00000764(void* regulation);
void f_DllBattleMatch_00000644(Unk_MatchGame* game, u32);
u32 f_DllBattleMatch_000003D4(Unk_MatchGame* game);
}
static u64 Bit(u32 at) { return 1ULL << at; }
static void Pop(Unk_MatchQueue* queue) {
    if (queue->m_at == 0) {
        queue->m_at = 0x3f;
    } else {
        queue->m_at--;
    }
    queue->m_used &= ~Bit(queue->m_at);
}
static void SetSaving(Unk_Match* me, u8 on) { me->m_isSaving = on; }
static void SetError(Unk_Match* me, u8 error) {
    if (me->m_error != 0) {
        return;
    }
    me->m_error = error;
}
static void Update(Unk_Match* me) {
    switch (me->m_state) {
    case 0:
        me->m_state = 6;
    case 6:
        if (!me->m_queue->m_isReady) {
            f_DllBattleMatch_000001BC(0, 0, 0);
        }
        Pop(me->m_queue);
        if (f_DllBattleMatch_00000724(me->m_client, me->m_queue, 0x10, me->m_id) == 0) {
            me->m_state = 0xc;
        } else {
            me->m_state = 8;
        }
        return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 13:
        return;
    case 9:
        me->m_state = *me->m_result == 3 ? 0xa : 0xe;
        return;
    case 12:
        me->m_state = 0xe;
        return;
    case 10: {
        void* regulation = me->m_game->m_system->m_regulation;
        f_DllBattleMatch_000003E4(f_DllBattleMatch_000003DC(), 1);
        f_DllBattleMatch_00000764(regulation);
        f_DllBattleMatch_00000644(me->m_game, me->unk_C);
        SetSaving(me, 1);
        me->m_state = 0xb;
        return;
    }
    case 11: {
        u32 result = f_DllBattleMatch_000003D4(me->m_game);
        if (result == 0) {
            me->m_isSaving = 0;
            f_DllBattleMatch_000003E4(f_DllBattleMatch_000003DC(), 0);
            me->m_state = 0xe;
            break; 
        }
        if (result != 1) {
            me->m_isSaving = 0;
        }
        return;
    }
    case 14:
        if (*me->m_result == 1) {
            SetError(me, 0x1a);
            me->m_isDone = 1;
            return;
        }
        SetError(me, 0x15);
        me->m_isDone = 1;
        return;
    }
}
extern "C" void f_DllBattleMatch_000067A0(Unk_Match* me) {
    Update(me);
}
