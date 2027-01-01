// file: src/main/unsorted/f_DllNuts_000013F8__DllNuts_0x000013F8.cpp
#include "types.h"

// Steps of several modules (all names are guesses).

//! DllNuts:0x000013F8 f_DllNuts_000013F8
struct Unk_NutsGame {
    u32 phase;
    u8 unk_4[0xC];
    s32 players;
    u8 unk_14[8];
    u8 isOver;
    u8 isShort;
};

struct Unk_NutsTexts {
    void* messages;
    u32 unk_4;
    Unk_NutsGame* game;
};

struct Unk_NutsWork {
    u8 unk_0[0x44];
    Unk_NutsTexts texts;
};

struct Unk_NutsPanes {
    u32 unk_0[2];
};

struct Unk_NutsView {
    u32 unk_0;
    Unk_NutsPanes panes;
    void* layout;
    u32 unk_10;
    Unk_NutsWork* work;
    u8 unk_18[0x18];
    u8 step;
    u8 frames;
};

extern "C" {
bool f_DllNuts_00000248(void* layout, u32 anime);
bool f_DllNuts_00000238(void* panes, void* layout, u32 anime);
void f_DllNuts_00000210(void* panes, void* layout, u32 anime);
void f_DllNuts_00000230(void* panes, void* layout, u32 pane);
void f_DllNuts_00000250(void* panes, void* layout, u32 pane, void* messages, u32 message);
void f_DllNuts_000001E8(void* panes, void* layout, u32 anime, u32 frame, u32 on);
void f_DllNuts_00000240(void* panes, void* layout, u32 pane);
}

static void Say(Unk_NutsView* me, const Unk_NutsTexts& texts, u32 message) {
    void* messages = texts.messages;
    f_DllNuts_00000250(&me->panes, me->layout, 0x23, messages, message);
}

// moves the sign at the start and the end of a game, step by step
extern "C" void f_DllNuts_000013F8(Unk_NutsView* me) {
    switch (me->step) {
        case 0: {
            if (!f_DllNuts_00000248(me->layout, 4)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 4, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
                return;
            }
            if (!f_DllNuts_00000238(&me->panes, me->layout, 4)) {
                return;
            }
            f_DllNuts_00000210(&me->panes, me->layout, 4);
            f_DllNuts_00000230(&me->panes, me->layout, 0x23);
            const Unk_NutsTexts& texts = me->work->texts;
            void* messages = texts.messages;
            if (texts.game->players >= 2) {
                f_DllNuts_00000250(&me->panes, me->layout, 0x23, messages, 0x33);
            } else {
                f_DllNuts_00000250(&me->panes, me->layout, 0x23, messages, 0x32);
            }
            me->frames = 0;
            me->step++;
            break;
        }
        case 1:
            me->frames++;
            if (me->frames == 60) {
                me->step = 2;
            }
            break;
        case 2: {
            if (!f_DllNuts_00000248(me->layout, 5)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 5, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
                return;
            }
            if (!f_DllNuts_00000238(&me->panes, me->layout, 5)) {
                return;
            }
            f_DllNuts_00000210(&me->panes, me->layout, 5);
            const Unk_NutsGame* game = me->work->texts.game;
            if (game->isShort) {
                me->step++;
                return;
            }
            if (game->isOver && game->phase != 3) {
                me->step = 6;
            } else {
                me->step = 9;
            }
            break;
        }
        case 3:
            if (!f_DllNuts_00000248(me->layout, 4)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 4, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
                return;
            }
            if (!f_DllNuts_00000238(&me->panes, me->layout, 4)) {
                return;
            }
            f_DllNuts_00000210(&me->panes, me->layout, 4);
            f_DllNuts_00000230(&me->panes, me->layout, 0x23);
            Say(me, me->work->texts, 0x35);
            me->frames = 0;
            me->step++;
            break;
        case 4:
            me->frames++;
            if (me->frames == 60) {
                me->step = 5;
            }
            break;
        case 5: {
            if (!f_DllNuts_00000248(me->layout, 5)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 5, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
                return;
            }
            if (!f_DllNuts_00000238(&me->panes, me->layout, 5)) {
                return;
            }
            f_DllNuts_00000210(&me->panes, me->layout, 5);
            const Unk_NutsGame* game = me->work->texts.game;
            if (game->isOver && game->phase != 3) {
                me->step++;
            } else {
                me->step = 9;
            }
            break;
        }
        case 6:
            if (!f_DllNuts_00000248(me->layout, 4)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 4, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
                return;
            }
            if (!f_DllNuts_00000238(&me->panes, me->layout, 4)) {
                return;
            }
            f_DllNuts_00000210(&me->panes, me->layout, 4);
            f_DllNuts_00000230(&me->panes, me->layout, 0x23);
            Say(me, me->work->texts, 0x34);
            me->frames = 0;
            me->step++;
            break;
        case 7:
            me->frames++;
            if (me->frames == 60) {
                me->step = 8;
            }
            break;
        case 8:
            if (!f_DllNuts_00000248(me->layout, 5)) {
                f_DllNuts_000001E8(&me->panes, me->layout, 5, 0, 1);
                f_DllNuts_00000240(&me->panes, me->layout, 0x23);
            } else if (f_DllNuts_00000238(&me->panes, me->layout, 5)) {
                f_DllNuts_00000210(&me->panes, me->layout, 5);
                me->step++;
            }
            break;
    }
}
