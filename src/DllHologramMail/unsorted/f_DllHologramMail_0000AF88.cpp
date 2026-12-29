// file: src/main/unsorted/f_DllHologramMail_0000AF88__DllHologramMail_0x0000AF88.cpp
#include "types.h"
// The step of the hologram mail's network view. All names but the addresses are guesses.
class Unk_Movie {
public:
    virtual ~Unk_Movie();
};
struct Unk_Player {
    u8 pad_0[0xC];
    Unk_Movie* movie;
    void* reader;
    void* memory;
    u8 pad_18[0x21];
    bool isPlaying;
};
struct Unk_Layouts {
    u8 pad_0[0x5C];
    void* layout;
    u8 pad_60[0x68];
    Unk_Player* player;
};
struct Unk_MailView {
    u8 pad_0[0x8C];
    Unk_Layouts* layouts;
};
struct Unk_MailProc {
    u8 pad_0[0x8304];
    void* client;
    u8 pad_8308[4];
    Unk_MailView* view;
    u8 pad_8310[4];
    u8 step;
    u8 pad_8315[0xB];
    u8 result;
    u8 pad_8321[0x24];
    u8 count;
};
extern "C" {
void f_DllHologramMail_000001F0(u32, u32, u32);
void f_DllHologramMail_000001F8(void* view, u32 on);
void f_DllHologramMail_00000210(void* layout, u32 a, u32 b, u32 c);
void f_DllHologramMail_000002C0(void* layout, u32 a, u32 b, u32 c);
void f_DllHologramMail_00000320(void* memory);
void f_DllHologramMail_00000908(void*);
void f_DllHologramMail_00000920(void* reader);
void f_DllHologramMail_00000928(void* reader);
bool f_DllHologramMail_00000AF0(void* client);
bool f_DllHologramMail_00000B28(void* client);
bool f_DllHologramMail_00000C78(void* client);
void f_DllHologramMail_000063AC(Unk_MailProc* me, u32 a);
void f_DllHologramMail_0000652C(Unk_MailView* view, u32 a);
}
//! DllHologramMail:0x0000AF88 f_DllHologramMail_0000AF88 set=fpreg
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
static void Close(Unk_Player* player) {
    if (player->reader != 0) {
        f_DllHologramMail_00000920(player->reader);
        f_DllHologramMail_00000928(player->reader);
    }
    player->isPlaying = false;
    if (player->memory != 0) {
        f_DllHologramMail_00000320(player->memory);
        player->memory = 0;
    }
    SafeDelete(player->movie);
    player->reader = 0;
}
static void Show(Unk_MailView* view, u32 on) {
    f_DllHologramMail_00000210(view->layouts->layout, 0, 0, on);
}
static void SetAlpha(Unk_MailProc* me, u8 alpha) {
    f_DllHologramMail_000002C0(me->view->layouts->layout, 0, 0, alpha);
}
extern "C" u32 f_DllHologramMail_0000AF88(Unk_MailProc* me) {
    switch (me->step) {
    case 0:
        f_DllHologramMail_00000908(me->client);
        me->step = 1;
        break;
    case 1:
        if (f_DllHologramMail_00000AF0(me->client)) {
            f_DllHologramMail_000063AC(me, 0);
        }
        break;
    case 2:
        if (f_DllHologramMail_00000B28(me->client)) {
            f_DllHologramMail_000063AC(me, 1);
        }
        break;
    case 3:
        if (f_DllHologramMail_00000C78(me->client)) {
            me->step = 0;
        }
        break;
    case 8:
        f_DllHologramMail_0000652C(me->view, 0);
        {
        u8 result = 1;
        u8 step = 9;
        me->result = result;
        me->step = step;
        }
        break;
    case 4:
        if (me->count++ > 0x10) {
            me->count = 0;
            me->step = 5;
        }
        break;
    case 5:
        Show(me->view, 1);
        SetAlpha(me, static_cast<u32>((1.0f - me->count * 0.2f) * 255.0f));
        if (me->count++ >= 5) {
            me->count = 0;
            f_DllHologramMail_000001F8(me->view, 1);
            me->step = 6;
        }
        break;
    case 9:
        Show(me->view, 1);
        {
            f32 count = me->count;
            SetAlpha(me, static_cast<u32>(count * 0.2f * 255.0f));
        }
        if (me->count++ >= 5) {
            me->count = 0;
            f_DllHologramMail_000002C0(me->view->layouts->layout, 0, 0, 0xFF);
            me->step = 10;
        }
        break;
    case 10:
        if (me->count++ >= 3) {
            Close(me->view->layouts->player);
            return me->result;
        }
        break;
    case 11:
        Close(me->view->layouts->player);
        return 3;
    case 6:
    case 7:
        break;
    default:
        f_DllHologramMail_000001F0(0, 0, 0);
        break;
    }
    return 0;
}
