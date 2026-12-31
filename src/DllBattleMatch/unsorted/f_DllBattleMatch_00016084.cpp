// file: src/main/unsorted/_ZN6netapp12battle_match4proc21ProcCheckPokeOpponent3vf3Ev__DllBattleMatch_0x00016084.cpp
#include "types.h"
//! DllBattleMatch:0x00016084 _ZN6netapp12battle_match4proc21ProcCheckPokeOpponent3vf3Ev set=fpreg
// Class names are the game's; every other name is a guess.
struct Unk_Owner { u8 unk_0[0x1C]; void* save; };
struct Unk_Mode { u8 kind; u8 unk_1[3]; u32 unk_4; u32 unk_8; };
struct Unk_Rule {
    u8 unk_0[6];
    u8 unk_6;
    u8 unk_7;
    u8 unk_8[0x185];
    u8 unk_18D;
    u8 unk_18E[8];
    u8 unk_196;
    u8 unk_197;
    u8 unk_198;
    u8 unk_199;
    u8 unk_19A;
    u8 unk_19B;
};
struct Unk_RuleKey { u8 values[8]; };
extern "C" {
bool f_DllBattleMatch_00000BF4(void*, void*, u32, Unk_Rule*);
bool f_DllBattleMatch_00000BFC(void*);
bool f_DllBattleMatch_00000CB4(void*, u32, u32);
s8 f_DllBattleMatch_00000CBC(void*);
bool f_DllBattleMatch_00016358(void*);
void* f_DllBattleMatch_00000414(u32, void*, u32);
void* f_DllBattleMatch_00000C0C(void*);
const void* f_DllBattleMatch_00000CC4(void*);
s32 f_DllBattleMatch_00000C2C(const void*, const void*, u32);
void f_DllBattleMatch_00000BC4(void*);
void* f_DllBattleMatch_000009D4(void*);
void f_DllBattleMatch_000009DC(void*, u32);
void f_DllBattleMatch_000007DC(void*);
bool f_DllBattleMatch_000009E4(void*, u32);
bool f_DllBattleMatch_0000EB04(void*, u32);
void f_DllBattleMatch_00000BB4(void*);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllBattleMatch_00000414(size, heap, 1); }
class t_DllBattleMatch_00000BDC {
public:
    t_DllBattleMatch_00000BDC(void* heap);
    virtual ~t_DllBattleMatch_00000BDC();
    u8 unk_4[0x9C];
};
extern "C" {
void f_DllBattleMatch_00000BE4(t_DllBattleMatch_00000BDC*, Unk_Rule*);
u32 f_DllBattleMatch_00000BEC(t_DllBattleMatch_00000BDC*, void*, u32, u32);
}
namespace netapp { namespace battle_match { namespace proc {
class ProcCheckPokeOpponent {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual bool vf3();
    void SetStep(const u32& step) { m_step = step; }
    void End(u8 next) {
        if (m_next == 0) {
            m_next = next;
        }
        m_done = true;
    }
    Unk_Owner* m_owner; void* unk_8; void* m_heap; u32 unk_10; void* m_views; void* m_net; Unk_Mode* m_mode;
    u32 m_party; Unk_Rule* m_rule; u8 unk_28[0x10]; u32 m_step; bool m_done; u8 unk_3D[3]; u32 m_clock[2]; u8 m_next;
};
static bool Begin(ProcCheckPokeOpponent* me) {
    return f_DllBattleMatch_00000BF4(me->m_net, me->m_owner->save, me->m_party, me->m_rule);
}
static u32 CheckParty(ProcCheckPokeOpponent* me) {
    t_DllBattleMatch_00000BDC* check = new (me->m_heap) t_DllBattleMatch_00000BDC(me->m_heap);
    f_DllBattleMatch_00000BE4(check, me->m_rule);
    u32 result = f_DllBattleMatch_00000BEC(check, f_DllBattleMatch_00000C0C(me->m_net), 0, 0);
    delete check;
    return result;
}
static bool IsOtherRule(ProcCheckPokeOpponent* me) {
    Unk_RuleKey key;
    key.values[0] = me->m_rule->unk_6;
    key.values[1] = me->m_rule->unk_7;
    key.values[2] = me->m_rule->unk_18D;
    key.values[3] = me->m_rule->unk_196;
    key.values[4] = me->m_rule->unk_197;
    key.values[5] = me->m_rule->unk_199;
    key.values[6] = me->m_rule->unk_19A;
    key.values[7] = me->m_rule->unk_19B;
    return f_DllBattleMatch_00000C2C(&key, f_DllBattleMatch_00000CC4(me->m_net), 8) != 0;
}
bool ProcCheckPokeOpponent::vf3() {
    switch (m_step) {
    case 0:
        if (Begin(this)) {
            SetStep(1);
        }
        break;
    case 1:
        if (f_DllBattleMatch_00000BFC(m_net)) {
            if (m_mode->kind == 1 || m_mode->kind == 2) {
                m_step = 2;
            } else {
                m_step = 5;
            }
        }
        break;
    case 2:
        if (f_DllBattleMatch_00000CB4(m_net, m_mode->unk_4, m_mode->unk_8)) {
            m_step = 3;
        }
        break;
    case 3:
        if (f_DllBattleMatch_00000CBC(m_net)) {
            m_step = 4;
        }
        break;
    case 4:
        if (f_DllBattleMatch_00016358(this)) {
            m_step = 5;
        } else {
            End(0x1A);
        }
        break;
    case 5:
        if (CheckParty(this) != 0 || IsOtherRule(this)) {
            End(0x1A);
        } else {
            f_DllBattleMatch_00000BC4(m_net);
            m_step = 6;
        }
        break;
    case 6:
        f_DllBattleMatch_000009DC(f_DllBattleMatch_000009D4(m_net), 0x16);
        m_step = 7;
        f_DllBattleMatch_000007DC(m_clock);
        break;
    case 7:
        if (f_DllBattleMatch_000009E4(f_DllBattleMatch_000009D4(m_net), 0x16)) {
            End(0x1D);
        }
        if (f_DllBattleMatch_0000EB04(this, 0x7530)) {
            for (s32 i = 0; i < 2; i++) {
                f_DllBattleMatch_00000BB4(m_net);
            }
            End(0x1A);
        }
        break;
    }
    return m_done == 1;
}
}}}
