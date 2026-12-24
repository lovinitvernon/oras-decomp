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
void f_DllBattleMatch_000001C4(void* a, u32 b);
void* f_DllBattleMatch_000001E4(u32 size, void* heap);
void f_DllBattleMatch_0000032C(void* a);
unsigned long long f_DllBattleMatch_0000058C(void* a);
void f_DllBattleMatch_000005CC(void* a, bool b);
void* f_DllBattleMatch_000005D4(void* a);
void* f_DllBattleMatch_0000023C(void* a);
u32 f_DllBattleMatch_000005DC(void* a);
void f_DllBattleMatch_000005F4(Unk_MatchViews* a, void* b);
bool f_DllBattleMatch_0000066C(void* a);
void f_DllBattleMatch_00000674(void* a);
void f_DllBattleMatch_0000067C(void* a, u32 b);
void f_DllBattleMatch_00000684(void* a);
void* f_DllBattleMatch_000006C4(void* a);
void* f_DllBattleMatch_000006E4(void* a);
void* f_DllBattleMatch_000007A4(void* a);
void f_DllBattleMatch_000007AC(void* a, void* b);
void f_DllBattleMatch_000008FC(void* a);
bool f_DllBattleMatch_00000B74(void* a);
bool f_DllBattleMatch_00000D6C(void* a, u32 b, u32 c, void* d);
bool f_DllBattleMatch_0000EC90(Unk_MatchViews* a);
void f_DllBattleMatch_0000EB7C(void* a, u32 b);
void f_DllBattleMatch_0000ED14(void* a, u32 b);
void f_DllBattleMatch_0000F3B0(void* a, u32 b);

inline void Unk_MatchViews::OpenA() {
    if (unk_C4 == 0) {
        f_DllBattleMatch_000005F4(this, unk_A8);
    }
    unk_C4 = 1;
}

