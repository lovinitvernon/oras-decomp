// file: src/main/unsorted/f_DllWazaOmoidashi_00001A54__DllWazaOmoidashi_0x00001A54.cpp
#include "types.h"
// The step of the move relearner that asks whether the chosen move is learned. All names but the addresses are guesses.
struct Unk_Screen {
    u8 pad_0[0x7C];
    void* m_lower;
    u8 pad_80[4];
    void* m_contest;
    u8 pad_88[8];
    bool m_isContest;
};
struct Unk_Param {
    u8 pad_0[4];
    void* m_pokemon;
    u32 m_slot;
    u8 pad_C[4];
    u8 m_result;
    u8 pad_11;
    u16 m_move;
};
struct Unk_Work {
    u8 pad_0[0x3C];
    Unk_Param* m_param;
    Unk_Screen* m_screen;
};
extern "C" {
void* f_DllWazaOmoidashi_00000268(void* view);
void* f_DllWazaOmoidashi_00000270(void* view);
void f_DllWazaOmoidashi_00000278(void* text, u32 index, void* pokemon);
void f_DllWazaOmoidashi_00000280(void* text, u32 index, u32 move);
u32 f_DllWazaOmoidashi_00000298(void* pokemon);
void f_DllWazaOmoidashi_000002A0(u32 record, u32 a1, u32 move, u32 a3);
void f_DllWazaOmoidashi_000002A8(u32 a0, u32 move, void* pokemon, u32 a3, u32 a4, u32 a5);
u32 f_DllWazaOmoidashi_000002B0(void* pokemon, u8 slot);
void f_DllWazaOmoidashi_000002B8(void* pokemon, u8 slot, u32 move);
void f_DllWazaOmoidashi_00003894(Unk_Screen* screen, u32 message, u32 a, u32 b);
void f_DllWazaOmoidashi_000037F0(Unk_Screen* screen, u32 on);
u32 f_DllWazaOmoidashi_00003774(Unk_Screen* screen);
void f_DllWazaOmoidashi_00003704(Unk_Screen* screen);
u32 f_DllWazaOmoidashi_00003604(Unk_Screen* screen);
void f_DllWazaOmoidashi_00000238(u32, u32, u32);
}
//! DllWazaOmoidashi:0x00001A54 f_DllWazaOmoidashi_00001A54 set=fpreg
static void* GetText(Unk_Screen* screen) {
    if (!screen->m_isContest) {
        return f_DllWazaOmoidashi_00000270(f_DllWazaOmoidashi_00000268(screen->m_lower));
    }
    return f_DllWazaOmoidashi_00000270(f_DllWazaOmoidashi_00000268(screen->m_contest));
}
static void Report(void* pokemon, u32 move) {
    f_DllWazaOmoidashi_000002A0(0x20A, f_DllWazaOmoidashi_00000298(pokemon), move, 0);
    f_DllWazaOmoidashi_000002A8(0x31, move, pokemon, 0, 0, 0);
}
extern "C" u32 f_DllWazaOmoidashi_00001A54(Unk_Work* work, u32* step) {
    switch (*step) {
    case 0: {
        u32 old = f_DllWazaOmoidashi_000002B0(work->m_param->m_pokemon, work->m_param->m_slot);
        f_DllWazaOmoidashi_00000280(GetText(work->m_screen), 0, old);
        f_DllWazaOmoidashi_00003894(work->m_screen, 0x22, 0, 0);
        f_DllWazaOmoidashi_000037F0(work->m_screen, 1);
        *step = 1;
    }
    case 1:
        if (f_DllWazaOmoidashi_00003774(work->m_screen)) {
            *step = 2;
        }
        break;
    case 2:
        f_DllWazaOmoidashi_00003704(work->m_screen);
        *step = 3;
    case 3: {
        u32 answer = f_DllWazaOmoidashi_00003604(work->m_screen);
        if (answer == 0) {
            *step = 4;
        } else if (answer == 1) {
            work->m_param->m_result = 0;
            f_DllWazaOmoidashi_000037F0(work->m_screen, 0);
            return 1;
        }
        break;
    }
    case 4: {
        f_DllWazaOmoidashi_00000278(GetText(work->m_screen), 0, work->m_param->m_pokemon);
        f_DllWazaOmoidashi_00000280(GetText(work->m_screen), 1, work->m_param->m_move);
        u32 old = f_DllWazaOmoidashi_000002B0(work->m_param->m_pokemon, work->m_param->m_slot);
        f_DllWazaOmoidashi_00000280(GetText(work->m_screen), 2, old);
        f_DllWazaOmoidashi_00003894(work->m_screen, 0x23, 1, 0);
        f_DllWazaOmoidashi_000002B8(work->m_param->m_pokemon, work->m_param->m_slot, work->m_param->m_move);
        Report(work->m_param->m_pokemon, work->m_param->m_move);
        *step = 5;
        break;
    }
    case 5:
        if (f_DllWazaOmoidashi_00003774(work->m_screen)) {
            work->m_param->m_result = 2;
            return 1;
        }
        break;
    default:
        f_DllWazaOmoidashi_00000238(0, 0, 0);
        break;
    }
    return 0;
}
