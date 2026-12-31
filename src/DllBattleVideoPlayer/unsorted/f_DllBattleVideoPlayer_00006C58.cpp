// file: src/main/unsorted/f_DllBattleVideoPlayer_00006C58__DllBattleVideoPlayer_0x00006C58.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllBattleVideoPlayer:0x00006C58 f_DllBattleVideoPlayer_00006C58 set=fpreg
struct Unk_VideoLayout {
    u8 pad_0[8];
    void* m_view;
    u8 pad_C[4];
    void* m_scroll;
};
struct Unk_VideoTouch {
    u8 pad_0[0x1C];
    void* m_buttons;
    void* m_list;
};
struct Unk_VideoAnswer {
    u32 m_key;
    u8 pad_4[0xC];
    u32 m_wait;
    u8 m_index;
};
struct Unk_VideoUi {
    Unk_VideoLayout* m_layout;
    Unk_VideoTouch* m_touch;
    u8 pad_8[0xC];
    Unk_VideoAnswer m_answer;
};
struct Unk_VideoList {
    u8 pad_0[0x1F];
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
u32 f_DllBattleVideoPlayer_0000D554(Unk_VideoTouch* touch);
void f_DllBattleVideoPlayer_00000498(u32 sound, u32 a1, s32 a2, u32 a3);
void* f_DllBattleVideoPlayer_000084A8(Unk_VideoTouch* touch, u32 button);
u32 f_DllBattleVideoPlayer_00008454(Unk_VideoStep* me, u32 key, void* pane, u32 next);
u8 f_DllBattleVideoPlayer_000004A0(void* list);
u32 f_DllBattleVideoPlayer_000004A8(void* list);
void* f_DllBattleVideoPlayer_00008AA8(Unk_VideoTouch* touch, u32 button);
void* f_DllBattleVideoPlayer_00000210(void* view, u32 a1);
void f_DllBattleVideoPlayer_000004B0(void* scroll, void* pane, void* target);
u8 f_DllBattleVideoPlayer_00007D58(Unk_VideoStep* me, u8 index);
void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
void f_DllBattleVideoPlayer_00008D0C(Unk_VideoLayout* layout, void* video, u32 a2);
u32 f_DllBattleVideoPlayer_000004B8(void* buttons);
u32 f_DllBattleVideoPlayer_00008B6C(Unk_VideoTouch* touch, u32 button);
void f_DllBattleVideoPlayer_000004C0(void* list, u8 at);
}
static void MoveTo(Unk_VideoUi* ui, u32 button) {
    Unk_VideoLayout* layout = ui->m_layout;
    void* target = f_DllBattleVideoPlayer_00008AA8(ui->m_touch, button);
    f_DllBattleVideoPlayer_000004B0(layout->m_scroll, f_DllBattleVideoPlayer_00000210(layout->m_view, 0), target);
}
static void MoveToCurrent(Unk_VideoUi* ui) {
    Unk_VideoLayout* layout = ui->m_layout;
    Unk_VideoTouch* touch = ui->m_touch;
    void* target = f_DllBattleVideoPlayer_00008AA8(touch, f_DllBattleVideoPlayer_000004A8(touch->m_list));
    f_DllBattleVideoPlayer_000004B0(layout->m_scroll, f_DllBattleVideoPlayer_00000210(layout->m_view, 0), target);
}
static void* GetVideo(Unk_VideoStep* me, u8 index) {
    u32 at = f_DllBattleVideoPlayer_00007D58(me, index);
    Unk_VideoList* list = &me->m_list;
    if (at >= 100) {
        f_DllBattleVideoPlayer_00000218(0, 0, 0);
        return list->m_videos[0];
    }
    return list->m_videos[at];
}
static void ShowVideo(Unk_VideoStep* me, Unk_VideoList* list, Unk_VideoUi* ui) {
    list->m_index = list->m_at + list->m_page * 10;
    void* video = GetVideo(me, list->m_index);
    f_DllBattleVideoPlayer_00008D0C(ui->m_layout, video, 0);
}
static void Select(Unk_VideoTouch* touch, u32 button) {
    f_DllBattleVideoPlayer_000004C0(touch->m_list, f_DllBattleVideoPlayer_00008B6C(touch, button));
}
static u32 Answer(Unk_VideoStep* me, u32 key) {
    Unk_VideoUi* ui = me->m_ui;
    ui->m_answer.m_key = key;
    ui->m_answer.m_wait = 0;
    return 10;
}
static u32 Start(Unk_VideoStep* me) {
    Unk_VideoUi* ui = me->m_ui;
    ui->m_answer.m_wait = 0;
    ui->m_answer.m_index = f_DllBattleVideoPlayer_00007D58(me, me->m_list.m_index);
    return 0x11;
}
static u32 TakeKey(Unk_VideoStep* me, u32 key) {
    switch (key) {
    case 0:
    case 2:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        f_DllBattleVideoPlayer_00000218(0, 0, 0);
        return 4;
    case 1:
    case 3:
        return Answer(me, key);
    }
    return Start(me);
}
extern "C" u32 f_DllBattleVideoPlayer_00006C58(Unk_VideoStep* me) {
    Unk_VideoList* list = &me->m_list;
    Unk_VideoUi* ui = me->m_ui;
    u32 key = f_DllBattleVideoPlayer_0000D554(ui->m_touch);
    switch (key) {
    case 1:
        if (list->m_page == 0) {
            break;
        }
        f_DllBattleVideoPlayer_00000498(0x6002E, 0, -1, 0);
        return f_DllBattleVideoPlayer_00008454(me, 1, f_DllBattleVideoPlayer_000084A8(ui->m_touch, 0x10000000), 0xB);
    case 2:
    case 4:
        return Answer(me, key);
    case 3:
        if (list->m_page == list->m_pages - 1) {
            break;
        }
        f_DllBattleVideoPlayer_00000498(0x6002E, 0, -1, 0);
        return f_DllBattleVideoPlayer_00008454(me, 3, f_DllBattleVideoPlayer_000084A8(ui->m_touch, 0x10000001), 0xB);
    case 5:
        list->m_at = f_DllBattleVideoPlayer_000004A0(ui->m_touch->m_list);
        MoveToCurrent(ui);
        ShowVideo(me, list, ui);
        f_DllBattleVideoPlayer_00000498(0x60004, 0, -1, 0);
        break;
    case 6:
        return 9;
    case 7:
    case 8:
        f_DllBattleVideoPlayer_00000218(0, 0, 0);
        break;
    case 9: {
        u32 button = f_DllBattleVideoPlayer_000004B8(ui->m_touch->m_buttons);
        if (button - 0x10000004 < 10) {
            u32 at = f_DllBattleVideoPlayer_00008B6C(ui->m_touch, button);
            if (list->m_at != at) {
                list->m_at = at;
                Select(ui->m_touch, button);
                MoveTo(ui, button);
                ShowVideo(me, list, ui);
            }
        }
        break;
    }
    case 0:
        break;
    case 10: {
        f_DllBattleVideoPlayer_00000498(0x60001, 0, -1, 0);
        Unk_VideoTouch* touch = ui->m_touch;
        void* pane = f_DllBattleVideoPlayer_000084A8(touch, f_DllBattleVideoPlayer_000004A8(touch->m_list));
        return f_DllBattleVideoPlayer_00008454(me, f_DllBattleVideoPlayer_000004A8(ui->m_touch->m_list) - 0x10000004 + 11, pane, 0xB);
    }
    default:
        return TakeKey(me, key);
    }
    return 8;
}
