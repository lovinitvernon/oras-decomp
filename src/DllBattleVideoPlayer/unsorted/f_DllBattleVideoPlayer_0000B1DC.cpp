// file: src/main/unsorted/f_DllBattleVideoPlayer_0000B1DC__DllBattleVideoPlayer_0x0000B1DC.cpp
#include "types.h"
// Type, field and helper names are guesses; offsets and calls are the game's.
//! DllBattleVideoPlayer:0x0000B1DC f_DllBattleVideoPlayer_0000B1DC
struct Unk_VideoLayout {
    void* unk_0;
    u8 pad_4[4];
    void* m_view;
    u8 pad_C[4];
    void* m_scroll;
    u8 m_moving;
};
struct Unk_VideoUi {
    Unk_VideoLayout* m_layout;
    void* m_touch;
    u8 pad_8[0xC];
    u32 m_key;
    u8 pad_18[0xC];
    u32 m_step;
};
struct Unk_VideoList {
    u8 pad_0[0x1E];
    u8 m_count;
    u8 m_pages;
    u8 m_page;
    u8 m_at;
    u8 m_index;
    u8 pad_23[0x41];
    void* m_videos[100];
};
struct Unk_VideoStep {
    u8 pad_0[0x10];
    Unk_VideoList m_list;
    u8 pad_204[0x2F4];
    Unk_VideoUi* m_ui;
};
extern "C" {
void f_DllBattleVideoPlayer_00000220(void* view, u32 a1, u32 anime, u32 a3, u32 a4);
void f_DllBattleVideoPlayer_00000480(void* scroll, u32 on);
void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
u32 f_DllBattleVideoPlayer_000004C8(void* view, u32 a1, u32 anime);
void f_DllBattleVideoPlayer_00007DC8(Unk_VideoLayout* layout, void** videos, u32 count, u32 a3);
u32 f_DllBattleVideoPlayer_00007D58(Unk_VideoStep* me, u32 index);
void f_DllBattleVideoPlayer_00008D0C(Unk_VideoLayout* layout, void* video, u32 a2);
void f_DllBattleVideoPlayer_00009D40(void* touch);
void* f_DllBattleVideoPlayer_00000210(void* view, u32 a1);
void f_DllBattleVideoPlayer_000099B8(void* touch, void* pane, u32 count);
void f_DllBattleVideoPlayer_00008C04(Unk_VideoStep* me, u32 key, u32 a2);
}
static void Play(Unk_VideoLayout* layout, const u32& group, const u32& anime, u32 on) {
    f_DllBattleVideoPlayer_00000220(layout->m_view, group, anime, 1, on);
}
static bool IsPlaying(Unk_VideoLayout* layout, u32 group, u32 anime) {
    return !f_DllBattleVideoPlayer_000004C8(layout->m_view, group, anime);
}
static void SetMoving(Unk_VideoLayout* layout, const u32& on) {
    layout->m_moving = on;
    f_DllBattleVideoPlayer_00000480(layout->m_scroll, on);
}
static s32 CountOnPage(u8 total, u8 page) {
    s32 count = total - page * 10;
    if (count > 10u) {
        count = 10;
    } else if (count < 0) {
        count = 0;
    }
    return count;
}
static void ShowPage(Unk_VideoStep* me, Unk_VideoList* list, Unk_VideoUi* ui) {
    f_DllBattleVideoPlayer_00007DC8(ui->m_layout, &list->m_videos[list->m_page * 10], CountOnPage(me->m_list.m_count, list->m_page), 0);
}
static void* GetVideo(Unk_VideoStep* me, u32 index) {
    u32 at = f_DllBattleVideoPlayer_00007D58(me, index);
    Unk_VideoList* list = &me->m_list;
    if (at >= 100) {
        f_DllBattleVideoPlayer_00000218(0, 0, 0);
        return list->m_videos[0];
    }
    return list->m_videos[at];
}
static void* GetPane(Unk_VideoLayout* layout, u32 group) {
    return f_DllBattleVideoPlayer_00000210(layout->m_view, group);
}
static void SetStep(Unk_VideoUi* ui, const u32& step) { ui->m_step = step; }
extern "C" u32 f_DllBattleVideoPlayer_0000B1DC(Unk_VideoStep* me) {
    Unk_VideoUi* ui = me->m_ui;
    Unk_VideoList* list = &me->m_list;
    switch (ui->m_step) {
    case 0:
        Play(ui->m_layout, 0, 3, 1);
        Play(ui->m_layout, 0, 1, 1);
        SetMoving(ui->m_layout, 0);
        if (ui->m_key == 4 || ui->m_key == 3) {
            Play(ui->m_layout, 0, 7, 1);
            ui->m_step = 1;
        } else if (ui->m_key == 2 || ui->m_key == 1) {
            Play(ui->m_layout, 0, 11, 1);
            ui->m_step = 2;
        } else {
            f_DllBattleVideoPlayer_00000218(0, 0, 0);
            return 8;
        }
        break;
    case 1:
        if (!IsPlaying(ui->m_layout, 0, 7)) {
            list->m_page++;
            ShowPage(me, list, ui);
            Play(ui->m_layout, 0, 10, 1);
            ui->m_step = 3;
        }
        break;
    case 2:
        if (!IsPlaying(ui->m_layout, 0, 11)) {
            list->m_page--;
            ShowPage(me, list, ui);
            Play(ui->m_layout, 0, 6, 1);
            ui->m_step = 3;
        }
        break;
    case 3:
        if (!IsPlaying(ui->m_layout, 0, 6) && !IsPlaying(ui->m_layout, 0, 10)) {
            if (list->m_page != 0) {
                Play(ui->m_layout, 0, 2, 1);
            }
            if (list->m_page != list->m_pages - 1) {
                Play(ui->m_layout, 0, 4, 1);
            }
            f_DllBattleVideoPlayer_00008D0C(ui->m_layout, GetVideo(me, list->m_page * 10), 0);
            list->m_index = list->m_page * 10;
            f_DllBattleVideoPlayer_00009D40(ui->m_touch);
            s32 count = CountOnPage(me->m_list.m_count, list->m_page);
            f_DllBattleVideoPlayer_000099B8(ui->m_touch, GetPane(ui->m_layout, 0), count);
            f_DllBattleVideoPlayer_00008C04(me, 0x10000004, 1);
            SetStep(ui, 0);
            return 8;
        }
        break;
    }
    return 10;
}
