// file: src/main/unsorted/f_DllContest_00009890.cpp
#include "types.h"
// Shows one entry's name, picture and the two rows of ten-point marks. All names are guesses.
struct Unk_Entry {
    u8 unk_0[2];
    u8 kind;
    u8 picture;
    u8 unk_4[4];
};
struct Unk_Row {
    u8 unk_0[2];
    u8 points;
    u8 minus;
};
struct Unk_Tables {
    u8 unk_0[8];
    const Unk_Entry* entries;
    const Unk_Row* rows;
};
struct Unk_Party {
    u8 unk_0[0x2C];
    void* members[4];
};
struct Unk_State {
    u8 unk_0[0xCE9];
    u8 order[0xB];
    Unk_Party* party;
};
struct Unk_Bonus {
    u8 unk_0[0xC];
    u8 count;
    u8 unk_D[3];
};
struct Unk_Score {
    const Unk_Bonus* bonus;
    u8 unk_4[8];
    const Unk_Tables* tables;
};
struct Unk_Info {
    u8 unk_0[0x1C];
    Unk_State* state;
    u8 unk_20[0xC];
    Unk_Score score;
};
struct Unk_Words {
    u8 unk_0[8];
    void* file;
    u8 unk_C[0xC];
    void* buffer;
};
struct Unk_Page {
    u8 unk_0[0xC];
    Unk_Info* info;
    Unk_Words* words;
    u8 unk_14[4];
    void* layout;
    u8 unk_1C[0x1C0];
    void* name;
    u32 plus[11];
    u32 minus[8];
    u8 unk_22C[0x20];
    u32 turn;
    u32 chosen;
};
extern "C" {
extern const f32 data_DllContest_00014634[];
void f_DllContest_00000208(void* layout, u32 a);
void f_DllContest_00000238(void* file, u32 id, void* buffer);
u32 f_DllContest_000002E0(void* member, u8 at);
void f_DllContest_00000320(void* layout, u32 a);
void f_DllContest_00000328(void* layout, u32 a);
void* f_DllContest_000003B8(void* buffer);
void f_DllContest_000003C0(void* name, void* text, s32 a);
void f_DllContest_000003C8(void* layout, u32 pane, bool on);
void f_DllContest_00000498(void* layout, u32 at, f32 frame);
}
static void Show(void* layout, u32 pane, bool on) {
    f_DllContest_000003C8(layout, pane, on);
}
static void SetName(Unk_Page* me, u32 id) {
    Unk_Words* words = me->words;
    f_DllContest_00000238(words->file, id, words->buffer);
    f_DllContest_000003C0(me->name, f_DllContest_000003B8(words->buffer), -1);
}
//! DllContest:0x00009890 f_DllContest_00009890 set=fpreg
extern "C" void f_DllContest_00009890(Unk_Page* me) {
    Unk_Info* info = me->info;
    u32 turn = me->turn - 3;
    Unk_State* state = info->state;
    u8 who = state->order[turn];
    void* member = state->party->members[who];
    u32 move = f_DllContest_000002E0(member, me->chosen);
    if (move != 0) {
        f_DllContest_000003C8(me->layout, 0x160, true);
        const Unk_Entry* entry = me->info->score.tables->entries + move;
        SetName(me, entry[-1].kind);
        f_DllContest_00000208(me->layout, 0);
        f_DllContest_00000320(me->layout, 0);
        f_DllContest_00000328(me->layout, 0);
        f_DllContest_00000498(me->layout, 0, data_DllContest_00014634[entry[-1].picture]);
        const Unk_Score* score = &me->info->score;
        const Unk_Bonus* own = &score->bonus[who];
        const Unk_Row* rows = score->tables->rows;
        const Unk_Row* row = &rows[entry[-1].kind];
        u32 bonus = own->count * 10;
        u32 points = row->points + bonus;
        if (entry[-1].kind == 0x19) {
            points = rows[0x19].points + bonus * 3;
        }
        for (u32 i = 0; i < 11; i++) {
            if (row->points > i * 10) {
                Show(me->layout, me->plus[i], true);
                f_DllContest_00000498(me->layout, i + 0xE4, 0.0f);
            } else if (points > i * 10) {
                Show(me->layout, me->plus[i], true);
                f_DllContest_00000498(me->layout, i + 0xE4, 5.0f);
            } else {
                Show(me->layout, me->plus[i], false);
            }
            if (i < 8) {
                bool on = row->minus > i * 10;
                Show(me->layout, me->minus[i], on);
            }
        }
    } else {
        f_DllContest_000003C8(me->layout, 0x160, false);
    }
}
