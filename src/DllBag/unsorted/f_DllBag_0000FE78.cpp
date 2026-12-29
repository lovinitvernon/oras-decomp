// file: src/main/unsorted/f_DllBag_0000FE78__DllBag_0x0000FE78.cpp
#include "types.h"
#include "Unk_Vector3.h"

// The structs and their field names are guesses: only the offsets are the game's.
struct Unk_BagLayout;
struct Unk_BagMenu {
    u8 pad_0[8];
    Unk_BagLayout* layout;
    u8 pad_C[0x4C];
    void* unk_58;
};
struct Unk_BagWork {
    Unk_BagMenu* menu;
    void* input;
    u8 pad_8[8];
    void* unk_10;
    u8 pad_14[0x34];
    u32 count;
    u16 item;
    u8 pad_4E[0xA];
    void* unk_58;
    u16 unk_5C;
    s8 cursor;
    u8 pad_5F[0xAD];
    s32 unk_10C;
};
struct Unk_BagFlags;
struct Unk_BagPart {
    Unk_BagFlags* flags;
    u8 pad_4[0x30];
    u32 mode;
};
struct Unk_BagFlags {
    bool plain;
};
struct Unk_BagIcon {
    u32 pane;
    u8 pad_4[0x24];
};
struct Unk_BagTask {
    u8 pad_0[8];
    Unk_BagPart part;
    u8 pad_40[0x18];
    Unk_BagWork* work;
    u32 text;
};
extern "C" {
u32 f_DllBag_00013DB4(void* input, s8 cursor);
void f_DllBag_000001C8(Unk_BagLayout*, u32, u32, u32, u32);
void f_DllBag_00000268(u32, u32, s32, u32);
void f_DllBag_0000AC10(Unk_BagMenu*, u32);
void f_DllBag_00000248(Unk_BagLayout*, u32, u32, const Vec3*);
void f_DllBag_0000C990(Unk_BagMenu*, bool);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000AAC0(Unk_BagTask*, u32);
u32 f_DllBag_00009DD0(Unk_BagTask*);
void f_DllBag_0000B43C(Unk_BagTask*, s32, s32);
void f_DllBag_0000B150(Unk_BagMenu*, void*, s32, s32, void*, u32, void*);
void f_DllBag_00009D10(Unk_BagTask*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_0000BEFC(Unk_BagMenu*, u32);
extern const Unk_BagIcon data_DllBag_000153A4[];
u32 f_DllBag_0000EA18(Unk_BagTask*);
}
//! DllBag:0x0000FE78 f_DllBag_0000FE78 set=fpreg
static void Press(Unk_BagMenu* menu) {
    f_DllBag_000001C8(menu->layout, 1, 0x61, 1, 1);
}
static void Place(Unk_BagMenu* menu) {
    Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
    f_DllBag_00000248(menu->layout, 1, 0xB0, &place);
}
static void ShowMember(Unk_BagWork* work, u32* text) {
    f_DllBag_0000B150(work->menu, work->unk_58, work->cursor, work->cursor, work->unk_10, work->item, text);
}
static void ShowIcons(Unk_BagTask* task) {
    Unk_BagWork* work = task->work;
    for (u32 i = 0; i < 6; i++) {
        f_DllBag_000001E8(work->menu->layout, 1, data_DllBag_000153A4[i].pane, 0);
    }
}
extern "C" u32 f_DllBag_0000FE78(Unk_BagTask* task) {
    Unk_BagPart* part = &task->part;
    Unk_BagWork* work = task->work;
    u32 key = f_DllBag_00013DB4(work->input, work->cursor);
    u32* text = &task->text;
    switch (key) {
    case 0:
        break;
    case 1:
        Press(work->menu);
        f_DllBag_00000268(0x60001, 0, -1, 0);
        return 0x24;
    case 2:
        f_DllBag_0000AC10(work->menu, 0);
        if (part->flags->plain) {
            f_DllBag_0000B43C(task, static_cast<s16>(work->unk_10C), 0);
            f_DllBag_00009D10(task, work->item);
            ShowIcons(task);
        } else {
            Place(work->menu);
        }
        if (part->mode != 5) {
            f_DllBag_0000BEFC(work->menu, 1);
        } else {
            f_DllBag_0000C990(work->menu, false);
        }
        f_DllBag_000001E0(work->menu->unk_58, 1);
        f_DllBag_0000AAC0(task, 0);
        return f_DllBag_00009DD0(task);
    case 3:
        if (work->count > 1) {
            f_DllBag_00000268(0x60004, 0, -1, 0);
            f_DllBag_0000B43C(task, work->cursor, -1);
            ShowMember(work, text);
        }
        break;
    case 4:
        if (work->count > 1) {
            f_DllBag_00000268(0x60004, 0, -1, 0);
            f_DllBag_0000B43C(task, work->cursor, 1);
            f_DllBag_0000B150(work->menu, work->unk_58, work->cursor, work->cursor, work->unk_10, work->item, text);
        }
        break;
    case 5:
        return f_DllBag_0000EA18(task);
    default:
        f_DllBag_00000268(0x60004, 0, -1, 0);
        f_DllBag_0000B43C(task, static_cast<s16>(key - 6), 0);
        ShowMember(work, text);
        break;
    }
    return 0x23;
}
