// file: src/main/unsorted/f_DllConfig_00002708.cpp
#include "types.h"
// One step of the settings' list: the slider follows the stylus, the three choices keep one of them pressed.
// All names are guesses; only the offsets, values and calls are the game's.
struct Unk_Layout;
struct Unk_Button;
struct Unk_Anime;
struct Unk_Text;
struct Unk_Window;
struct Unk_Slider {
    u8 unk_0[0xD8];
    f32 place;  // 0 to 1
};
struct Unk_SettingList {
    u8 unk_0[0x14];
    u8 animes[0x1C];
    Unk_Button* first;
    Unk_Button* second;
    Unk_Button* third;
    u8 unk_3C[0x70];
    Unk_Slider slider;
    u8 unk_188[0x14];
    void* unk_19C;
    Unk_Text* text;
    Unk_Window* window;
};
extern "C" {
Unk_Layout* f_DllConfig_00000188(Unk_SettingList* me, u32 index);
u32 f_DllConfig_000001D8(Unk_Button* button);  // its state, 2 while pressed
bool f_DllConfig_00000230(Unk_Slider* slider);
bool f_DllConfig_00000358(void* a);
void f_DllConfig_00000400(void* animes, Unk_Layout* layout, u32 number, u32, u32);
bool f_DllConfig_00000410(void* animes, Unk_Layout* layout, u32 number);
void f_DllConfig_00000418(void* animes, Unk_Layout* layout, u32 number);
void f_DllConfig_00000420(Unk_Text* text);
void f_DllConfig_00000428(Unk_Text* text);
void f_DllConfig_00000430(Unk_Window* window);
void f_DllConfig_00000438(Unk_Layout* layout);
bool f_DllConfig_00000440(Unk_Layout* layout, u32 number);
void f_DllConfig_00000448(Unk_Slider* slider);
void f_DllConfig_00000450(Unk_Button* button);
bool f_DllConfig_00000458(Unk_Slider* slider);
void f_DllConfig_00001750(Unk_SettingList* me);
void f_DllConfig_00002054(Unk_SettingList* me);
}
static void Move(Unk_SettingList* me) {
    if (f_DllConfig_00000230(&me->slider) || f_DllConfig_00000458(&me->slider)) {
        me->slider.place += 0.099999994f;
        me->slider.place = me->slider.place >= 1.0f ? 1.0f : me->slider.place;
    } else {
        me->slider.place -= 0.02f;
        me->slider.place = me->slider.place > 0.0f ? me->slider.place : 0.0f;
    }
}
static void Draw(Unk_SettingList* me) {
    f_DllConfig_00000430(me->window);
    f_DllConfig_00000438(f_DllConfig_00000188(me, 0));
}
//! DllConfig:0x00002708 f_DllConfig_00002708 set=fpreg
extern "C" void f_DllConfig_00002708(Unk_SettingList* me) {
    if (f_DllConfig_00000410(me->animes, f_DllConfig_00000188(me, 0), 0x47)) {
        f_DllConfig_00000418(me->animes, f_DllConfig_00000188(me, 0), 0xB);
        if (f_DllConfig_00000358(me->unk_19C)) {
            f_DllConfig_00000420(me->text);
            f_DllConfig_00000428(me->text);
        }
        Draw(me);
        return;
    }
    Unk_Layout* layout = f_DllConfig_00000188(me, 0);
    if (!f_DllConfig_00000440(layout, 0xB)) {
        f_DllConfig_00000400(me->animes, layout, 0xB, 1, 1);
    }
    if (!f_DllConfig_00000230(&me->slider)) {
        if (f_DllConfig_000001D8(me->second) != 2 && f_DllConfig_000001D8(me->third) != 2) {
            f_DllConfig_00000450(me->first);
        }
        if (f_DllConfig_000001D8(me->first) != 2 && f_DllConfig_000001D8(me->third) != 2) {
            f_DllConfig_00000450(me->second);
        }
        if (f_DllConfig_000001D8(me->first) != 2 && f_DllConfig_000001D8(me->second) != 2) {
            f_DllConfig_00000450(me->third);
        }
        f_DllConfig_00001750(me);
    } else {
        f_DllConfig_00000448(&me->slider);
        Move(me);
    }
    f_DllConfig_00002054(me);
    Draw(me);
}
