// file: src/main/unsorted/f_DllPCMenu_00000FE4__DllPCMenu_0x00000FE4.cpp
#include "types.h"

// Runs the entries of a PC menu script. All names are guesses.

//! DllPCMenu:0x00000FE4 f_DllPCMenu_00000FE4 set=fpreg
struct Unk_PcScreen {
    u8 unk_0[8];
    void* layout;
    u8 unk_C[8];
    bool opening;
    u8 unk_15[3];
    void* messages;
};
struct Unk_PcInput {
    u8 unk_0[0x10];
    void* keys;
    void* touch;
};
struct Unk_PcEntry {
    u16 kind;
    u16 number;
    u32 value;
};
struct Unk_PcScript {
    u8 unk_0[0x11];
    u8 loaded;
    u8 unk_12[10];
    s32 count;
    Unk_PcEntry entries[1];
};
struct Unk_PcRunner {
    Unk_PcScreen* screen;
    Unk_PcInput* input;
    u8 unk_8[0x10];
    Unk_PcScript* script;
    s32 count;
    s32 at;
};
struct Unk_PcMenu {
    u8 unk_0[0x28];
    Unk_PcRunner* runner;
};
extern "C" {
void f_DllPCMenu_000001F8(u32, u32, u32);
u32 f_DllPCMenu_00000230(void*);
void* f_DllPCMenu_00000238(void*, u32);
void f_DllPCMenu_00000240(void*, u32, void*);
void* f_DllPCMenu_00000248(void*);
void f_DllPCMenu_00000250(void*, void*, void*);
void f_DllPCMenu_00000258(void*, void*);
void f_DllPCMenu_00000260(void*, u32, u32, u32);
void f_DllPCMenu_00001410(Unk_PcScreen*, u32);
bool f_DllPCMenu_000001D0(void*, u32, u32);
bool f_DllPCMenu_00000268(void*);
void f_DllPCMenu_00000188(u32, u32, s32, u32);
void f_DllPCMenu_00000270(void*, u32, u32, u32, u32, u32);
void f_DllPCMenu_00000278(u32);
bool f_DllPCMenu_00000280(u32);
void f_DllPCMenu_00000288();
}
static const Unk_PcEntry* GetEntry(const Unk_PcScript* script, s32 at) {
    if (script->loaded != 1) {
        f_DllPCMenu_000001F8(0, 0, 0);
    }
    if (script->count > at && script->entries[at].kind != 0) {
        return &script->entries[at];
    }
    return 0;
}
static bool IsSettled(Unk_PcScreen* screen) {
    u32 state = f_DllPCMenu_00000230(screen->layout);
    if (screen->opening == true) {
        return state == 4;
    }
    return state == 0;
}
static void ShowMessage(Unk_PcScreen* screen, u32 message) {
    void* text = f_DllPCMenu_00000238(screen->layout, 0);
    void* shown = f_DllPCMenu_00000238(screen->layout, 1);
    f_DllPCMenu_00000240(screen->messages, message, text);
    f_DllPCMenu_00000250(f_DllPCMenu_00000248(screen->layout), shown, text);
    f_DllPCMenu_00000258(screen->layout, shown);
    f_DllPCMenu_00000260(screen->layout, 0, 0x67, 0);
    f_DllPCMenu_00001410(screen, 1);
}
static bool IsPressed(Unk_PcInput* input) {
    if (f_DllPCMenu_000001D0(input->keys, 0x10, 0) || f_DllPCMenu_000001D0(input->keys, 0x20, 0) ||
        f_DllPCMenu_00000268(input->touch)) {
        f_DllPCMenu_00000188(0x60000, 0, -1, 0);
        return true;
    }
    return false;
}
static void ShowNumber(Unk_PcScreen* screen, u32 number, u32 value) {
    f_DllPCMenu_00000270(f_DllPCMenu_00000248(screen->layout), number, value, 3, 0, 1);
}
extern "C" bool f_DllPCMenu_00000FE4(Unk_PcMenu* me) {
    Unk_PcRunner* runner = me->runner;
    for (s32 i = runner->at; i < runner->count; i++) {
        const Unk_PcEntry* entry = GetEntry(runner->script, i);
        if (entry == 0) {
            f_DllPCMenu_000001F8(0, 0, 0);
            return false;
        }
        switch (entry->kind) {
        case 0:
        case 3:
            return true;
        case 5:
            if (!IsSettled(runner->screen)) {
                return false;
            }
            break;
        case 4:
            ShowMessage(runner->screen, entry->value);
            break;
        case 6:
        case 7:
            if (!IsPressed(runner->input)) {
                return false;
            }
            break;
        case 10:
            ShowNumber(runner->screen, entry->number, entry->value);
            break;
        case 12:
            f_DllPCMenu_00000278(entry->value);
            break;
        case 13:
            if (!f_DllPCMenu_00000280(entry->value)) {
                return false;
            }
            f_DllPCMenu_00000288();
            break;
        case 1:
        case 2:
        case 8:
        case 9:
        case 11:
            break;
        }
        runner->at++;
    }
    return true;
}
