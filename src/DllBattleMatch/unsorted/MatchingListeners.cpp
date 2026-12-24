#include "types.h"

// The processes of the battle matching: each handles one step of finding, checking or leaving a
// match. The class names are from the game's type information; every other name is a guess.

struct Unk_MatchViews {
    u8 pad_0[0xA8];
    void* unk_A8;
    u8 pad_AC[8];
    void* unk_B4;
    u8 pad_B8[4];
    void* unk_BC;
    u8 pad_C0[4];
    u8 unk_C4;
    u8 unk_C5;
    u8 pad_C6[6];
    void* m_back;
    u8 m_backShown;

    inline void OpenA();
    inline void CloseA();
    inline void CloseB();
    inline void CloseC();
    inline void ShowBack(bool shown);
};

struct Unk_MatchGame {
    u8 pad_0[0x1C];
    u8** m_save;
};

struct Unk_MatchSetup {
    u8 pad_0[0xC];
    u8 unk_C;
    u8 pad_D[0x30];
    u8 unk_3D;
};

struct Unk_MatchState {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 pad_3[9];
    u8 unk_C;
    u8 pad_D[3];
    u32 unk_10;
    u8 unk_14;
    u8 pad_15[0x14];
    u8 unk_29;
    u8 pad_2A[6];
    unsigned long long unk_30;
};

struct Unk_MatchNode {
    Unk_MatchNode* m_next;
    Unk_MatchNode* m_previous;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_MatchList {
    u8 pad_0[0x10];
    Unk_MatchNode* m_end;
    u32 m_count;
};

class Unk_Proc {
public:
    virtual void Vf0();

    Unk_MatchGame* m_game;
    u8 pad_8[4];
    void* m_heap;
    u8 pad_10[4];
    Unk_MatchViews* m_views;
    Unk_MatchSetup* m_setup;
    Unk_MatchState* unk_1C;
    u8 pad_20[0x18];
    u32 m_state;
    bool m_done;
    u8 pad_3D[0xB];
    u8 m_result;
    u8 m_last;
    u8 m_next;
    u8 pad_4B[9];

    void SetResult(u8 result) {
        if (m_result == 0) {
            m_result = result;
        }
    }
    void Finish(u8 result) {
        SetResult(result);
        m_done = true;
    }
    bool IsDone() { return m_done == true; }
};

void f_DllBattleMatch_000001BC(u32 a, u32 b, u32 c);
void* f_DllBattleMatch_000003DC();
bool f_DllBattleMatch_00000404(void* a, void* b);
void f_DllBattleMatch_0000064C(void* a, u32 b);
void* f_DllBattleMatch_000006AC(void* a);
void f_DllBattleMatch_000006B4(void* a, u32 b);
void f_DllBattleMatch_00000BB4(void* a);
void f_DllBattleMatch_0000F3B0(void* a, u32 b);
void f_DllBattleMatch_0000C93C(Unk_Proc* a, const Unk_MatchList* b);
void f_DllBattleMatch_0000CBAC(Unk_Proc* a, const Unk_MatchList* b);

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ChallengeListenerA {
public:
    virtual void OnFailure(s32 error);
    virtual void OnSuccess();
};

class ProcChallenge : public Unk_Proc, public Unk_ChallengeListenerA {
public:
    virtual void OnFailure(s32 error);
    virtual void OnSuccess();

    void* m_view;
};

//! DllBattleMatch:0x00008898 _ZN6netapp12battle_match4proc13ProcChallenge9OnSuccessEv
//! DllBattleMatch:0x0001A290 _ZThn84_N6netapp12battle_match4proc13ProcChallenge9OnSuccessEv
void ProcChallenge::OnSuccess() {
    f_DllBattleMatch_0000F3B0(m_view, 3);
    m_next = 7;
    if (f_DllBattleMatch_00000404(*m_game->m_save + 0x3994, m_heap)) {
        Finish(5);
    } else {
        Finish(4);
    }
}

class Unk_EntryLeaveListenerA {
public:
    virtual void OnFailure(s32 error);
};

class Unk_EntryLeaveListenerB {
public:
    virtual void B0();
    virtual void OnList(const Unk_MatchList* list);
};

class ProcEntryLeave : public Unk_Proc, public Unk_EntryLeaveListenerA, public Unk_EntryLeaveListenerB {
public:
    virtual void OnFailure(s32 error);
    virtual void OnList(const Unk_MatchList* list);

