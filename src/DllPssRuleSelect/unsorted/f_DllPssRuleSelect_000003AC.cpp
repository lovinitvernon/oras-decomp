// file: src/main/unsorted/f_DllPssRuleSelect_000003AC__DllPssRuleSelect_0x000003AC.cpp
#include "types.h"

// Checks the party (and the single Pokemon) against the regulation and shows why it is refused. Every name
// is a guess: only the offsets, the values and the calls are the game's.
struct Unk_Pokemon;
struct Unk_PartyHolder;
struct Unk_RuleTeam {
    u8 pad_0[0x14];
    Unk_PartyHolder* m_holder;
    Unk_Pokemon* m_pokemon;
    u8 pad_1C[8];
    s8 m_kind;
};
struct Unk_RuleText {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};
struct Unk_RuleFrame {
    u8 pad_0[0x7C];
    Unk_RuleText* m_text;
    void* m_words;
    u8 pad_84[0x20B];
    u8 unk_28F;
    u8 pad_290;
    s8 unk_291;
};
struct Unk_RuleWork {
    u32 unk_0;
    Unk_RuleFrame* m_frame;
    u32 unk_8;
    void* m_heap;
    u8 pad_10[0x10];
    Unk_RuleTeam* m_team;
    u32 unk_24;
    void* m_rule;
};
class t_DllPssRuleSelect_000001B0 {
public:
    ~t_DllPssRuleSelect_000001B0();
    static void operator delete(void* memory);
};
extern "C" void f_DllPssRuleSelect_000001E0(void* regulation);
class t_DllPssRuleSelect_00000180 {
public:
    t_DllPssRuleSelect_00000180(void* heap);
    ~t_DllPssRuleSelect_00000180() { f_DllPssRuleSelect_000001E0(this); }
    u8 pad_0[0xA0];
};
extern "C" {
void f_DllPssRuleSelect_00000188(t_DllPssRuleSelect_00000180* regulation, void* rule, s32 kind);
bool f_DllPssRuleSelect_00000190(Unk_PartyHolder* holder, void* heap);
t_DllPssRuleSelect_000001B0* f_DllPssRuleSelect_00000198(Unk_PartyHolder* holder, void* heap);
u32 f_DllPssRuleSelect_000001A0(t_DllPssRuleSelect_00000180* regulation, void* party, u32 a, u32 b);
u32 f_DllPssRuleSelect_000001A8(t_DllPssRuleSelect_00000180* regulation, void* party, u32 a);
void f_DllPssRuleSelect_000001B8(void* memory);
void f_DllPssRuleSelect_000001C0(void* words, u32 a);
void f_DllPssRuleSelect_000001C8(void* words, void* party, void* a, s32 b);
void f_DllPssRuleSelect_000001D0(void* frame, u32 a, u32 b, u32 c);
void f_DllPssRuleSelect_000001D8(void* words, void* party, void* a, void* b, u32 at, s32 c);
}
inline void t_DllPssRuleSelect_000001B0::operator delete(void* memory) {
    f_DllPssRuleSelect_000001B8(memory);
}

//! DllPssRuleSelect:0x000003AC f_DllPssRuleSelect_000003AC set=fpreg

static s32 GetCount(const Unk_RuleFrame* frame) {
    return frame->unk_291;
}

static void ShowRefusal(Unk_RuleFrame* frame, void* party) {
    f_DllPssRuleSelect_000001C0(frame->m_words, 0x68);
    f_DllPssRuleSelect_000001C8(frame->m_words, party, frame->m_text->unk_4, GetCount(frame));
    f_DllPssRuleSelect_000001D0(frame, 1, 0x10, 0x15D);
    f_DllPssRuleSelect_000001D0(frame, 1, 0x38, 0x15D);
    frame->unk_28F = 1;
}

static void ShowParty(Unk_RuleFrame* frame, void* party, u32 at) {
    f_DllPssRuleSelect_000001D8(frame->m_words, party, frame->m_text->unk_4, frame->m_text->unk_8, at,
                                frame->unk_291);
}

extern "C" bool f_DllPssRuleSelect_000003AC(Unk_RuleWork* me) {
    t_DllPssRuleSelect_00000180 regulation(me->m_heap);
    s32 kind = me->m_team->m_kind;
    f_DllPssRuleSelect_00000188(&regulation, me->m_rule, kind);
    Unk_PartyHolder* holder = me->m_team->m_holder;
    bool has = f_DllPssRuleSelect_00000190(holder, me->m_heap);
    if (has) {
        t_DllPssRuleSelect_000001B0* party = f_DllPssRuleSelect_00000198(holder, me->m_heap);
        u32 result = f_DllPssRuleSelect_000001A0(&regulation, party, 0, 0);
        if (kind != 0) {
            result |= f_DllPssRuleSelect_000001A8(&regulation, party, 0);
        }
        delete party;
        if ((result & ~0x200) == 0) {
            return true;
        }
    }
    u32 result = f_DllPssRuleSelect_000001A0(&regulation, me->m_team->m_pokemon, 0, 0);
    if (kind != 0) {
        result |= f_DllPssRuleSelect_000001A8(&regulation, me->m_team->m_pokemon, 0);
    }
    if ((result & ~0x200) == 0) {
        return true;
    }
    if (has) {
        t_DllPssRuleSelect_000001B0* party = f_DllPssRuleSelect_00000198(holder, me->m_heap);
        ShowRefusal(me->m_frame, party);
        ShowParty(me->m_frame, me->m_team->m_pokemon, 0);
        ShowParty(me->m_frame, party, 1);
        delete party;
    } else {
        ShowRefusal(me->m_frame, me->m_team->m_pokemon);
        ShowParty(me->m_frame, me->m_team->m_pokemon, 0);
    }
    return false;
}
