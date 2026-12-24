#include "types.h"

// Screens and numbers of the battle matching. All names are guesses.

struct Unk_MatchView {
    u8 pad_0[0x40];
    u32 unk_40[3];
    u32 m_frames;
    u8 pad_50[0xC];
    void* unk_5C;
    u8 pad_60[0x6C];
    void* m_back;
    u8 m_backShown;
};

struct Unk_MatchRecord {
    u32 unk_0;
    s32 m_wins;
    s32 m_losses;
    s32 m_draws;
    u32 m_points;
};

void* f_DllBattleMatch_000001F4(Unk_MatchView* a);
void f_DllBattleMatch_00000234(void* a, void* b, u32 c);
void* f_DllBattleMatch_0000023C(Unk_MatchView* a);
void f_DllBattleMatch_00000244(void* a, u32 b);
void f_DllBattleMatch_0000024C(void* a, u32 b);
bool f_DllBattleMatch_00000274(void* a);
void f_DllBattleMatch_0000027C(void* a);
void f_DllBattleMatch_00000284(Unk_MatchView* a);
void f_DllBattleMatch_0000028C(void* a);
void f_DllBattleMatch_00000314(void* a, u32 b, u32 c, bool d);
void f_DllBattleMatch_000003FC(Unk_MatchView* a, u32 b, u32 c, u32 d);

//! DllBattleMatch:0x00001608 f_DllBattleMatch_00001608
void f_DllBattleMatch_00001608(Unk_MatchView* self) {
    f_DllBattleMatch_00000234(self->unk_5C, f_DllBattleMatch_000001F4(self), 0);
    f_DllBattleMatch_00000234(self->unk_5C, f_DllBattleMatch_000001F4(self), 1);
    f_DllBattleMatch_00000244(f_DllBattleMatch_0000023C(self), 1);
    if (self->m_back != 0 && self->m_backShown == 1) {
        f_DllBattleMatch_0000024C(self->m_back, 1);
    }
}

//! DllBattleMatch:0x00001818 f_DllBattleMatch_00001818
void f_DllBattleMatch_00001818(Unk_MatchView* self) {
    if (self->m_back != 0 && !f_DllBattleMatch_00000274(self->m_back) && self->m_backShown == 1) {
        f_DllBattleMatch_0000027C(self->m_back);
    }
    f_DllBattleMatch_00000284(self);
    f_DllBattleMatch_0000028C(f_DllBattleMatch_0000023C(self));
}

//! DllBattleMatch:0x0000EC38 f_DllBattleMatch_0000EC38
void f_DllBattleMatch_0000EC38(Unk_MatchView* self, u32 text) {
    f_DllBattleMatch_000003FC(self, 1, 3, text);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0, 1);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0x9B, 0);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0xA6, 0);
}

//! DllBattleMatch:0x0000ED14 f_DllBattleMatch_0000ED14
void f_DllBattleMatch_0000ED14(Unk_MatchView* self, u32 text) {
    f_DllBattleMatch_000003FC(self, 1, 3, text);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0, 1);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0x9B, 0);
    f_DllBattleMatch_00000314(self->unk_5C, 1, 0xA6, 0);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllBattleMatch:0x000191D0 f_DllBattleMatch_000191D0 set=fpreg
u32 f_DllBattleMatch_000191D0(const Unk_MatchRecord* self) {
    s32 total = self->m_wins + self->m_losses + self->m_draws;
    if (total == 0) {
        return 0;
    }
    s32 missing = (11 - total) * 10;
    if (missing < 0) {
        missing = 0;
    }
    return static_cast<f32>(self->m_points) / static_cast<f32>(total) * 100.0f - static_cast<f32>(missing);
}
