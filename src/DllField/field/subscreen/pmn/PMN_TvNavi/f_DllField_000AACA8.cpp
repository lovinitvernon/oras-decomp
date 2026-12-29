// file: src/DllField/field/subscreen/pmn/PMN_TvNavi/f_DllField_000AACA8.cpp
#include "types.h"
//! DllField:0x000AACA8 f_DllField_000AACA8 set=fpreg
// Names are guesses.
struct Unk_QuizAsk {
    u16 m_item;
    u16 m_count;
    u8 m_seed;
};
struct Unk_QuizParam {
    u8 pad_0[0x10];
    u8 m_name[0x1d];
    u8 m_sex;
    u8 pad_2E[2];
    Unk_QuizAsk m_ask;
};
struct Unk_QuizGame {
    u8 pad_0[0xd0];
    void* m_words;
};
struct Unk_Quiz {
    u8 pad_0[0x10];
    Unk_QuizGame* m_game;
    u8 pad_14[0x54];
    void* m_random;
    u32 m_lines[31];
    u32 m_linesEnd[1];
};
extern "C" {
extern const u32 data_DllField_000FBA9C[3];
void f_DllField_00073D18(Unk_Quiz* me, void* words, u32 slot, const void* name, u32 sex);
void f_DllField_00002BE0(void* words, u32 slot, u32 item, u32 count);
void f_DllField_00001030(void* words, u32 slot, u32 value, u32 digits, u32, u32);
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00002B08(void* random, u32 seed);
u32 f_DllField_00002B10(void* random);
}
static u32* Add(u32* at, u32* end, u32 line) {
    if (at > end) {
        f_DllField_00000330(0, 0, 0);
        return at;
    }
    *at = line;
    return at + 1;
}
static u32 Pick(Unk_Quiz* me, u8 seed, u32 count) {
    f_DllField_00002B08(me->m_random, seed);
    return f_DllField_00002B10(me->m_random) % count;
}
extern "C" void f_DllField_000AACA8(Unk_Quiz* me, Unk_QuizParam* param) {
    void* words = me->m_game->m_words;
    const Unk_QuizAsk* ask = &param->m_ask;
    f_DllField_00073D18(me, words, 0, param->m_name, param->m_sex);
    f_DllField_00002BE0(words, 1, ask->m_item, 1);
    f_DllField_00001030(words, 2, ask->m_count, 5, 0, 1);
    u32* at = me->m_lines;
    u32* end = me->m_linesEnd;
    at = Add(at, end, 0x80);
    at = Add(at, end, 0x81);
    at = Add(at, end, 0x82);
    at = Add(at, end, 0x83);
    at = Add(at, end, data_DllField_000FBA9C[Pick(me, ask->m_seed, 3)]);
    at = Add(at, end, 0x87);
    at = Add(at, end, 0x88);
    at = Add(at, end, 0x89);
    Add(at, end, 0x8a);
}
