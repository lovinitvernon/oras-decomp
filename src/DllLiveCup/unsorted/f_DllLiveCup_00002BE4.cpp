// file: src/main/unsorted/f_DllLiveCup_00002BE4__DllLiveCup_0x00002BE4.cpp
#include "types.h"
// Shows the result of a match and the two rows of marks in the live cup's view. All names are guesses.
struct Unk_Marks {
    u32 m_first[6];
    u32 m_second[6];
};
struct Unk_Results {
    u32 m_first[3];
    u32 m_second[3];
};
extern "C" {
extern const Unk_Results data_DllLiveCup_0000B178;
extern const Unk_Marks data_DllLiveCup_0000B148;
void* f_DllLiveCup_00000258(void* view);
void f_DllLiveCup_00000328(void* layout, u32 a1, u32 pane, u32 on);
void f_DllLiveCup_00000398(void* layout, u32 a1, u32 pane, u32 text, s32 number, u32 a5, u32 a6, u32 a7, u32 a8);
void f_DllLiveCup_000001A8(u32, u32, u32);
}
//! DllLiveCup:0x00002BE4 f_DllLiveCup_00002BE4 set=fpreg
extern "C" void f_DllLiveCup_00002BE4(void* view, u32 result, s32 first, s32 second) {
    for (s32 i = 0; i < 3; i++) {
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B178.m_first[i], 0);
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B178.m_second[i], 0);
    }
    switch (result) {
    case 1:
    case 4:
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0x1CB, 1);
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0xDA, 1);
        break;
    case 0:
    case 3:
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0xEE, 1);
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0x1CF, 1);
        break;
    case 2:
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0x1C9, 1);
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, 0x1CD, 1);
        break;
    default:
        f_DllLiveCup_000001A8(0, 0, 0);
        break;
    }
    f_DllLiveCup_00000398(f_DllLiveCup_00000258(view), 0, 0xEC, 0x3C, first, 2, 0, 0, 1);
    s32 i;
    for (i = 0; i < first; i++) {
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B148.m_first[i], 1);
    }
    for (; i < 6; i++) {
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B148.m_first[i], 0);
    }
    f_DllLiveCup_00000398(f_DllLiveCup_00000258(view), 0, 0xD8, 0x3C, second, 2, 0, 0, 1);
    for (i = 0; i < second; i++) {
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B148.m_second[i], 1);
    }
    for (; i < 6; i++) {
        f_DllLiveCup_00000328(f_DllLiveCup_00000258(view), 0, data_DllLiveCup_0000B148.m_second[i], 0);
    }
}
