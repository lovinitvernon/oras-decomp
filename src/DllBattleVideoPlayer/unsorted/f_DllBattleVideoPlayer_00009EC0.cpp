// file: src/main/unsorted/f_DllBattleVideoPlayer_00009EC0__DllBattleVideoPlayer_0x00009EC0.cpp
#include "types.h"
// The steps of the battle video player's screens. All names are guesses; only the offsets come from the game.
class Unk_Dialog {
public:
    virtual void vf0();
    virtual void Destroy();
};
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
    Unk_Dialog* m_window;
    Unk_Dialog* m_dialog;
    void* m_menu;
    u8 pad_14[0x10];
    u32 m_step;
    u8 unk_28;
    u8 m_busy;
    u8 pad_2A[0x76];
    u8 m_video[0x1D1];
    u8 m_answer;
};
struct Unk_Video {
    u8 unk_0;
    u8 unk_1;
    u8 pad_2[0x16];
    u32 m_date[2];
    unsigned long long unk_20;
};
struct Unk_Save {
    u8 pad_0[0x1C];
    u8** m_data;
};
struct Unk_VideoList {
    u32 unk_0;
    Unk_Save* m_save;
    u8 pad_8[5];
    u8 unk_D;
    u8 pad_E[6];
    u32 m_next;
    u32 m_result;
    u8 m_done;
    u8 m_all;
    u8 m_count;
    u8 m_pages;
    u8 m_page;
    u8 m_at;
    u8 m_index;
    u8 m_own;
    u8 m_started;
    u8 pad_25[0x3B];
    void* m_access;
    Unk_Video* m_videos[100];
    u8 pad_1F4;
    u8 m_left;
    u8 pad_1F6[0xC2];
    u8 m_team[0x3C];
    void* m_rule;
    u8 pad_2F8[0x1D8];
    u8 m_recorded;
    u8 pad_4D1[3];
    void* m_param;
    u8 pad_4D8[0x10];
};
struct Unk_VideoStep {
    u8 pad_0[8];
    void* m_heap;
    u8 pad_C[4];
    Unk_VideoList m_list;
    Unk_VideoUi* m_ui;
};
extern "C" {
void f_DllBattleVideoPlayer_00000480(void*, u32);
void f_DllBattleVideoPlayer_00000440(void*, u32, u32, u32);
void f_DllBattleVideoPlayer_00008768(Unk_VideoLayout*, u32);
void f_DllBattleVideoPlayer_00008230(Unk_VideoStep*);
u32 f_DllBattleVideoPlayer_00000530(void*);
void* f_DllBattleVideoPlayer_000003B0(void*);
void f_DllBattleVideoPlayer_00000340(void*);
void f_DllBattleVideoPlayer_00000218(u32, u32, u32);
void f_DllBattleVideoPlayer_0000856C(Unk_VideoLayout*);
bool f_DllBattleVideoPlayer_00008718(void*);
void f_DllBattleVideoPlayer_00000230(u32, u32, u32, u32);
void* f_DllBattleVideoPlayer_000002B0();
void* f_DllBattleVideoPlayer_00000578();
void f_DllBattleVideoPlayer_00000580(void*);
void* f_DllBattleVideoPlayer_00000568(void*);
bool f_DllBattleVideoPlayer_00005600(Unk_VideoStep*, u32);
bool f_DllBattleVideoPlayer_000085D0(Unk_VideoStep*, u32);
void f_DllBattleVideoPlayer_00000380(void*, unsigned long long);
void f_DllBattleVideoPlayer_00000388(void*, u32);
bool f_DllBattleVideoPlayer_00001E68(Unk_VideoStep*, u32);
u32 f_DllBattleVideoPlayer_00000688(const u32*);
u32 f_DllBattleVideoPlayer_00000690(const u32*);
u32 f_DllBattleVideoPlayer_00000698(const u32*);
}
//! DllBattleVideoPlayer:0x00009EC0 f_DllBattleVideoPlayer_00009EC0 set=fpreg
struct Unk_Time {
    u32 unk_0[3];
};
extern "C" {
void f_DllBattleVideoPlayer_00000258(Unk_Time*);
bool f_DllBattleVideoPlayer_00000570(void*, Unk_Time*);
u32 f_DllBattleVideoPlayer_00000670(const Unk_Time*);
u32 f_DllBattleVideoPlayer_00000678(const Unk_Time*);
u32 f_DllBattleVideoPlayer_00000680(const Unk_Time*);
}
static void SetMoving(Unk_VideoLayout* layout, u8 on) {
    layout->m_moving = on;
    f_DllBattleVideoPlayer_00000480(layout->m_scroll, on);
}
static void ShowFrame(Unk_VideoLayout* layout, u32 pane, u32 on, const u32& at) {
    f_DllBattleVideoPlayer_00000440(layout->m_view, at, pane, on);
}
static void CloseMenu(Unk_VideoStep* me) {
    Unk_VideoUi* ui = me->m_ui;
    if (ui->m_menu != 0) {
        f_DllBattleVideoPlayer_00000340(f_DllBattleVideoPlayer_000003B0(ui->m_menu));
        ui->m_menu = 0;
    }
}
static Unk_Video* GetVideo(Unk_VideoList& list, u32 at) {
    if (at < 100) {
        return list.m_videos[at];
    }
    f_DllBattleVideoPlayer_00000218(0, 0, 0);
    return list.m_videos[0];
}
static bool IsMadeOn(Unk_VideoStep* me, u32 at, u32 year, u32 month, u32 day) {
    const Unk_Video* video = GetVideo(me->m_list, at);
    return f_DllBattleVideoPlayer_00000688(video->m_date) == year && f_DllBattleVideoPlayer_00000690(video->m_date) == month
        && f_DllBattleVideoPlayer_00000698(video->m_date) == day;
}
extern "C" u32 f_DllBattleVideoPlayer_00009EC0(Unk_VideoStep* me) {
    Unk_VideoUi* ui = me->m_ui;
    Unk_VideoList& list = me->m_list;
    switch (ui->m_step) {
    case 0:
        SetMoving(ui->m_layout, 0);
        ShowFrame(ui->m_layout, 0xb3, 1, 0);
        f_DllBattleVideoPlayer_00008768(ui->m_layout, 8);
        f_DllBattleVideoPlayer_00008230(me);
        ui->m_step = 1;
        break;
    case 1:
        switch (f_DllBattleVideoPlayer_00000530(ui->m_menu)) {
        case 0: {
            void* system = f_DllBattleVideoPlayer_000002B0();
            CloseMenu(me);
            Unk_Time now;
            f_DllBattleVideoPlayer_00000258(&now);
            if (!f_DllBattleVideoPlayer_00000570(f_DllBattleVideoPlayer_00000568(system), &now)) {
                f_DllBattleVideoPlayer_00000580(f_DllBattleVideoPlayer_00000578());
            }
            if (IsMadeOn(me, list.m_index, f_DllBattleVideoPlayer_00000670(&now), f_DllBattleVideoPlayer_00000678(&now),
                         f_DllBattleVideoPlayer_00000680(&now))) {
                f_DllBattleVideoPlayer_00008768(ui->m_layout, 9);
                ui->m_step = 5;
            } else {
                f_DllBattleVideoPlayer_00008768(ui->m_layout, 0xa);
                ui->m_step = 2;
            }
            break;
        }
        case 1:
            CloseMenu(me);
            SetMoving(ui->m_layout, 1);
            ShowFrame(ui->m_layout, 0xb3, 0, 0);
            f_DllBattleVideoPlayer_0000856C(ui->m_layout);
            ui->m_step = 0;
            return 0xd;
        }
        break;
    case 2:
        if (f_DllBattleVideoPlayer_00005600(me, list.m_index)) {
            ui->m_step = 3;
        } else {
            ui->m_step = 0x64;
        }
        break;
    case 3:
        if (ui->m_busy == 0) {
            ui->m_step = 4;
        }
        break;
    case 4:
        if (f_DllBattleVideoPlayer_000085D0(me, list.m_index)) {
            Unk_Video* video = GetVideo(me->m_list, list.m_index);
            f_DllBattleVideoPlayer_00000380(list.m_access, 0);
            f_DllBattleVideoPlayer_00000388(list.m_access, 0);
            video->unk_1 = 0;
            video->unk_20 = 0;
            list.m_left--;
            list.m_all = list.m_left;
            if (f_DllBattleVideoPlayer_00001E68(me, list.m_index)) {
                f_DllBattleVideoPlayer_00008768(ui->m_layout, 0xb);
                ui->m_step = 5;
            } else {
                ui->m_step = 0x64;
            }
        } else {
            ui->m_step = 0x64;
        }
        break;
    case 5:
        if (f_DllBattleVideoPlayer_00008718(ui->m_touch)) {
            f_DllBattleVideoPlayer_0000856C(ui->m_layout);
            ShowFrame(ui->m_layout, 0xb3, 0, 0);
            ui->m_step = 0;
            return 0xe;
        }
        break;
    case 0x64:
        f_DllBattleVideoPlayer_00008768(ui->m_layout, 0x15);
        ui->m_step = 0x65;
        break;
    case 0x65:
        if (f_DllBattleVideoPlayer_00008718(ui->m_touch)) {
            f_DllBattleVideoPlayer_0000856C(ui->m_layout);
            ShowFrame(ui->m_layout, 0xb3, 0, 0);
            ui->m_step = 0;
            me->m_list.m_done = 1;
            f_DllBattleVideoPlayer_00000230(2, 0, 8, 0);
            me->m_list.m_result = 1;
        }
        break;
    }
    return 0x12;
}