inline void Unk_MatchViews::CloseA() {
    if (unk_C4 != 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    unk_C4 = 0;
    f_DllBattleMatch_0000032C(unk_A8);
}

inline void Unk_MatchViews::CloseB() {
    if (unk_C5 != 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    unk_C5 = 0;
    f_DllBattleMatch_0000032C(unk_B4);
}

inline void Unk_MatchViews::CloseC() {
    if (unk_C5 != 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    unk_C5 = 0;
    f_DllBattleMatch_0000032C(unk_BC);
}

inline void Unk_MatchViews::ShowBack(bool shown) {
    m_backShown = shown;
    f_DllBattleMatch_000005CC(m_back, shown);
}

struct Unk_StepProc : Unk_Proc {
    void* unk_54;
    void* unk_58;
    void* unk_5C;
    u8 unk_60;
    u8 pad_61[3];
    void* unk_64;
    void* unk_68;
};

struct Unk_RankingProc : Unk_Proc {
    u32 unk_54;
    unsigned long long unk_58;
    void* unk_60;
};

void* f_DllBattleMatch_0001203C(Unk_StepProc* self);

struct Unk_VideoProc : Unk_Proc {
    u32 unk_54;
    u8 unk_58;
    u8 pad_59[3];
    void* unk_5C;
};

static bool CloseWhenDone(void* view) {
    if (f_DllBattleMatch_000005DC(f_DllBattleMatch_0000023C(f_DllBattleMatch_000005D4(view))) == 4) {
        f_DllBattleMatch_000001C4(view, 1);
        return true;
    }
    return false;
}

static void Show(Unk_Proc* self, void* view, u32 message, u32 state) {
    f_DllBattleMatch_0000F3B0(view, message);
    self->m_state = state;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x00008DDC f_DllBattleMatch_00008DDC set=fpreg
u32 f_DllBattleMatch_00008DDC(Unk_StepProc* self) {
    Unk_MatchViews* views = self->m_views;
    views->CloseA();
    views = self->m_views;
    views->CloseC();
    self->m_views->ShowBack(false);
    return 1;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x000108A8 f_DllBattleMatch_000108A8 set=fpreg
u32 f_DllBattleMatch_000108A8(Unk_StepProc* self) {
    Unk_MatchViews* views = self->m_views;
    views->CloseA();
    views = self->m_views;
    views->CloseB();
    self->m_views->ShowBack(false);
    return 1;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x00010A70 f_DllBattleMatch_00010A70 set=fpreg
u32 f_DllBattleMatch_00010A70(Unk_StepProc* self) {
    Unk_MatchViews* views = self->m_views;
    views->CloseA();
    views = self->m_views;
    views->CloseB();
    self->m_views->ShowBack(false);
    return 1;
}

//! DllBattleMatch:0x0001141C f_DllBattleMatch_0001141C
u32 f_DllBattleMatch_0001141C(Unk_StepProc* self) {
    self->m_views->ShowBack(true);
    return 1;
}

//! DllBattleMatch:0x00018C08 f_DllBattleMatch_00018C08
u32 f_DllBattleMatch_00018C08(Unk_StepProc* self) {
    self->m_views->ShowBack(false);
    return 1;
}

//! DllBattleMatch:0x00007804 f_DllBattleMatch_00007804
u32 f_DllBattleMatch_00007804(Unk_StepProc* self) {
    if (!f_DllBattleMatch_0000EC90(self->m_views)) {
        return 0;
    }
    self->m_views->CloseB();
    self->m_views->ShowBack(false);
    return 1;
}

//! DllBattleMatch:0x00010348 f_DllBattleMatch_00010348
u32 f_DllBattleMatch_00010348(Unk_StepProc* self) {
    if (!f_DllBattleMatch_0000EC90(self->m_views)) {
        return 0;
    }
    self->m_views->CloseB();
    return 1;
}

//! DllBattleMatch:0x000126C8 f_DllBattleMatch_000126C8
u32 f_DllBattleMatch_000126C8(Unk_StepProc* self) {
    if (!f_DllBattleMatch_0001203C(self)) {
        return 0;
    }
    self->m_views->CloseB();
    return 1;
}

//! DllBattleMatch:0x00012AF4 f_DllBattleMatch_00012AF4
u32 f_DllBattleMatch_00012AF4(Unk_StepProc* self) {
    if (self->unk_68 != 0) {
        if (f_DllBattleMatch_0000066C(self->unk_68)) {
            f_DllBattleMatch_00000674(self->unk_68);
            return 0;
        }
        f_DllBattleMatch_0000067C(self->unk_68, 0);
        f_DllBattleMatch_00000684(self->unk_68);
    }
    if (!f_DllBattleMatch_0000EC90(self->m_views)) {
        return 0;
    }
    self->m_views->ShowBack(false);
    return 1;
}

//! DllBattleMatch:0x00013544 f_DllBattleMatch_00013544
u32 f_DllBattleMatch_00013544(Unk_StepProc* self) {
    self->m_views->CloseA();
    self->m_views->ShowBack(false);
    return 1;
}

//! DllBattleMatch:0x00013598 f_DllBattleMatch_00013598
u32 f_DllBattleMatch_00013598(Unk_StepProc* self) {
    self->m_views->OpenA();
    self->unk_54 = self->m_views->unk_A8;
    self->m_views->ShowBack(true);
    return 1;
}

//! DllBattleMatch:0x00014AB8 f_DllBattleMatch_00014AB8
u32 f_DllBattleMatch_00014AB8(Unk_StepProc* self) {
    self->m_views->OpenA();
    self->unk_58 = self->m_views->unk_A8;
    void* part = f_DllBattleMatch_000001E4(0x207C, self->m_heap);
    if (part != 0) {
        part = f_DllBattleMatch_000006E4(part);
    }
    self->unk_64 = part;
    return 1;
}

//! DllBattleMatch:0x0001466C f_DllBattleMatch_0001466C
u32 f_DllBattleMatch_0001466C(Unk_RankingProc* self) {
    self->unk_58 = f_DllBattleMatch_0000058C(self->m_setup);
    void* part = f_DllBattleMatch_000001E4(0x34, self->m_heap);
    if (part != 0) {
        part = f_DllBattleMatch_000007A4(part);
    }
    self->unk_60 = part;
    f_DllBattleMatch_000007AC(self->unk_60, &self->unk_54);
    return 1;
}

//! DllBattleMatch:0x00005DC4 f_DllBattleMatch_00005DC4
u32 f_DllBattleMatch_00005DC4(Unk_StepProc* self) {
    switch (self->m_state) {
    case 0:
        break;
    case 1:
        f_DllBattleMatch_0000EB7C(self->unk_58, 0x1A);
        self->m_state = 2;
        break;
    case 2:
        break;
    case 3:
        self->Finish(1);
        self->m_next = 1;
        break;
    }
    return self->IsDone();
}

//! DllBattleMatch:0x00010A08 f_DllBattleMatch_00010A08
u32 f_DllBattleMatch_00010A08(Unk_StepProc* self) {
    void* session = f_DllBattleMatch_000006C4(self);
    if (self->m_setup->unk_C == 1 && !f_DllBattleMatch_00000B74(session)) {
        self->Finish(0x1A);
    } else {
        self->Finish(0x1D);
    }
    return self->IsDone();
}

//! DllBattleMatch:0x00018B9C f_DllBattleMatch_00018B9C
u32 f_DllBattleMatch_00018B9C(Unk_StepProc* self) {
    switch (self->m_state) {
    case 0:
        f_DllBattleMatch_000008FC(self->m_setup);
        self->m_state = 1;
        break;
    case 1:
        if (self->m_setup->unk_3D != 0) {
            self->Finish(0x30);
        }
        break;
    }
    return self->IsDone();
}

//! DllBattleMatch:0x00018C28 f_DllBattleMatch_00018C28
u32 f_DllBattleMatch_00018C28(Unk_StepProc* self) {
    if (self->m_last == 0x1A || self->m_last == 0x18) {
        self->m_views->ShowBack(true);
    }
    return 1;
}

//! DllBattleMatch:0x00010834 f_DllBattleMatch_00010834
u32 f_DllBattleMatch_00010834(Unk_StepProc* self) {
    void* session = f_DllBattleMatch_000006C4(self);
    if (f_DllBattleMatch_00000B74(session) == 0) {
        self->Finish(0x1A);
    } else if (self->m_last == 0x1D) {
        self->Finish(0x1E);
    } else {
        self->Finish(0x1D);
    }
    return self->IsDone();
}

//! DllBattleMatch:0x00010148 f_DllBattleMatch_00010148
u32 f_DllBattleMatch_00010148(Unk_StepProc* self) {
    switch (self->m_state) {
    case 0:
        if (CloseWhenDone(self->unk_58)) {
            Show(self, self->unk_58, 0x15, 1);
        }
        break;
    }
    return self->IsDone();
}

//! DllBattleMatch:0x000184D0 f_DllBattleMatch_000184D0
u32 f_DllBattleMatch_000184D0(Unk_StepProc* self) {
    bool saved = f_DllBattleMatch_00000D6C(*self->m_game->m_save + 0x2D4, 0x1D1, 1, self->m_heap);
    if (saved) {
        self->Finish(0x2E);
    } else {
        self->Finish(0xA);
    }
    return self->IsDone();
}

//! DllBattleMatch:0x0000B7CC f_DllBattleMatch_0000B7CC
u32 f_DllBattleMatch_0000B7CC(Unk_VideoProc* self) {
    self->m_views->OpenA();
    self->unk_5C = self->m_views->unk_A8;
    f_DllBattleMatch_0000ED14(self->unk_5C, 0x15);
    self->m_views->ShowBack(true);
    self->unk_58 = 0;
    self->unk_1C->unk_29 = 0;
    self->unk_1C->unk_30 = 0;
    return 1;
}

