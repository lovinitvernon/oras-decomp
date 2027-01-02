// file: src/main/unsorted/f_DllBattle_00071934.cpp
#include "types.h"

// Shows a text with its values: the plain kind, the kind for a pokemon, and each of them with a sound (guesses).

struct Unk_ShortText {
    u16 id;
    u16 type : 7;
    u16 count : 7;
    u16 sound : 1;  // the last value is one
    u16 rest : 1;
    u32 args[8];
};

struct Unk_Flow {
    u8 unk_0[0xC];
    void* queue;
};

extern "C" {
void f_DllBattle_0006D900(Unk_Flow* flow, u32 text, u32 count, const u32* args);
void f_DllBattle_0007132C(void* queue, u32 kind, u32 text, ...);
}

static void ShowFor(Unk_Flow* flow, u16 id, u32 count, const u32* args) {
    switch (count) {
        default:
            f_DllBattle_0007132C(flow->queue, 0x6A, id, 0xFFFF0000);
            break;
        case 1:
            f_DllBattle_0007132C(flow->queue, 0x6A, id, args[0], 0xFFFF0000);
            break;
        case 2:
            f_DllBattle_0007132C(flow->queue, 0x6A, id, args[0], args[1], 0xFFFF0000);
            break;
        case 3:
            f_DllBattle_0007132C(flow->queue, 0x6A, id, args[0], args[1], args[2], 0xFFFF0000);
            break;
        case 4:
            f_DllBattle_0007132C(flow->queue, 0x6A, id, args[0], args[1], args[2], args[3], 0xFFFF0000);
            break;
    }
}

static void ShowWithSound(Unk_Flow* flow, u16 id, u32 sound, u32 count, const u32* args) {
    switch (count) {
        default:
            f_DllBattle_0007132C(flow->queue, 0x6B, id, sound, 0xFFFF0000);
            break;
        case 1:
            f_DllBattle_0007132C(flow->queue, 0x6B, id, sound, args[0], 0xFFFF0000);
            break;
        case 2:
            f_DllBattle_0007132C(flow->queue, 0x6B, id, sound, args[0], args[1], 0xFFFF0000);
            break;
        case 3:
            f_DllBattle_0007132C(flow->queue, 0x6B, id, sound, args[0], args[1], args[2], 0xFFFF0000);
            break;
        case 4:
            f_DllBattle_0007132C(flow->queue, 0x6B, id, sound, args[0], args[1], args[2], args[3], 0xFFFF0000);
            break;
    }
}

static void ShowForWithSound(Unk_Flow* flow, u16 id, u32 sound, u32 count, const u32* args) {
    switch (count) {
        default:
            f_DllBattle_0007132C(flow->queue, 0x6C, id, sound, 0xFFFF0000);
            break;
        case 1:
            f_DllBattle_0007132C(flow->queue, 0x6C, id, sound, args[0], 0xFFFF0000);
            break;
        case 2:
            f_DllBattle_0007132C(flow->queue, 0x6C, id, sound, args[0], args[1], 0xFFFF0000);
            break;
        case 3:
            f_DllBattle_0007132C(flow->queue, 0x6C, id, sound, args[0], args[1], args[2], 0xFFFF0000);
            break;
        case 4:
            f_DllBattle_0007132C(flow->queue, 0x6C, id, sound, args[0], args[1], args[2], args[3], 0xFFFF0000);
            break;
    }
}

//! DllBattle:0x00071934 f_DllBattle_00071934 set=fpreg
extern "C" u32 f_DllBattle_00071934(Unk_Flow* flow, const Unk_ShortText* text) {
    if (!text->sound) {
        switch (text->type) {
            case 1:
                f_DllBattle_0006D900(flow, text->id, text->count, text->args);
                return 1;
            case 2:
                ShowFor(flow, text->id, text->count, text->args);
                return 1;
        }
    } else {
        u32 sound = text->args[7];
        switch (text->type) {
            case 1:
                ShowWithSound(flow, text->id, sound, text->count, text->args);
                return 1;
            case 2:
                ShowForWithSound(flow, text->id, sound, text->count, text->args);
                return 1;
        }
    }
    return 0;
}
