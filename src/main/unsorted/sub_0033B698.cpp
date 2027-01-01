// file: src/main/unsorted/sub_0033B698__0x0033B698.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0033B698 sub_0033B698
struct Unk_Keys {
    s8 GetTouched() const;
    u8 pad_0[0x54];
    s8 touched;
};
struct Unk_Stick;
struct Unk_Listener {
    virtual bool OnTouch(Unk_Keys* keys, s32 level);
    virtual bool OnRelease(Unk_Keys* keys);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool OnInput(void* pad, Unk_Stick* stick);
};
struct Unk_Responder {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
    u8 pad_4[0xC];
    void* child;
    Unk_Listener* listener;
    u8 pad_18[8];
    Unk_Stick* stick;
    void* pad;
    Unk_Keys* keys;
    bool handled;
    bool active;
    u8 pad_2E[2];
    bool wantsTouch;
    bool blocks;
};
extern "C" void sub_0033BD88(void* responder);
extern "C" void sub_0034AE08(void* child, void* pad, Unk_Keys* keys);
extern "C" void sub_0034CC1C(void* child);
extern "C" s32 sub_004C79F8(Unk_Keys* keys);
extern "C" s32 sub_004C77AC(Unk_Keys* keys);
extern "C" f32 sub_004C7EA8(Unk_Stick* stick);
extern "C" f32 sub_004C7ED0(Unk_Stick* stick);
extern "C" u32 sub_0010E144(void* pad, u32 index);
static bool Moved(s32 level, const Unk_Responder* self) { return level != 0 || sub_004C77AC(self->keys) != 0; }
#define UNK_ABS(x) ((x) < 0.0f ? -(x) : (x))
extern "C" void sub_0033B698(Unk_Responder* self, bool enabled) {
    self->handled = false;
    sub_0033BD88(self);
    if ((self->active & -enabled) == 0) {
        if (self->child != 0) {
            sub_0034CC1C(self->child);
        }
        return;
    }
        if (self->child != 0) {
            sub_0034AE08(self->child, self->pad, self->keys);
            sub_0034CC1C(self->child);
        }
        if (self->listener == 0) {
            return;
        }
        if (self->wantsTouch) {
            if (Moved(sub_004C79F8(self->keys), self) && !self->handled) {
                if (!self->listener->OnTouch(self->keys, sub_004C79F8(self->keys))) {
                    self->handled = true;
                }
            }
            if (self->keys->GetTouched() != 0 && !self->handled) {
                if (!self->listener->OnRelease(self->keys)) {
                    self->handled = true;
                }
            }
        }
        if (UNK_ABS(sub_004C7EA8(self->stick)) < 0.4f && UNK_ABS(sub_004C7ED0(self->stick)) < 0.4f && sub_0010E144(self->pad, 0) == 0) {
            return;
        }
        if (self->handled) {
            return;
        }
        if (self->blocks && self->vf7()) {
            return;
        }
        if (!self->listener->OnInput(self->pad, self->stick)) {
            self->handled = true;
        }
}
