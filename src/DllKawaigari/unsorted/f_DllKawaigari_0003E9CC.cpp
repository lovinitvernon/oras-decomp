// file: src/main/unsorted/f_DllKawaigari_0003E9CC__DllKawaigari_0x0003E9CC.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllKawaigari:0x0003E9CC f_DllKawaigari_0003E9CC set=fpreg
class Unk_AmieObject {
public:
    virtual ~Unk_AmieObject();
    virtual bool IsPlaying();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool IsWhole();
};
struct Unk_AmieOwner {
    u32 unk_0;
    Unk_AmieObject* heap;
};
struct Unk_AmieHelp {
    u8 pad_0[0x1E4];
    u32 unk_1E4;
};
struct Unk_AmieGame {
    u32 unk_0;
    Unk_AmieOwner* owner;
    u8 pad_8[0x20];
    void* unk_28;
    u8 pad_2C[0x9C];
    Unk_AmieObject* parts[8];
    u8 pad_E8[0x10];
    Unk_AmieHelp* help;
    u8 pad_FC[0x42];
    u8 side;
    u8 pad_13F;
    u8 canTurn;
};
struct Unk_AmieSound {
    u8 pad_0[0x88];
    u32 unk_88;
};
struct Unk_AmieTouch {
    u8 pad_0[0x30];
    u32 unk_30;
    u8 pad_34[0x184];
    Unk_AmieObject* effect;
    Unk_AmieSound* sound;
    u8 pad_1C0[0x26];
    u16 x;
    u8 unk_1E8;
    u8 isTouched;
};
struct Unk_AmieWork {
    u32 unk_0;
    Unk_AmieGame* game;
    u32 unk_8;
    u32 unk_C;
    Unk_AmieTouch* touch;
    u32 unk_14;
    u32 unk_18;
    s32 held;
};
struct Unk_AmieRow {
    void* layout;
    u32 unk_4;
    u32 unk_8;
};
struct Unk_AmieLayouts {
    u8 pad_0[0x38];
    Unk_AmieRow* rows;
};
struct Unk_AmieProc {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[8];
    Unk_AmieLayouts* layouts;
};
extern "C" {
extern Unk_AmieWork data_DllKawaigari_0010CD64;
void f_DllKawaigari_0003BD9C(Unk_AmieTouch* touch);
void f_DllKawaigari_000004A0(const char* form, ...);
u32 f_DllKawaigari_000009F8(void* a);
void f_DllKawaigari_00000A00(void* layout);
void f_DllKawaigari_0003DD30(Unk_AmieGame* game);
bool f_DllKawaigari_00000A08(void* a);
}
static void Reset(Unk_AmieWork& work) {
    work.held = 0;
}
static void Mute(Unk_AmieSound* sound) {
    if (sound != 0) {
        sound->unk_88 = 0;
    }
}
static Unk_AmieSound* Drop6(Unk_AmieTouch* touch) {
    delete touch->effect;
    touch->effect = 0;
    return touch->sound;
}
static void Count(u32 side, s32 x, u32& right, u32& left) {
    if (x <= 0x18 && side == 1) {
        if (data_DllKawaigari_0010CD64.held < 0) {
            Reset(data_DllKawaigari_0010CD64);
        }
        if (++data_DllKawaigari_0010CD64.held > 30) {
            right = 1;
            data_DllKawaigari_0010CD64.held = 0;
        }
    } else if (x >= 0xD8 && side == 3) {
        if (data_DllKawaigari_0010CD64.held > 0) {
            Reset(data_DllKawaigari_0010CD64);
        }
        if (--data_DllKawaigari_0010CD64.held < -30) {
            left = 1;
            data_DllKawaigari_0010CD64.held = 0;
        }
    } else {
        data_DllKawaigari_0010CD64.held = 0;
    }
}
static void Turn(Unk_AmieTouch* touch) {
    Unk_AmieGame* game = data_DllKawaigari_0010CD64.game;
    u32 side = game->side;
    if (side == 0 || game->canTurn == 0) {
        return;
    }
    u32 right, left;
    left = 0;
    right = 0;
    if (touch->isTouched) {
        Count(side, touch->x, right, left);
    }
    if (right | left) {
        switch (side) {
        case 1:
            if (right) {
                game->side = 2;
            }
            break;
        case 3:
            if (left) {
                game->side = 4;
            }
            break;
        }
    }
}
extern "C" u32 f_DllKawaigari_0003E9CC(Unk_AmieProc* me) {
    if (!data_DllKawaigari_0010CD64.game->owner->heap->IsWhole()) {
        f_DllKawaigari_000004A0("LoveMain heap is broken\n");
        return 1;
    }
    Unk_AmieGame* game = data_DllKawaigari_0010CD64.game;
    for (s32 i = 0; i < 8; i++) {
        if (game->parts[i] != 0) {
            delete game->parts[i];
            game->parts[i] = 0;
        }
    }
    Unk_AmieTouch* touch = data_DllKawaigari_0010CD64.touch;
    void* scene = me->unk_20;
    if (touch != 0) {
        if (touch->unk_30 != 0 && scene != 0) {
            f_DllKawaigari_0003BD9C(touch);
            Turn(touch);
        }
        if (touch->effect != 0 && !touch->effect->IsPlaying()) {
            Mute(Drop6(touch));
        }
    }
    if (scene != 0 && !f_DllKawaigari_000009F8(scene)) {
        return 1;
    }
    Unk_AmieLayouts* layouts = me->layouts;
    for (s32 i = 0; i < 2; i++) {
        if (layouts->rows[i].layout != 0) {
            f_DllKawaigari_00000A00(layouts->rows[i].layout);
        }
    }
    f_DllKawaigari_0003DD30(data_DllKawaigari_0010CD64.game);
    if (data_DllKawaigari_0010CD64.game->help->unk_1E4 == 0 && f_DllKawaigari_00000A08(data_DllKawaigari_0010CD64.game->unk_28)) {
        return 1;
    }
    return 0;
}
