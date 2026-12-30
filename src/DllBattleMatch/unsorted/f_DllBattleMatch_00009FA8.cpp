// file: src/main/unsorted/f_DllBattleMatch_00009FA8.cpp
#include "types.h"
struct Unk_Heap;
struct Unk_Manager;
struct Unk_MatchSave { u8 pad_0[0x3994]; u8 m_team[1]; };
struct Unk_MatchData { Unk_MatchSave* m_save; };
struct Unk_MatchGame { u8 pad_0[0x18]; Unk_Manager* m_events; Unk_MatchData* m_data; };
extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
void* f_DllBattleMatch_000001E4(u32 size, Unk_Heap* heap);
void* f_DllBattleMatch_0000023C(void* view);
void f_DllBattleMatch_00000314(void* text, u32 a1, u32 a2, bool a3);
bool f_DllBattleMatch_00000404(void* team, void* heap);
Unk_Heap* f_DllBattleMatch_00000924(Unk_Manager* events);
void f_DllBattleMatch_0000EA74(void* self, u32 kind);
u32 f_DllBattleMatch_0000E74C(void* self, u32 rule);
void f_DllBattleMatch_0000ED6C(void* view, u32 text, u32 a2);
void f_DllBattleMatch_0000F3B0(void* view, u32 kind);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllBattleMatch_000001E4(size, heap); }
class t_DllBattleMatch_0000092C {
public:
    t_DllBattleMatch_0000092C(Unk_Heap* heap);
    virtual ~t_DllBattleMatch_0000092C();
    virtual bool v2();
    virtual void v3();
    virtual s32 v4();
    virtual void v5();
    u8 unk_4[0x18];
};
namespace app {
namespace errorevent {
class FatalErrorEvent : public t_DllBattleMatch_0000092C {
public:
    FatalErrorEvent(Unk_Heap* heap) : t_DllBattleMatch_0000092C(heap) {}
    virtual ~FatalErrorEvent();
};
}
}
extern "C" void f_DllBattleMatch_00000934(Unk_Manager* events, t_DllBattleMatch_0000092C* event);
namespace netapp {
namespace battle_match {
namespace proc {
class ProcSelectRule {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(s32 rule);
    Unk_MatchGame* m_game;
    u32 unk_8;
    void* m_heap;
    u8 pad_10[0xC];
    u8* m_mode;
    u8 pad_20[0x1C];
    u8 m_done;
    u8 pad_3D[0xB];
    u8 m_next;
    u8 unk_49;
    u8 m_rule;
    u8 pad_4B[0xD];
    void* m_message;
    void* m_text;
    u8 unk_60;
    void SetRule(const u8& rule) { m_rule = rule; }
    void Finish(u8 next) {
        if (m_next == 0) {
            m_next = next;
        }
        m_done = 1;
    }
    void Retry(u8 rule, u32 next) {
        SetRule(rule);
        SetNext(next);
        m_done = 1;
    }
    void SetNext(u8 next) {
        if (m_next == 0) {
            m_next = next;
        }
    }
};
}
}
}
static inline void Mark(u8* const& mode, u8 kind) {
    mode[1] = kind;
}
static inline void Print(void* view, const bool& wait) {
    f_DllBattleMatch_00000314(f_DllBattleMatch_0000023C(view), 0, 0x1BC, wait);
}
static inline void Raise(Unk_Manager* events) {
    f_DllBattleMatch_00000934(events, new (f_DllBattleMatch_00000924(events)) app::errorevent::FatalErrorEvent(f_DllBattleMatch_00000924(events)));
}
namespace netapp {
namespace battle_match {
namespace proc {
//! DllBattleMatch:0x00009FA8 _ZN6netapp12battle_match4proc14ProcSelectRule3vf5Ei set=fpreg
void ProcSelectRule::vf5(s32 rule) {
    if (rule >= 5) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    u32 answer = 1;
    switch (rule) {
    case 0:
        SetRule(2);
        answer = f_DllBattleMatch_0000E74C(this, 0);
        break;
    case 1:
        m_rule = 3;
        answer = f_DllBattleMatch_0000E74C(this, 1);
        break;
    case 2:
        SetRule(4);
        answer = f_DllBattleMatch_0000E74C(this, 2);
        break;
    case 3:
        SetRule(5);
        answer = f_DllBattleMatch_0000E74C(this, 3);
        break;
    case 4:
        SetRule(6);
        answer = f_DllBattleMatch_0000E74C(this, 4);
        break;
    }
    if (answer == 2) {
        Raise(m_game->m_events);
        SetNext(0x31);
        m_done = 1;
    } else if (answer == 1) {
        f_DllBattleMatch_0000F3B0(m_message, 0xF);
        f_DllBattleMatch_0000ED6C(m_message, 0x58, 1);
        Mark(m_mode, 0xFF);
        SetRule(7);
        SetNext(1);
        m_done = 1;
        unk_60 = 1;
    } else {
        f_DllBattleMatch_0000F3B0(m_message, 0xD);
        switch (*m_mode) {
        case 1:
            if (f_DllBattleMatch_00000404(m_game->m_data->m_save->m_team, m_heap)) {
                Finish(5);
            } else {
                f_DllBattleMatch_0000EA74(this, 2);
                Retry(3, 0xB);
            }
            Print(m_text, false);
            break;
        case 2:
            SetNext(0xD);
            m_done = 1;
            break;
        }
    }
}
}
}
}
