// file: src/main/unsorted/f_DllBattle_00003EE8.cpp
#include "types.h"
#include "DllBattle/BattlePokemon.h"

// capture::MainScene's step: the script of the capture demo, one step at a time. The battle's viewer shows the messages,
// the player's menus are pressed for them, the ball is thrown, and then the end scene is made.
// The classes have the game's names where the game gives them; fields and other names are guesses.

struct Unk_CapWindow;

struct Unk_CapAnswer {
    u32 unk_0[3];
};

extern "C" {
void f_DllBattle_00000188(void* file, u32 message, void* to);
void f_DllBattle_000001A8(void* words, void* to, void* text);
void* f_DllBattle_000001E8(u32 size, void* heap);
bool f_DllBattle_00000230();
void f_DllBattle_00000268(u32 a, u32 b, u32 c, u32 d);
void f_DllBattle_00000368(void* words, u32 place, u32 name);
u32 f_DllBattle_00000388(void* pokemon);
void f_DllBattle_00000390(u32 music);
bool f_DllBattle_00000398(u32 music);
void f_DllBattle_000003A0(u32 music);
void f_DllBattle_0002B148(BattlePokemon* pokemon, u16 amount);
void f_DllBattle_00041608(void* view, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllBattle_0004175C(void* view, u32 a, u32 b, u32 c, u32 d, u32 e);
bool f_DllBattle_00044B7C(void* view);
void f_DllBattle_00045CEC(void* view, u32 a);
void f_DllBattle_00045D80(void* view, BattlePokemon* pokemon, u32 a, Unk_CapAnswer* answer);
void f_DllBattle_00046E08(void* view, BattlePokemon* pokemon, u8 index, u32 a, Unk_CapAnswer* answer);
bool f_DllBattle_00047EE4(void* view);
void f_DllBattle_0005CC20(Unk_CapWindow* window);
bool f_DllBattle_0007AD6C(void* view);
bool f_DllBattle_0007AEAC(void* view);
bool f_DllBattle_0007AF14(void* view, u32 a);
bool f_DllBattle_0007AFCC(void* view);
void f_DllBattle_0007AFE8(void* view, u32 a, u32 b, u32 c);
bool f_DllBattle_0007B0BC(void* view);
void f_DllBattle_0007B158(BattlePokemon* pokemon, u8 slot, u8 amount);
void f_DllBattle_0007B1C8(void* view, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
bool f_DllBattle_0007B274(void* view);
bool f_DllBattle_0007B2EC(void* view);
void f_DllBattle_0007B45C(void* view);
bool f_DllBattle_0007B5DC(void* view);
void f_DllBattle_0007B610(void* view);
bool f_DllBattle_0007B688(void* view);
void f_DllBattle_0007B6E0(void* view, u32 button);
void f_DllBattle_0007B734(void* view, u32 button);
bool f_DllBattle_0007B7C4(void* view);
void f_DllBattle_0007C058(Unk_CapWindow* window);
void f_DllBattle_0007C0AC(Unk_CapWindow* window, void* text, u32 a);
bool f_DllBattle_0007C200(void* view);
void f_DllBattle_00094E28(Unk_CapWindow* window);
void f_DllBattle_000956B0(Unk_CapWindow* window);
void f_DllBattle_00096078(Unk_CapWindow* window);
void f_DllBattle_0009923C(Unk_CapWindow* window);
void f_DllBattle_000A0DB8(Unk_CapWindow* window);
void f_DllBattle_000A16A4(Unk_CapWindow* window);
void f_DllBattle_000AC994(Unk_CapWindow* window, u32 a);
}

namespace app {
namespace capture {

class Viewer {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual ~Viewer();
    virtual void v10();
    virtual bool v11();

    u8 unk_4[0x18C];
    Unk_CapWindow* m_window;     // +0x190
    u8 unk_194[0xB2C];
    BattlePokemon* m_pokemonA;  // +0xCC0
    BattlePokemon* m_pokemonB;  // +0xCC4
    u8 unk_CC8[0x21C];
    Unk_CapAnswer m_answer;      // +0xEE4
    void* m_messagesA;           // +0xEF0
    void* m_messagesB;           // +0xEF4
    void* m_messagesC;           // +0xEF8
    void* m_messagesD;           // +0xEFC
    u8 unk_F00[4];
    void* m_text;                // +0xF04
    void* m_shown;               // +0xF08
    void* m_words;               // +0xF0C
};

class Main;

class Scene {
public:
    Scene() : m_main(0) {}
    virtual ~Scene();

    Main* m_main;
};

class ExitScene : public Scene {
public:
    ExitScene() {}
    virtual ~ExitScene();
    static void* operator new(u32 size, void* heap) {
        return f_DllBattle_000001E8(size, heap);
    }
};

class MainScene : public Scene {
public:
    bool f_DllBattle_00003EE8();

    void Next() {
        m_step++;
    }
    void NextFromStart() {
        m_step++;
        m_count = 0;
    }

    u32 m_step;
    s32 m_count;
    bool m_again;
    s8 m_second;
};

class Main {
public:
    u8 unk_0[8];
    Viewer* m_view;
    Scene* m_scene;
    Scene* m_next;
    u8 unk_14;
    bool m_over;
    u8 unk_16[6];
    void* m_heap;
};

static void SetWord(Viewer* view, const u32& place, u32 name) {
    f_DllBattle_00000368(view->m_words, place, name);
}

static void ShowMessage(Viewer* view, void* messages, u32 message) {
    f_DllBattle_00000188(messages, message, view->m_text);
    f_DllBattle_000001A8(view->m_words, view->m_shown, view->m_text);
    f_DllBattle_0007C0AC(view->m_window, view->m_shown, 0);
}

static bool IsOver(Viewer* view) {
    return !f_DllBattle_00047EE4(view);
}

static void* const& Load(Viewer* view, void* messages, u32 message) {
    f_DllBattle_00000188(messages, message, view->m_text);
    return view->m_text;
}

static void* const& Expand(Viewer* view, void* const& text) {
    f_DllBattle_000001A8(view->m_words, view->m_shown, text);
    return view->m_shown;
}

static void Print(Viewer* view, void* const& shown) {
    f_DllBattle_0007C0AC(view->m_window, shown, 0);
}

static bool Named(Viewer* view, const u32& place, u32 name) {
    f_DllBattle_00000368(view->m_words, place, name);
    return true;
}

static bool ShowNumber(Viewer* view, bool named, u32 message) {
    if (!named) {
        return false;
    }
    Print(view, Expand(view, Load(view, view->m_messagesB, message)));
    return true;
}

static void Start(Viewer* view, u32 a, u32 b, u32 c, u32 d) {
    f_DllBattle_00041608(view, a, b, c, d, 0);
}

static void Open(Viewer* view, u32 a) {
    f_DllBattle_00045CEC(view, a);
}

static void Hit(Viewer* view, u32 move, u32 a) {
    f_DllBattle_0007AFE8(view, move, a, a);
}

static bool IsShut(Viewer* view) {
    if (!f_DllBattle_0007B5DC(view)) {
        return false;
    }
    return true;
}

//! DllBattle:0x00003EE8 f_DllBattle_00003EE8
bool MainScene::f_DllBattle_00003EE8() {
    Main* main = m_main;
    Viewer* view = main->m_view;
    switch (m_step) {
    case 0:
        if (f_DllBattle_0007C200(view)) {
            f_DllBattle_00046E08(view, view->m_pokemonA, 0, 0, &view->m_answer);
            f_DllBattle_0005CC20(view->m_window);
            Next();
        }
        break;
    case 1:
        f_DllBattle_0007B7C4(view);
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 0);
        }
        if (m_count >= 15) {
            f_DllBattle_0007B6E0(view, 0);
            NextFromStart();
        }
        break;
    case 2:
        if (f_DllBattle_0007B688(view)) {
            Next();
        }
        break;
    case 3:
        f_DllBattle_000956B0(view->m_window);
        Next();
        break;
    case 4:
        if (f_DllBattle_0007B7C4(view)) {
            f_DllBattle_00045D80(view, view->m_pokemonA, 0, &view->m_answer);
            f_DllBattle_000AC994(view->m_window, 0);
            Next();
        }
        break;
    case 5:
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 1);
            if (m_count >= 15) {
                f_DllBattle_0007B6E0(view, 1);
                NextFromStart();
            }
        }
        break;
    case 6:
        if (f_DllBattle_0007B688(view)) {
            f_DllBattle_0009923C(view->m_window);
            Next();
        }
        break;
    case 7:
        if (f_DllBattle_00044B7C(view)) {
            f_DllBattle_0007B610(view);
            Next();
        }
        break;
    case 8:
        if (f_DllBattle_0007B5DC(view)) {
            f_DllBattle_0007B45C(view);
            Next();
        }
        break;
    case 9:
        if (f_DllBattle_0007B2EC(view)) {
            Next();
        }
        break;
    case 10:
        ShowNumber(view, Named(view, 0, 0x107), 0x63);
        Next();
        break;
    case 11:
        if (f_DllBattle_0007B274(view)) {
            Next();
        }
        break;
    case 12: {
        s32 second = m_second;
        void* saved = view->m_pokemonB->GetSavedPokemon();
        u16 amount;
        if (second != 0) {
            u16 most = f_DllBattle_00000388(saved);
            amount = most / 2 - 3;
        } else {
            u16 most = f_DllBattle_00000388(saved);
            amount = most / 2 - 1;
        }
        f_DllBattle_0002B148(view->m_pokemonB, amount);
        f_DllBattle_0007B1C8(view, 0, 1, 0x21, 0, 0, 0, 1, 0);
        f_DllBattle_0007B158(view->m_pokemonA, 0, 1);
        Next();
        break;
    }
    case 13:
        if (f_DllBattle_0007B0BC(view)) {
            Hit(view, 0x21, 1);
            Next();
        }
        break;
    case 14:
        if (f_DllBattle_0007AFCC(view)) {
            Next();
        }
        break;
    case 15:
        ShowNumber(view, Named(view, 0, 0x118), 0x88);
        Next();
        break;
    case 16:
        if (f_DllBattle_0007B274(view)) {
            Next();
        }
        break;
    case 17:
        f_DllBattle_0007B1C8(view, 1, 0, 0x2D, 0, 0, 0, 1, 0);
        Next();
        break;
    case 18:
        if (f_DllBattle_0007AFCC(view)) {
            Open(view, 0);
            Next();
        }
        break;
    case 19:
        if (f_DllBattle_0007AF14(view, 0)) {
            Next();
        }
        break;
    case 20:
        SetWord(view, 0, 0x107);
        ShowMessage(view, view->m_messagesD, 0x5A);
        Next();
        break;
    case 21:
        if (f_DllBattle_0007B274(view)) {
            if (!m_again) {
                m_again = true;
                m_step = 0;
                m_second = 1;
            } else {
                Next();
            }
        }
        break;
    case 22:
        ShowMessage(view, view->m_messagesC, 0x0);
        Next();
        break;
    case 23:
        if (f_DllBattle_0007AEAC(view)) {
            m_count++;
            if (m_count > 30) {
                NextFromStart();
                f_DllBattle_0007C058(view->m_window);
            }
        }
        break;
    case 24:
        if (f_DllBattle_0007C200(view)) {
            f_DllBattle_00046E08(view, view->m_pokemonA, 0, 0, &view->m_answer);
            f_DllBattle_0005CC20(view->m_window);
            Next();
        }
        break;
    case 25:
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 2);
            if (m_count >= 15) {
                f_DllBattle_0007B6E0(view, 2);
                NextFromStart();
            }
        }
        break;
    case 26:
        if (f_DllBattle_0007B688(view)) {
            f_DllBattle_00094E28(view->m_window);
            Next();
        }
        break;
    case 27:
        if (f_DllBattle_0007B7C4(view)) {
            f_DllBattle_0004175C(view, 0, 0, 0, 0, 0);
            Next();
        }
        break;
    case 28:
        f_DllBattle_0007AD6C(view);
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 3);
            if (m_count >= 15) {
                f_DllBattle_0007B6E0(view, 3);
                NextFromStart();
            }
        }
        break;
    case 29:
        f_DllBattle_0007AD6C(view);
        if (f_DllBattle_0007B688(view)) {
            f_DllBattle_00096078(view->m_window);
            Next();
        }
        break;
    case 30:
        f_DllBattle_0007AD6C(view);
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 4);
            if (m_count >= 15) {
                f_DllBattle_0007B6E0(view, 4);
                m_count = 0;
                m_step++;
            }
        }
        break;
    case 31:
        f_DllBattle_0007AD6C(view);
        if (f_DllBattle_0007B688(view)) {
            f_DllBattle_000A16A4(view->m_window);
            Next();
        }
        break;
    case 32:
        f_DllBattle_0007AD6C(view);
        m_count++;
        if (m_count >= 10) {
            f_DllBattle_0007B734(view, 5);
            if (m_count >= 15) {
                f_DllBattle_0007B6E0(view, 5);
                NextFromStart();
            }
        }
        break;
    case 33:
        f_DllBattle_0007AD6C(view);
        if (f_DllBattle_0007B688(view)) {
            f_DllBattle_000A0DB8(view->m_window);
            Next();
        }
        break;
    case 34:
        if (f_DllBattle_0007AD6C(view)) {
            f_DllBattle_0007B610(view);
            IsShut(view);
            f_DllBattle_0007B45C(view);
            Next();
        }
        break;
    case 35:
        if (f_DllBattle_0007B5DC(view)) {
            Next();
        }
        break;
    case 36:
        ShowMessage(view, view->m_messagesC, 0x1);
        Next();
        break;
    case 37:
        if (f_DllBattle_0007B274(view)) {
            Next();
        }
        break;
    case 38:
        Start(view, 1, 4, 3, 1);
        Next();
        break;
    case 39:
        if (IsOver(view)) {
            Next();
        }
        break;
    case 40:
        f_DllBattle_00000390(0x50004);
        SetWord(view, 0, 0x118);
        ShowMessage(view, view->m_messagesA, 0x43);
        Next();
        break;
    case 41:
        if (f_DllBattle_00000398(0x50004)) {
            f_DllBattle_000003A0(0x1001B);
            Next();
        }
        break;
    case 42:
        if (f_DllBattle_0007B274(view)) {
            f_DllBattle_0007B45C(view);
            Next();
        }
        break;
    case 43:
        f_DllBattle_00000268(2, 0, 5, 0);
        Next();
        break;
    case 44:
        if (f_DllBattle_00000230()) {
            Next();
        }
        break;
    case 45:
        main->m_over = true;
        if (main->m_view->v11()) {
            if (main->m_view != 0) {
                delete main->m_view;
                main->m_view = 0;
            }
            Next();
        }
        break;
    case 46: {
        Scene* next = new (main->m_heap) ExitScene();
        main->m_next = next;
        next->m_main = main;
        break;
    }
    }
    return true;
}

}
}
