// file: src/main/unsorted/f_DllPuzzle_000071AC__DllPuzzle_0x000071AC.cpp
#include "types.h"
// Makes the menu of the puzzle's upper or lower screen. All names but the addresses are guesses.
struct Unk_MenuParam {
    u32 m_kind;
    s16 m_x;
    s16 m_y;
    s16 m_offsetX;
    s16 m_offsetY;
    f32 m_width;
    u32 m_rows;
    u32 unk_14;
    u32 unk_18;
};
struct Unk_MenuItem { u32 unk_0[4]; };
class t_DllPuzzle_00000580 {
public:
    t_DllPuzzle_00000580(void* heap, const Unk_MenuParam* param);
    u8 unk_0[0x3C];
};
struct t_DllPuzzle_000005B0 {  // the text buffer, known by its destructor
    ~t_DllPuzzle_000005B0();
    u8 unk_0[0x10];
};
struct t_DllPuzzle_00000588 : t_DllPuzzle_000005B0 {  // the same, known by its constructor
    t_DllPuzzle_00000588(u32 length, void* heap);
};
struct Unk_PuzzleSystem {
    void* m_heap;
    u8 pad_4[0x1C];
    void* m_messages;
    u8 pad_24[8];
    const u8* m_mode;
};
struct Unk_PuzzleOwner {
    u8 pad_0[0xC];
    Unk_PuzzleSystem* m_system;
};
extern "C" {
extern const Unk_MenuParam data_DllPuzzle_0000EF30[];
extern const Unk_MenuItem data_DllPuzzle_0000EF68[];
extern const Unk_MenuItem data_DllPuzzle_0000EF78;
extern const Unk_MenuItem data_DllPuzzle_0000EF88[];
extern const Unk_MenuItem data_DllPuzzle_0000EFB8[];
extern const Unk_MenuItem data_DllPuzzle_0000EFC8;
void* f_DllPuzzle_00000288(u32 size, void* heap);
void f_DllPuzzle_00000590(t_DllPuzzle_00000580* menu, const Unk_MenuItem* item, u32 a);
void f_DllPuzzle_00000598(void* messages, u32 id, t_DllPuzzle_00000588* out);
void f_DllPuzzle_000005A0(t_DllPuzzle_00000580* menu, u32 index, u32 a, t_DllPuzzle_00000588* text);
void f_DllPuzzle_000005A8(t_DllPuzzle_00000580* menu);
}
//! DllPuzzle:0x000071AC f_DllPuzzle_000071AC set=fpreg
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllPuzzle_00000288(size, heap);
}
extern "C" t_DllPuzzle_00000580* f_DllPuzzle_000071AC(Unk_PuzzleOwner* me, u32 kind) {
    Unk_PuzzleSystem* system = me->m_system;
    void* heap = system->m_heap;
    void* messages = system->m_messages;
    const Unk_MenuParam* row = &data_DllPuzzle_0000EF30[kind];
    Unk_MenuParam param = *row;
    if (kind == 1 && *me->m_system->m_mode == 3) {
        param.m_offsetX = -30;
        param.m_rows = 2;
    }
    t_DllPuzzle_00000580* menu = new (heap) t_DllPuzzle_00000580(heap, &param);
    t_DllPuzzle_00000588 text(0x80, heap);
    switch (kind) {
    case 0:
        f_DllPuzzle_00000590(menu, data_DllPuzzle_0000EF68, 0);
        f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF78, 0);
        f_DllPuzzle_00000598(messages, 0x3B, &text);
        f_DllPuzzle_000005A0(menu, 0, 0, &text);
        f_DllPuzzle_00000598(messages, 0x3C, &text);
        f_DllPuzzle_000005A0(menu, 1, 0, &text);
        break;
    case 1:
        if (*me->m_system->m_mode == 3) {
            f_DllPuzzle_00000590(menu, data_DllPuzzle_0000EFB8, 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EFC8, 0);
            f_DllPuzzle_00000598(messages, 0x40, &text);
            f_DllPuzzle_000005A0(menu, 0, 0, &text);
            f_DllPuzzle_00000598(messages, 0x41, &text);
            f_DllPuzzle_000005A0(menu, 1, 0, &text);
        } else {
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[0], 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[1], 0);
            f_DllPuzzle_00000590(menu, &data_DllPuzzle_0000EF88[2], 0);
            f_DllPuzzle_00000598(messages, 0x3F, &text);
            f_DllPuzzle_000005A0(menu, 0, 0, &text);
            f_DllPuzzle_00000598(messages, 0x40, &text);
            f_DllPuzzle_000005A0(menu, 1, 0, &text);
            f_DllPuzzle_00000598(messages, 0x41, &text);
            f_DllPuzzle_000005A0(menu, 2, 0, &text);
        }
        break;
    }
    f_DllPuzzle_000005A8(menu);
    return menu;
}
