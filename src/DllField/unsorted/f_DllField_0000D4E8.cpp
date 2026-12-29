// file: src/main/unsorted/_ZN3app3pss12pss_top_list20CharacterPaneManagerD1Ev__DllField_0x0000D4E8.cpp
#include "types.h"

// Main systems of the player search screen's windows. Class names and namespaces are the game's; members, methods
// and the Unk_ names are guesses.

extern "C" {
void f_DllField_00000270(void*);
void f_DllField_00000240(void*);
void f_DllField_00092F88(void*);
void* f_DllField_00000538(void*);
void f_DllField_00000598(void*, void*, void*);
}

// A window, closed by its own method.
class Unk_Window {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Close();
};

struct Unk_Owned {
    virtual ~Unk_Owned();
};

// A heap member known by its destructor.
struct t_DllField_000002D0 {
    ~t_DllField_000002D0();

    u32 unk_0[6];
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace pss {
namespace pss_yesno_dialog {
class PssYesNoDialogUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};

class MainSystem : public PssYesNoDialogUIListener {
public:
    virtual ~MainSystem();

    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
};
}
}
}
namespace app {
namespace pss {
namespace pss_invite_window {
class PssInviteWindowUIListener {
public:
    virtual void Vf0();
};

class MainSystem : public PssInviteWindowUIListener {
public:
    virtual ~MainSystem();

    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
};
}
}
}
namespace app {
namespace pss {
namespace pss_battle_receive {
class PssBattleRecieveUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};

class MainSystem : public PssBattleRecieveUIListener {
public:
    virtual ~MainSystem();

    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
};
}
}
}
namespace app {
namespace pss {
namespace pss_interfare_window {
class PssInterfareWindowUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

class MainSystem : public PssInterfareWindowUIListener {
public:
    virtual ~MainSystem();

    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
};
}
}
}
struct t_DllField_00000828 {
    ~t_DllField_00000828();

    u32 unk_0[2];
};

namespace app {
namespace pss {
namespace pss_user_notify {
class PssUserNotifyUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

class MainSystem : public PssUserNotifyUIListener {
public:
    virtual ~MainSystem();

    u32 unk_4[3];
    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
    u32 unk_2C;
    t_DllField_00000828 m_first;
    t_DllField_00000828 m_second;
};
}
}
}
namespace app {
namespace pss {
namespace pss_player_select {
class PssPlayerSelectUIListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

class PssTopListUIListener {
public:
    virtual void Vf8();
};

struct Unk_List {
    void* m_view;
};

class MainSystem : public PssPlayerSelectUIListener, public PssTopListUIListener {
public:
    virtual ~MainSystem();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();

    void Release() {
        if (m_window != 0) {
            m_window->Close();
            m_window = 0;
        }
        f_DllField_00000270(&m_heap);
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
    Unk_List* m_list;
};
}
}
}
namespace app {
namespace pss {
namespace pss_top_list {
class PssPersonalListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

class Unk_Part {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Stop();
};

struct Unk_Parts {
    Unk_Part* m_part;
};

class MainSystem : public PssPersonalListener {
public:
    virtual ~MainSystem();

    void CloseWindow() {
        if (m_window != 0) {
            f_DllField_00092F88(m_window);
            if (m_window != 0) {
                m_window->Close();
                m_window = 0;
            }
        }
    }

    Unk_Window* m_window;
    t_DllField_000002D0 m_heap;
    Unk_Parts* m_parts;
    u32 unk_24;
    Unk_Owned* m_owned;
};

class PssCommentWindow {
public:
    virtual ~PssCommentWindow();

    u32 unk_4[2];
    Unk_Owned* m_owned;
};
}
}
}
namespace app {
namespace pss {
namespace pss_top_list {
}
}
}
namespace app {
namespace pss {
namespace pss_top_list {
// An element known by its destructor.
struct t_DllField_000099D4 {
    ~t_DllField_000099D4();

    u32 unk_0[20];
};

class Unk_Drawn {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Release();
};

struct Unk_Node {
    Unk_Node* m_next;
    Unk_Node* m_prev;
};

// A list that takes its nodes out at its end.
struct Unk_NodeList {
    ~Unk_NodeList() {
        Unk_Node* end = &m_end;
        f_DllField_00000598(this, end->m_next, end);
    }

    u32 unk_0;
    Unk_Node m_end;
};

class CharacterPaneManager {
public:
    virtual ~CharacterPaneManager();

    void ReleaseDrawn() {
        for (u32 i = 0; i < 10; i++) {
            if (m_drawn[i] != 0) {
                m_drawn[i]->Release();
                m_drawn[i] = 0;
            }
        }
    }

    u8 unk_4[0x1c];
    void* m_files;
    u8 unk_24[0xca4];
    t_DllField_000099D4 m_panes[100];
    u8 unk_2C08[0xce8];
    Unk_Drawn* m_drawn[10];
    u8 unk_3918[8];
    Unk_NodeList m_used;
    Unk_NodeList m_free;
    Unk_NodeList m_hidden;
};
}
}
}
// A base known by its destructor.
struct t_DllField_00000258 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllField_00000258();

    u8 pad_4[0x70];
};

namespace app {
namespace secret_base {
class View_Lower : public t_DllField_00000258 {
public:
    virtual ~View_Lower();

    Unk_Owned* m_first;
    Unk_Owned* m_second;
    Unk_Owned* m_third;
    void* m_files;
    bool m_ownsFirst;
    bool m_ownsSecond;
    bool m_ownsThird;
};
}
}
//! DllField:0x0000D4E8 _ZN3app3pss12pss_top_list20CharacterPaneManagerD1Ev set=fpreg
namespace app {
namespace pss {
namespace pss_top_list {
CharacterPaneManager::~CharacterPaneManager() {
    if (m_files != 0) {
        f_DllField_00000240(f_DllField_00000538(m_files));
        m_files = 0;
    }
    ReleaseDrawn();
}
}
}
}
