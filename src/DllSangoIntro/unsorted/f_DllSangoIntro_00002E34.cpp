// file: src/main/unsorted/f_DllSangoIntro_00002E34__DllSangoIntro_0x00002E34.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.

//! DllSangoIntro:0x00002E34 f_DllSangoIntro_00002E34 set=fpreg
class Unk_Window {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Clear();
};
struct Unk_Print {
    u8 pad_0[0x1C];
    Unk_Window* window;
    u8 pad_20[0xC];
    u8 state;
};
struct Unk_Talk {
    u8 pad_0[8];
    Unk_Print* print;
    u8 pad_C[0x12];
    bool isOpen;
};
struct Unk_Clock {
    u8 pad_0[0x2D8];
    s32 now;
};
struct Unk_Clocks {
    u8 pad_0[0xC];
    Unk_Clock* clock;
};
struct Unk_Truck {
    u8 pad_0[0x14];
    Unk_Clocks* clocks;
    u8 pad_18[0xAD];
    s8 isReady;
};
struct Unk_Screen {
    u8 pad_0[0x20];
    u32 state;
    u8 pad_24[0x50];
    void* layout;
};
struct Unk_Scene {
    u8 pad_0[0x18];
    Unk_Truck* truck;
    u8 pad_1C[8];
    Unk_Screen* screen;
    Unk_Talk* talk;
};
struct Unk_Spot {
    Unk_Spot(u32 aAt, s32 aStep) : step(aStep), at(aAt) {}
    s32 step;
    u32 at;
};
static Unk_Spot GetNext(u32 at, s32 step) {
    return Unk_Spot(at + 1, step + 1);
}
struct Unk_Intro {
    void SetSpot(Unk_Spot to) {
        at = to.at;
        step = to.step;
    }
    u8 pad_0[0x18];
    Unk_Scene* scene;
    u8 pad_1C[0x10];
    u32 state;
    s32 step;
    u32 at;
    u8 pad_38[0xC];
    bool isPressed;
};
extern "C" const u32 data_DllSangoIntro_0000817C[];
extern "C" const u32 data_DllSangoIntro_0000818C[];
extern "C" const u32 data_DllSangoIntro_000081D8[];
extern "C" u8 f_DllSangoIntro_00000428(Unk_Window* window);
extern "C" void f_DllSangoIntro_00000400(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllSangoIntro_000036DC(Unk_Talk* talk, u32 text, u32 a2);
extern "C" void f_DllSangoIntro_00000430(Unk_Window* window, u32 a1);
extern "C" void f_DllSangoIntro_00000450(void* layout, u32 index, u32 frame);
extern "C" void f_DllSangoIntro_00000458(void* layout, u32 index, u32 on);
extern "C" void f_DllSangoIntro_00000528(Unk_Window* window);
static s32 GetNow(const Unk_Truck* truck) {
    return truck->clocks->clock->now;
}
static bool IsAt(const Unk_Talk* talk, u32 state, u32 wait) {
    u8 now = talk->print->state;
    u8 left = f_DllSangoIntro_00000428(talk->print->window);
    return now == state && left == wait;
}
static void Say(Unk_Talk* talk, u32 text, u32 a2) {
    talk->print->window->Clear();
    f_DllSangoIntro_000036DC(talk, text, a2);
}
static void SetFrame(Unk_Screen* screen, const u32& frame, const u32& pane) {
    f_DllSangoIntro_00000450(screen->layout, pane, frame);
}
static void SetShown(Unk_Screen* screen, const u32& isShown, const u32& pane) {
    f_DllSangoIntro_00000458(screen->layout, pane, isShown);
}
static void ShowPane(Unk_Screen* screen, const u32& pane) {
    SetFrame(screen, 0, pane);
    SetShown(screen, 1, pane);
}
static bool IsLate(const Unk_Intro* me, s32 isReady, s32 now) {
    return me->step == 1 && isReady == 0 && now >= 190;
}
static void Next(Unk_Intro* me) {
    Unk_Spot next = GetNext(me->at, me->step);
    me->SetSpot(next);
}
static void Close(Unk_Talk* talk) {
    f_DllSangoIntro_00000430(talk->print->window, 1);
    talk->print->window->Clear();
    talk->isOpen = false;
}
extern "C" void f_DllSangoIntro_00002E34(Unk_Intro* me) {
    switch (me->state) {
    case 0:
        break;
    case 1:
        if (me->step == 0) {
            f_DllSangoIntro_000036DC(me->scene->talk, data_DllSangoIntro_0000817C[me->at], 0);
            me->at++;
            me->step++;
        } else if (IsAt(me->scene->talk, 1, 0) && me->isPressed) {
            f_DllSangoIntro_00000400(0x1000C5, 0, -1, 0);
            if (me->at >= 4) {
                me->state = 0;
                return;
            }
            Say(me->scene->talk, data_DllSangoIntro_0000817C[me->at], 0);
            me->at++;
        }
        break;
    case 2:
    case 3: {
        s32 now;
        s32 isReady = 1;
        const u32* texts;
        const s32* times;
        u32 count;
        if (me->state == 2) {
            texts = data_DllSangoIntro_0000818C;
            count = 7;
            times = reinterpret_cast<const s32*>(texts + 7);
            isReady = me->scene->truck->isReady;
        } else {
            texts = data_DllSangoIntro_000081D8;
            count = 4;
            times = reinterpret_cast<const s32*>(texts + 4);
        }
        now = GetNow(me->scene->truck);
        if (IsLate(me, isReady, now)) {
            Unk_Talk* talk = me->scene->talk;
            if (talk->isOpen) {
                Close(talk);
            }
        }
        if (times[me->step] > now) {
            return;
        }
        if (me->step == 0) {
            if (me->state == 2) {
                Say(me->scene->talk, texts[me->at], 0);
                Unk_Screen* screen = me->scene->screen;
                ShowPane(screen, 2);
                screen->state = 4;
            } else {
                f_DllSangoIntro_000036DC(me->scene->talk, texts[me->at], 0);
            }
            Next(me);
            return;
        }
        if (me->step >= 1 && isReady != 0) {
            if (IsAt(me->scene->talk, 1, 0)) {
                if (me->at >= count) {
                    Close(me->scene->talk);
                    me->state = 0;
                    return;
                }
                Unk_Talk* talk = me->scene->talk;
                if (talk->isOpen) {
                    Say(talk, texts[me->at], 0);
                } else {
                    f_DllSangoIntro_000036DC(talk, texts[me->at], 0);
                }
                me->at++;
                me->step++;
            } else if (IsAt(me->scene->talk, 4, 2)) {
                f_DllSangoIntro_00000528(me->scene->talk->print->window);
                me->step++;
            }
        }
        break;
    }
    }
}
