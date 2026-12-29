// file: src/main/unsorted/_ZN6netapp12battle_match4proc7ProcPgl3vf3Ev__DllBattleMatch_0x00018588.cpp
#include "types.h"
// Class names are the game's; every other name is a guess.
//! DllBattleMatch:0x00018588 _ZN6netapp12battle_match4proc7ProcPgl3vf3Ev set=fpreg
struct Unk_Save { u8 unk_0[0x129A0]; u8 profile[0xD440]; u8 link[4]; };
struct Unk_SaveHolder { Unk_Save* save; };
struct Unk_Owner { u8 unk_0[0x1C]; Unk_SaveHolder* holder; };
struct Unk_Views { u8 unk_0[0xCC]; void* cursor; u8 busy; };
struct Unk_Mode { u8 kind; u8 unk_1[0x38]; u8 isRanked; };
struct Unk_PglListener { u32 unk_0; };
extern "C" {
void* f_DllBattleMatch_000006C4();
u8 f_DllBattleMatch_000006F4(void*);
void* f_DllBattleMatch_000006FC(void*);
bool f_DllBattleMatch_00000704(void* connector, void* heap, void* a, void* b, void* part, u32 lang);
void f_DllBattleMatch_000006EC(void*, void*);
bool f_DllBattleMatch_00000D74(void*);
bool f_DllBattleMatch_00000D7C(void*, u32);
bool f_DllBattleMatch_0000EB04(void*, u32);
void f_DllBattleMatch_0000ED6C(void*, u32, u32);
void f_DllBattleMatch_000005CC(void*, bool);
void* f_DllBattleMatch_000005D4(void*);
void* f_DllBattleMatch_0000023C(void*);
u32 f_DllBattleMatch_000005DC(void*);
void f_DllBattleMatch_000001C4(void*, u32);
extern const u32 data_DllBattleMatch_0001D018[];
}
namespace netapp { namespace battle_match { namespace proc {
class ProcPgl {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual bool vf3();
    void SetDone(u8 on) { m_done = on; }
    void SetNext(u8 next) {
        if (m_next != 0) {
            return;
        }
        m_next = next;
    }
    void EndAs(u8 next, u8 kind) {
        End(next);
        m_kind = kind;
    }
    void End(u8 next) {
        if (m_next == 0) {
            m_next = next;
        }
        m_done = true;
    }
    Unk_Owner* m_owner; Unk_SaveHolder* m_root; void* m_heap; u32 unk_10; Unk_Views* m_views; void* m_net; Unk_Mode* m_mode;
    u8 unk_20[0x18]; u32 m_step; bool m_done; u8 unk_3D[0xB]; u8 m_next; u8 unk_49; u8 m_kind; u8 unk_4B[9];
    Unk_PglListener m_listener; void* m_view; u32 unk_5C; u8 m_isAnswered; u8 m_message; u8 unk_62[2];
    void* m_connector; void* unk_68; void* unk_6C;
};
static void Hide(Unk_Views* views) {
    views->busy = 0;
    f_DllBattleMatch_000005CC(views->cursor, false);
}
static bool IsReady(void* view) {
    if (f_DllBattleMatch_000005DC(f_DllBattleMatch_0000023C(f_DllBattleMatch_000005D4(view))) != 4) {
        return false;
    }
    f_DllBattleMatch_000001C4(view, 1);
    return true;
}
bool ProcPgl::vf3() {
    if (m_net == 0) {
        m_step = 5;
        if (m_mode->kind == 3) {
            End(0x21);
        } else if (m_mode->isRanked) {
            End(0xD);
        } else {
            End(0xC);
        }
    }
    switch (m_step) {
    case 0: {
        void* part = f_DllBattleMatch_000006C4();
        u8 lang = f_DllBattleMatch_000006F4(m_owner->holder->save->profile);
        bool isOk = f_DllBattleMatch_00000704(m_connector, m_heap, unk_68, unk_6C, f_DllBattleMatch_000006FC(part), lang);
        f_DllBattleMatch_000006EC(m_connector, &m_listener);
        if (isOk) {
            m_step = 1;
            break;
        }
        m_step = 4;
        break;
    }
    case 1:
        if (!f_DllBattleMatch_00000D74(m_root->save->link)) {
            m_isAnswered = 1;
            m_step = 2;
        } else if (f_DllBattleMatch_00000D7C(m_connector, m_mode->kind == 3 ? 2 : 1)) {
            m_step = 2;
        } else {
            m_step = 4;
        }
        break;
    case 2:
        if (m_isAnswered == 1 && f_DllBattleMatch_0000EB04(this, 1000)) {
            f_DllBattleMatch_0000ED6C(m_view, data_DllBattleMatch_0001D018[m_message], 1);
            Hide(m_views);
            m_step = 3;
        }
        break;
    case 4:
        f_DllBattleMatch_0000ED6C(m_view, 0x1D, 1);
        Hide(m_views);
        m_step = 3;
        break;
    case 3: {
        if (IsReady(m_view)) {
            EndAs(1, 7);
            m_step = 5;
        }
        break;
    }
    }
    if (m_done != 1) {
        return false;
    }
    return (m_isAnswered != 0) || f_DllBattleMatch_0000EB04(this, 1000);
}
}}}
