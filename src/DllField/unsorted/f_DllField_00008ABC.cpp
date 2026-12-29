// file: src/main/unsorted/_ZN3app12battle_house5Event3vf4EP13Unk_HouseGame__DllField_0x00008ABC.cpp
#include "types.h"
// The event that lets the player pick a Battle Maison mode on the lower screen.
// The class names are the game's, all others are guesses.
typedef unsigned long long u64;
struct Unk_Heap;
struct Unk_Field { u8 pad_0[0x174]; void* unk_174; };
struct Unk_SubProcs { u8 pad_0[9]; bool m_isBusy; };
struct Unk_SubShown { u8 pad_0[0x20]; bool unk_20; };
struct Unk_SubWindows {
    Unk_SubProcs* m_procs;
    Unk_Field* m_field;
    u32 unk_8;
    Unk_Heap* m_heap;
    u32 unk_10;
    bool m_isOpen;
};
struct Unk_SubScreen { u8 pad_0[0x160]; Unk_SubWindows* m_windows; };
struct Unk_Pair { u32 unk_0; u32 unk_4; };
struct Unk_HouseText { u32 unk_0; };
struct Unk_HouseChoice { u32 unk_0; u32 unk_4; u64 unk_8; Unk_HouseText m_text; };
struct Unk_HouseSave { u8 pad_0[0xAB0]; Unk_HouseChoice m_choice; };
struct Unk_HouseGame { u8 pad_0[0x48]; Unk_SubScreen* m_screen; u8 pad_4C[0x18]; Unk_HouseSave* m_save; };
extern "C" {
Unk_SubWindows* f_DllField_000E5E48(Unk_SubScreen* screen);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00000550();
void f_DllField_00000520(void* text, u32 length);
Unk_SubShown* f_DllField_00000570(Unk_SubProcs* procs);
void f_DllField_000934F4(Unk_SubWindows* windows, Unk_SubShown* shown);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_000934C8(Unk_SubWindows* windows);
void f_DllField_000002E0(void* to, const void* from);
u16* f_DllField_00000580(void* work, u16 at);
void f_DllField_00026EE0(Unk_SubWindows* windows);
}
//! DllField:0x00008ABC _ZN3app12battle_house5Event3vf4EP13Unk_HouseGame set=fpreg
class Unk_SubProc {
public:
    Unk_SubProc() : unk_4(0), unk_8(false), unk_C(0), unk_10(0), unk_14(0) {}
    virtual void vf0();
    void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
    u32 unk_4;
    bool unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};
class Unk_SubWindowProc : public Unk_SubProc {
public:
    Unk_SubWindowProc(Unk_Field* field) : unk_18(0), m_field(field), unk_20(false) {}
    virtual void vf0();
    u32 unk_18;
    Unk_Field* m_field;
    bool unk_20;
};
namespace app {
namespace battle_house {
class SubWindowBattleHouseSelectProc : public Unk_SubWindowProc {
public:
    typedef void (SubWindowBattleHouseSelectProc::*Step)();
    SubWindowBattleHouseSelectProc(Unk_Field* field) : Unk_SubWindowProc(field) {
        f_DllField_00000520(m_text, 0x1A);
    }
    virtual void vf0();
    Step m_step;
    u8 pad_2C[4];
    s8 m_result;
    u8 pad_31[7];
    u64 unk_38;
    u32 unk_40;
    u8 m_text[0x1C];
    Unk_HouseGame* m_game;
    u8 pad_64[0xC];
};
class Event {
public:
    u32 vf4(Unk_HouseGame* game);
    u8 pad_0[0x18];
    u32 m_step;
    u32 m_at;
    void* m_work;
    SubWindowBattleHouseSelectProc* m_window;
};
}
}
extern "C" app::battle_house::SubWindowBattleHouseSelectProc* f_DllField_00000578(Unk_SubProcs* procs, void* window);
static app::battle_house::SubWindowBattleHouseSelectProc* Open(Unk_SubWindows* windows) {
    if (windows->m_procs->m_isBusy) {
        return 0;
    }
    app::battle_house::SubWindowBattleHouseSelectProc* window = new (windows->m_heap) app::battle_house::SubWindowBattleHouseSelectProc(windows->m_field);
    Unk_SubShown* shown = f_DllField_00000570(windows->m_procs);
    shown->unk_20 = true;
    windows->m_isOpen = true;
    if (windows->m_field->unk_174 != 0) {
        f_DllField_000934F4(windows, shown);
    }
    return f_DllField_00000578(windows->m_procs, window);
}
namespace app {
namespace battle_house {
u32 Event::vf4(Unk_HouseGame* game) {
    switch (m_step) {
    case 0:
        f_DllField_00000568(1, 0, 2, 0);
        m_step = 1;
        break;
    case 1:
        if (f_DllField_00000550()) {
            m_window = Open(f_DllField_000E5E48(game->m_screen));
            if (m_window != 0) {
                m_window->m_game = game;
                m_step = 2;
            } else {
                f_DllField_00000330(0, 0, 0);
                m_step = 5;
            }
        }
        break;
    case 2:
        if (f_DllField_000934C8(f_DllField_000E5E48(game->m_screen))) {
            m_step = 3;
        }
        break;
    case 3:
        if (m_window->m_step == 0) {
            s8 result = m_window->m_result;
            if (result != 0) {
                Unk_HouseChoice* choice = &game->m_save->m_choice;
                choice->unk_8 = m_window->unk_38;
                choice->unk_0 = m_window->unk_40;
                f_DllField_000002E0(&choice->m_text, m_window->m_text);
            }
            if (m_work != 0) {
                *f_DllField_00000580(m_work, m_at) = result;
            }
            f_DllField_00026EE0(f_DllField_000E5E48(game->m_screen));
            m_step = 4;
        }
        break;
    case 4:
        if (f_DllField_000934C8(f_DllField_000E5E48(game->m_screen))) {
            m_step = 5;
        }
        break;
    case 5:
        return 1;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
}
}
