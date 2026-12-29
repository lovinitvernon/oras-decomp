// file: src/main/unsorted/f_DllSangoZukan_000027F4__DllSangoZukan_0x000027F4.cpp
#include "types.h"
//! DllSangoZukan:0x000027F4 f_DllSangoZukan_000027F4
// Opens a page of the Pokedex and picks its next step. All names are guesses.
struct Z_Color {
    f32 r, g, b, a;
    Z_Color(f32 red, f32 green, f32 blue, f32 alpha) : r(red), g(green), b(blue), a(alpha) {}
};
struct Z_Row {
    u32 unk_0;
    u32 text;
    u8 pad_8[0x30];
};
struct Z_Save {
    u8* data;
};
struct Z_Game {
    Z_Save* save;
};
struct Z_List {
    u8 pad_0[0x38];
    void* lower;
    void* upper;
    u8 pad_40[0x24];
    bool moving;
};
struct Z_Pages {
    u8 pad_0[0x18];
    Z_Save* save;
};
struct Z_Texts {
    u8 pad_0[0x20];
    void* file;
};
struct Z_Owner {
    u8 pad_0[0x10];
    Z_Save* save;
    u8 pad_14[0x1C];
    Z_Texts* texts;
    u8 pad_34[8];
    Z_Pages* pages;
    Z_List* list;
    u8 pad_44[0xBB8];
    u32 isOpen;
    u32 isBusy;
};
struct Z_Page {
    u8 pad_0[0x18];
    Z_Owner* owner;
    u8 pad_1C[0x10];
    void* window;
    u8 pad_30[4];
    u32 state;
    u32 step;
    u32 count;
    u32 kind;
};
extern "C" {
extern const Z_Row data_DllSangoZukan_0002C064[];
bool f_DllSangoZukan_000002F8(void*, u32);
bool f_DllSangoZukan_00000300();
void f_DllSangoZukan_00000308(u32 screens, const Z_Color& color);
void f_DllSangoZukan_000199CC(Z_List* list, u32 on);
void f_DllSangoZukan_000197CC(Z_List* list, u32 on);
void f_DllSangoZukan_000197A0(Z_List* list, u32 on);
bool f_DllSangoZukan_00000310(void* layout, u32 index);
void f_DllSangoZukan_00000318(void* layout, u32 index);
void f_DllSangoZukan_00000320(void* layout, u32 index, u32 on);
void f_DllSangoZukan_00000328(void* layout, u32 index, f32 frame);
void f_DllSangoZukan_00000330(void* layout, u32 index, u32 on);
void f_DllSangoZukan_00000338(u32 screen, u32 frames);
void f_DllSangoZukan_000196E4(Z_List* list);
bool f_DllSangoZukan_00000340(void* save);
u32 f_DllSangoZukan_00000348(void* save);
void f_DllSangoZukan_00000350(void* file, void* window, u32 text);
void f_DllSangoZukan_00000358(u32 sound, u32 a1, s32 a2, u32 a3);
}
static void Rewind(Z_List* list) {
    f_DllSangoZukan_000197A0(list, 1);
    if (f_DllSangoZukan_00000310(list->upper, 0)) {
        f_DllSangoZukan_00000318(list->upper, 0);
    }
    if (f_DllSangoZukan_00000310(list->upper, 1)) {
        f_DllSangoZukan_00000318(list->upper, 1);
    }
    if (f_DllSangoZukan_00000310(list->lower, 0)) {
        f_DllSangoZukan_00000318(list->lower, 0);
    }
    f_DllSangoZukan_00000320(list->upper, 0, 0);
    f_DllSangoZukan_00000328(list->upper, 0, 0.0f);
    list->moving = false;
}
static void Fade(f32 red, f32 green, f32 blue) {
    Z_Color color(red, green, blue, 1.0f);
    f_DllSangoZukan_00000308(0, color);
}
static void SetState(Z_Page* me, u32 state) {
    me->state = state;
    me->step = 0;
    me->count = 0;
}
static void SetTitle(Z_Owner* owner, void* window, const Z_Row& row) {
    f_DllSangoZukan_00000350(owner->texts->file, window, row.text);
}
static bool Step(Z_Page* me) {
    switch (me->step) {
    case 0:
        Fade(0.0f, 0.0f, 0.0f);
        f_DllSangoZukan_000199CC(me->owner->list, 0);
        f_DllSangoZukan_000197CC(me->owner->list, 0);
        Rewind(me->owner->list);
        f_DllSangoZukan_00000320(me->window, 0, 0);
        f_DllSangoZukan_00000330(me->window, 0, 1);
        me->step++;
        break;
    case 1:
        f_DllSangoZukan_00000338(0, 8);
        f_DllSangoZukan_00000338(1, 8);
        f_DllSangoZukan_000196E4(me->owner->list);
        me->step++;
        break;
    default:
        if (f_DllSangoZukan_000002F8(me->window, 0) && f_DllSangoZukan_00000300() && me->owner->isBusy == 0) {
            me->kind = 0;
            if (f_DllSangoZukan_00000340(me->owner->pages->save->data + 0x13648)) {
                if (f_DllSangoZukan_00000348(me->owner->save->data + 0x13648) == 1) {
                    me->kind = 1;
                }
            }
            SetTitle(me->owner, me->window, data_DllSangoZukan_0002C064[me->kind]);
            me->owner->isOpen = 1;
            SetState(me, 3);
            return true;
        }
        break;
    }
    return false;
}
extern "C" void f_DllSangoZukan_000027F4(Z_Page* me) {
    if (!Step(me)) {
        if (me->count == 2) {
            f_DllSangoZukan_00000358(0x6002B, 0, -1, 0);
        }
        if (me->count == 11) {
            f_DllSangoZukan_00000358(0x6002C, 0, -1, 0);
        }
        if (me->count == 21) {
            f_DllSangoZukan_00000358(0x6005E, 0, -1, 0);
        }
    }
    me->count++;
}
