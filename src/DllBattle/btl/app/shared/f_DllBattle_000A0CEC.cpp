// file: src/DllBattle/btl/app/shared/f_DllBattle_000A0CEC.cpp
#include "types.h"
// Class names are the game's (RTTI) or t_ plus an address; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
//! DllBattle:0x000A0CEC f_DllBattle_000A0CEC set=fpreg
class t_DllBattle_000001C0 { public: ~t_DllBattle_000001C0(); u32 unk_0; };
extern "C" void f_DllBattle_000001B8(void* memory);
inline void operator delete(void* memory) { f_DllBattle_000001B8(memory); }
struct Unk_Text {
    virtual ~Unk_Text();
    u32 unk_4;
    void* m_files;
    void* m_page;
    void* m_file;
};
struct Unk_Screen {
    u32 unk_0;
    Unk_Owned* m_4;
    t_DllBattle_000001C0* m_8;
    Unk_Text* m_C;
};
extern "C" Unk_Screen data_DllBattle_00104BC8;
extern "C" void f_DllBattle_000016C0(void* files, void* page);
extern "C" void f_DllBattle_000016C8(void* files, void* file);
template <class T> static void Drop(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static void ClosePage(Unk_Text* text) {
    if (text->m_page != 0) {
        f_DllBattle_000016C0(text->m_files, text->m_page);
        text->m_page = 0;
    }
}
static void CloseScreen(Unk_Screen* screen) {
    Drop(screen->m_4);
    Drop(screen->m_8);
    if (screen->m_C != 0) {
        ClosePage(screen->m_C);
        f_DllBattle_000016C8(screen->m_C->m_files, screen->m_C->m_file);
        delete screen->m_C;
        screen->m_C = 0;
    }
}
extern "C" void f_DllBattle_000A0CEC() {
    CloseScreen(&data_DllBattle_00104BC8);
}
