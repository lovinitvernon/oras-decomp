// file: src/main/unsorted/f_DllHeading_00002E98__DllHeading_0x00002E98.cpp
#include "types.h"
// Names not in the symbols are guesses; only the offsets are the game's.
//! DllHeading:0x00002E98 f_DllHeading_00002E98
struct Unk_HeadingResult {
    u32 kind;
    u8 pad_4[0x44];
    s32 count;
    u8 pad_4C[0xD];
    u8 isDone;
    u8 isSkipped;
};
struct Unk_HeadingWork {
    u8 pad_0[0x44];
    struct Message {
        void* text;
        u32 unk_48;
        Unk_HeadingResult* result;
    } message;
};
struct Unk_HeadingAnime {
    u32 unk_0;
    u32 unk_4;
};
struct Unk_HeadingPanel {
    u32 unk_0;
    Unk_HeadingAnime anime;
    Unk_HeadingWork* work;
    void* layout;
    u8 pad_14[0x28];
    u8 step;
    u8 frames;
};
extern "C" {
bool f_DllHeading_00000270(void* layout, u32 id);
u32 f_DllHeading_00000208(void* anime, void* layout, u32 id);
void f_DllHeading_00000278(void* anime, void* layout, u32 id);
void f_DllHeading_00000288(void* anime, void* layout, u32 id);
void f_DllHeading_00000440(void* anime, void* layout, u32 pane, void* text, u32 line);
void f_DllHeading_000001D8(void* anime, void* layout, u32 id, u32 a, u32 b);
void f_DllHeading_00000280(void* anime, void* layout, u32 id);
}
static void Start(Unk_HeadingPanel* me, const u32& from, u32 id) {
    f_DllHeading_000001D8(&me->anime, me->layout, id, from, 1);
    f_DllHeading_00000280(&me->anime, me->layout, 0x65);
}
static void SetText(Unk_HeadingPanel* me, void* text, const u32& line) {
    f_DllHeading_00000440(&me->anime, me->layout, 0x65, text, line);
}
static void SetWorkText(Unk_HeadingPanel* me, const Unk_HeadingWork::Message& message, u32 line) {
    SetText(me, message.text, line);
}
static bool IsNext(const Unk_HeadingResult* result) {
    return result->isDone != 0 && result->kind != 3;
}
static bool Wait(Unk_HeadingPanel* me) {
    me->frames++;
    return me->frames == 60;
}
extern "C" void f_DllHeading_00002E98(Unk_HeadingPanel* me) {
    switch (me->step) {
    case 0:
        if (!f_DllHeading_00000270(me->layout, 0x13)) {
            Start(me, 0, 0x13);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x13)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x13);
            f_DllHeading_00000288(&me->anime, me->layout, 0x65);
            void* text = me->work->message.text;
            if (me->work->message.result->count >= 2) {
                SetText(me, text, 0x39);
            } else {
                SetText(me, text, 0x38);
            }
            me->frames = 0;
            me->step++;
        }
        break;
    case 1:
        if (Wait(me)) {
            me->step = 2;
        }
        break;
    case 2:
        if (!f_DllHeading_00000270(me->layout, 0x14)) {
            Start(me, 0, 0x14);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x14)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x14);
            const Unk_HeadingResult* result = me->work->message.result;
            if (result->isSkipped) {
                me->step++;
            } else if (IsNext(result)) {
                me->step = 6;
            } else {
                me->step = 9;
            }
        }
        break;
    case 3:
        if (!f_DllHeading_00000270(me->layout, 0x13)) {
            Start(me, 0, 0x13);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x13)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x13);
            f_DllHeading_00000288(&me->anime, me->layout, 0x65);
            SetWorkText(me, me->work->message, 0x3C);
            me->frames = 0;
            me->step++;
        }
        break;
    case 4:
        if (Wait(me)) {
            me->step = 5;
        }
        break;
    case 5:
        if (!f_DllHeading_00000270(me->layout, 0x14)) {
            Start(me, 0, 0x14);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x14)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x14);
            const Unk_HeadingResult* result = me->work->message.result;
            if (IsNext(result)) {
                me->step++;
            } else {
                me->step = 9;
            }
        }
        break;
    case 6:
        if (!f_DllHeading_00000270(me->layout, 0x13)) {
            Start(me, 0, 0x13);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x13)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x13);
            f_DllHeading_00000288(&me->anime, me->layout, 0x65);
            SetWorkText(me, me->work->message, 0x3A);
            me->frames = 0;
            me->step++;
        }
        break;
    case 7:
        if (Wait(me)) {
            me->step = 8;
        }
        break;
    case 8:
        if (!f_DllHeading_00000270(me->layout, 0x14)) {
            Start(me, 0, 0x14);
        } else if (f_DllHeading_00000208(&me->anime, me->layout, 0x14)) {
            f_DllHeading_00000278(&me->anime, me->layout, 0x14);
            me->step++;
        }
        break;
    }
}