    u8 pad_5C[4];
    void* m_view;
    u8 pad_64[4];
    u32 unk_68;
    u8 unk_6C;
    u8 pad_6D[0xF];
    u32 unk_7C;
};

//! DllBattleMatch:0x00009514 _ZN6netapp12battle_match4proc14ProcEntryLeave9OnFailureEi
//! DllBattleMatch:0x0001A304 _ZThn84_N6netapp12battle_match4proc14ProcEntryLeave9OnFailureEi
void ProcEntryLeave::OnFailure(s32 error) {
    if (m_state != 3) {
        return;
    }
    if (error >= 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    if (unk_6C == 0) {
        m_state = 1;
    } else if (unk_6C == 1) {
        m_state = 4;
    } else {
        m_state = 0x10;
    }
    f_DllBattleMatch_0000F3B0(m_view, 1);
    f_DllBattleMatch_000006B4(f_DllBattleMatch_000006AC(m_view), 0);
}

class Unk_CompareListenerA {
public:
    virtual void A0();
    virtual void A1();
    virtual void A2();
    virtual void A3();
    virtual void A4();
    virtual void A5();
    virtual void A6();
    virtual void A7();
    virtual void A8();
    virtual void A9();
    virtual void A10();
    virtual void A11();
    virtual void A12();
    virtual void OnError(u32 a, u32 b, u32 error);
};

class ProcBattleBoxCompare : public Unk_Proc, public Unk_CompareListenerA {
public:
    virtual void OnError(u32 a, u32 b, u32 error);

    void* m_view;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x0001487C _ZN6netapp12battle_match4proc20ProcBattleBoxCompare7OnErrorEjjj set=fpreg
// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x0001ADC8 _ZThn84_N6netapp12battle_match4proc20ProcBattleBoxCompare7OnErrorEjjj set=fpreg
void ProcBattleBoxCompare::OnError(u32 a, u32 b, u32 error) {
    f_DllBattleMatch_0000064C(f_DllBattleMatch_000003DC(), error);
    for (s32 i = 0; i < 2; i++) {
        f_DllBattleMatch_00000BB4(m_setup);
    }
    Finish(0x1A);
    m_state = 7;
}

class Unk_LockCheckListenerA {
public:
    virtual void OnFailure(s32 error);
    virtual void OnSuccess();
};

class ProcBattleBoxLockCheck : public Unk_Proc, public Unk_LockCheckListenerA {
public:
    virtual void OnFailure(s32 error);
    virtual void OnSuccess();

    void* m_view;
};

//! DllBattleMatch:0x000166C8 _ZN6netapp12battle_match4proc22ProcBattleBoxLockCheck9OnFailureEi
//! DllBattleMatch:0x0001B104 _ZThn84_N6netapp12battle_match4proc22ProcBattleBoxLockCheck9OnFailureEi
void ProcBattleBoxLockCheck::OnFailure(s32 error) {
    if (m_state != 1) {
        return;
    }
    if (error >= 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    m_state = 2;
    f_DllBattleMatch_000006B4(f_DllBattleMatch_000006AC(m_view), 0);
    f_DllBattleMatch_0000F3B0(m_view, 0x11);
}

class Unk_PglStateListenerA {
public:
    virtual void A0();
    virtual void A1();
    virtual void A2();
    virtual void A3();
    virtual void OnState(u32 a, u16 b, u16 c, u32, u8 d);
};

class ProcPglStateCheck : public Unk_Proc, public Unk_PglStateListenerA {
public:
    virtual void OnState(u32 a, u16 b, u16 c, u32, u8 d);

    u8 pad_58[0x10];
    u8 unk_68;
    u8 pad_69[0x1F];
    u32 unk_88;
    u16 unk_8C;
    u16 unk_8E;
};

//! DllBattleMatch:0x00011CE0 _ZN6netapp12battle_match4proc17ProcPglStateCheck7OnStateEjttjh
void ProcPglStateCheck::OnState(u32 a, u16 b, u16 c, u32, u8 d) {
    unk_88 = a;
    unk_8C = b;
    unk_8E = c;
    unk_1C->unk_C = c;
    unk_1C->unk_10 = a;
    unk_1C->unk_14 = d;
    unk_68 = 1;
}

class Unk_IntervalListenerA {
public:
    virtual void A0();
    virtual void OnList(const Unk_MatchList* list);
};

class ProcIntervalCheck : public Unk_Proc, public Unk_IntervalListenerA {
public:
    virtual void OnList(const Unk_MatchList* list);

    u8 pad_58[0x18];
    u8 unk_70;
};

//! DllBattleMatch:0x0001A7D4 _ZThn84_N6netapp12battle_match4proc17ProcIntervalCheck6OnListEPK13Unk_MatchList
void ProcIntervalCheck::OnList(const Unk_MatchList* list) {
    if (list == 0 || list->m_count == 0) {
        m_state = unk_70 == 1 ? 1 : 9;
    } else if (unk_70 == 1) {
        f_DllBattleMatch_0000C93C(this, list);
    } else {
        f_DllBattleMatch_0000CBAC(this, list);
    }
}

}  // namespace proc
}  // namespace battle_match
}  // namespace netapp
