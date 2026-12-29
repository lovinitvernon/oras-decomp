// file: src/main/unsorted/f_DllStrInput_000039D4__DllStrInput_0x000039D4.cpp
#include "Vec3.h"

// A letter typed on the screen where a name is entered.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Screen {
    u32 unk_0;
    void* m_layout;
};

struct Unk_Work {
    Unk_Screen* m_screen;
    u8 pad_4[0x24];
    void* m_keys;
};

struct Unk_Line {
    u8 pad_0[0x24];
    u16 m_text[17];
    u8 pad_46[0xE];
    u16 m_at;
    u16 m_marked;
    u32 m_limit;

};

struct Unk_Input {
    u32 unk_0;
    Unk_Line m_line;
    u8 pad_60[4];
    Unk_Work* m_work;
    u32 unk_68;
};

extern "C" {
extern const u32 data_DllStrInput_00007154[18];
u32 f_DllStrInput_00000248(void* keys);
u16 f_DllStrInput_000003C0(void* keys);
u32 f_DllStrInput_00002D84(Unk_Input* input, const u16* text, u32 count);
void f_DllStrInput_000001B0(void* layout, u32 kind, u32 pane, u32 on);
void f_DllStrInput_00003E18(Unk_Screen* screen, u32 kind, const u16* text, u32 at, void* a4);
void f_DllStrInput_00002E9C(Unk_Screen* screen, u32 kind, u32 at, u32 on);
void f_DllStrInput_000001B8(Vec3* out, void* layout, u32 kind, u32 pane);
void f_DllStrInput_000001C0(void* layout, u32 kind, u32 pane, const Vec3* at);
void f_DllStrInput_0000371C(Unk_Screen* screen, u32 at, u32 marked);
void f_DllStrInput_00003574(Unk_Input* input);
}

//! DllStrInput:0x000039D4 f_DllStrInput_000039D4 set=fpreg
static void Shift(Unk_Line* line, u16 start) {
    s32 at = start;
    for (s32 i = 0; i < 16 - at; i++) {
        u32 from = at + i + line->m_marked;
        if (from >= 17) {
            line->m_text[at + i] = 0;
        } else {
            line->m_text[at + i] = line->m_text[from];
        }
    }
    line->m_text[16] = 0;
}

static u32 Replace(Unk_Input* input, const u16* text, u32 count) {
    Shift(&input->m_line, input->m_line.m_at);
    return f_DllStrInput_00002D84(input, text, count);
}

static void HideLines(Unk_Screen* screen) {
    for (u32 i = 0; i < 18; i++) {
        f_DllStrInput_000001B0(screen->m_layout, 3, data_DllStrInput_00007154[i], 0);
    }
    f_DllStrInput_000001B0(screen->m_layout, 3, 0x35, 0);
}

static void HideMarks(Unk_Work* work) {
    for (u32 i = 0; i < 17; i++) {
        f_DllStrInput_00002E9C(work->m_screen, 3, i, 0);
    }
}

static void PlaceCursor(Unk_Screen* screen, u32 at, u32 kind) {
    Vec3 place;
    f_DllStrInput_000001B8(&place, screen->m_layout, kind, data_DllStrInput_00007154[at]);
    place.x += -9.0f;
    f_DllStrInput_000001C0(screen->m_layout, kind, 0x33, &place);
}

static void Forget(Unk_Line* line, u32 marked) {
    line->m_marked = marked;
}

static void Unmark(Unk_Line* line, Unk_Work* work, u32 marked) {
    Forget(line, marked);
    f_DllStrInput_0000371C(work->m_screen, line->m_at, marked);
    f_DllStrInput_000001B0(work->m_screen->m_layout, 3, 0x35, marked);
}

extern "C" bool f_DllStrInput_000039D4(Unk_Input* input) {
    Unk_Work* work = input->m_work;
    Unk_Line* line = &input->m_line;
    if (!f_DllStrInput_00000248(work->m_keys)) {
        return false;
    }
    u16 key = f_DllStrInput_000003C0(work->m_keys);
    if (line->m_marked == 0) {
        line->m_at += f_DllStrInput_00002D84(input, &key, 1);
    } else {
        line->m_at += Replace(input, &key, 1);
    }
    HideLines(work->m_screen);
    for (u32 i = 0; i < 17; i++) {
        if (line->m_text[i] == 0) {
            break;
        }
        f_DllStrInput_00003E18(work->m_screen, 3, &line->m_text[i], i, &input->unk_68);
    }
    HideMarks(input->m_work);
    PlaceCursor(work->m_screen, line->m_at, 3);
    Unmark(line, work, 0);
    if (line->m_at == line->m_limit) {
        f_DllStrInput_00003574(input);
    }
    return true;
}
