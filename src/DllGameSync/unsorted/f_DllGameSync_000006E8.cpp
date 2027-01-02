// file: src/main/unsorted/_ZN6netapp8gamesync12GameSyncProc3vf3Ej__DllGameSync_0x000006E8.cpp
#include "types.h"
// All struct and member names are guesses.

//! DllGameSync:0x000006E8 _ZN6netapp8gamesync12GameSyncProc3vf3Ej set=fpreg
// Class names are the game's, all others are guesses.
struct Unk_Loader;
struct Unk_Message;
struct Unk_Heap;
struct Unk_Color { f32 r, g, b, a; Unk_Color(f32 r_, f32 g_, f32 b_, f32 a_) : r(r_), g(g_), b(b_), a(a_) {} };
struct Unk_ViewParam { u32 unk_0; Unk_Heap* m_heap; };
struct Unk_Listener { u32 unk_0; };
extern "C" void* f_DllGameSync_000001B0(u32 size, Unk_Heap* heap);
namespace netapp {
namespace gamesync {
class GameSyncView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~GameSyncView();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x20];
    ::Unk_Loader* m_loader;
    ::Unk_Message* m_message;
    bool m_88;
    bool m_89;
    u8 pad_8A[6];
    u8 m_page;
};
}
}
// the view that is made, known by its constructor
class t_DllGameSync_00003894 : public netapp::gamesync::GameSyncView {
public:
    t_DllGameSync_00003894(Unk_ViewParam* param);
    void* operator new(u32 size, Unk_Heap* heap) { return f_DllGameSync_000001B0(size, heap); }
    u8 pad_94[0x14];
};
namespace netapp {
namespace gamesync {
class GameSyncProc {
public:
    virtual void vf0();
    u32 vf3(u32 keys);
    u8 pad_4[0x1C];
    ::Unk_Listener m_listener;
    u8 pad_24[4];
    ::Unk_ViewParam m_param;
    u8 pad_30[0x10];
    GameSyncView* m_view;
    u8 pad_44[4];
    u32 m_state;
    u8 m_again;
    u8 m_result;
    u8 pad_4E[2];
    u8 m_next;
    u8 pad_51[7];
    bool m_ended;
    u8 m_step;
    u8 pad_5A[0x62];
    bool unk_BC;
    u8 pad_BD[2];
    u8 m_page;
    u32 m_keys;
    u32 m_error;
    u8 pad_C8[0x10];
    bool m_kept;
    bool unk_D9;
    u8 pad_DA[6];
    u8 m_last;
    u8 pad_E1[0x33];
    void* m_task;
};
}
}
using netapp::gamesync::GameSyncView;
using netapp::gamesync::GameSyncProc;
typedef u32 (GameSyncProc::*Unk_Step)();
extern "C" {
extern const Unk_Step data_DllGameSync_00004044[];
extern const s8 data_DllGameSync_0000402C[];
extern u32 data_DllGameSync_00006470;
bool f_DllGameSync_000001A8(void* task);
void f_DllGameSync_000001B8(GameSyncView* view, Unk_Listener* listener);
void f_DllGameSync_00002334(GameSyncView* view, s32 page);
u32 f_DllGameSync_000022A0(GameSyncView* view);
void f_DllGameSync_00002104(GameSyncView* view, u32 text, u32 a, u32 kind);
bool f_DllGameSync_000001C0(Unk_Loader* loader);
void f_DllGameSync_000001C8(Unk_Loader* loader, bool on);
bool f_DllGameSync_000001D0();
void f_DllGameSync_000001D8(u32 screen, const Unk_Color& color);
void f_DllGameSync_000001E0(u32 screen, u32 frames);
void* f_DllGameSync_000001E8();
bool f_DllGameSync_000001F0(void* net);
void f_DllGameSync_000001F8(void* net);
void* f_DllGameSync_00000200(Unk_Message* message);
void f_DllGameSync_00000188(void* memory);
void f_DllGameSync_00000208(GameSyncView* view, u32 on);
void f_DllGameSync_00000210(void* layout);
bool f_DllGameSync_00000218(void* layout);
void f_DllGameSync_00000220(Unk_Loader* loader);
bool f_DllGameSync_00000228(Unk_Loader* loader);
}
namespace netapp {
namespace gamesync {
static void MakeView(GameSyncProc* me) {
    me->m_view = new (me->m_param.m_heap) ::t_DllGameSync_00003894(&me->m_param);
}
static u32 Run(GameSyncProc* me, u8 at) {
    return (me->*data_DllGameSync_00004044[at])();
}
static bool IsLoaded(GameSyncView* view) {
    if (view->m_loader == 0) {
        return false;
    }
    if (f_DllGameSync_000001C0(view->m_loader)) {
        return false;
    }
    f_DllGameSync_000001C8(view->m_loader, false);
    return true;
}
static void DropMessage(GameSyncView* view) {
    if (view->m_message != 0) {
        f_DllGameSync_00000188(f_DllGameSync_00000200(view->m_message));
        view->m_message = 0;
    }
    f_DllGameSync_00000208(view, 1);
}
static void ShowMessage(GameSyncView* view, u8 page) {
    if (view->m_message != 0) {
        return;
    }
    u32 kind = 1;
    u32 text = 0;
    switch (page) {
    case 0:
        kind = 0;
        text = 2;
        break;
    case 1:
        kind = 0;
        text = 6;
        break;
    case 3:
    case 4:
    case 5:
    case 10:
        kind = 0;
        break;
    case 2:
    case 6:
    case 7:
    case 8:
    case 9:
        break;
    }
    f_DllGameSync_00002104(view, text, 1, kind);
    view->m_page = page;
    view->m_89 = true;
    view->m_88 = true;
    f_DllGameSync_00000208(view, 0);
}
static bool IsClosed(GameSyncView* view) {
    f_DllGameSync_00000210(view->m_layout);
    if (data_DllGameSync_00006470++ < 5) {
        return false;
    }
    data_DllGameSync_00006470 = 0;
    bool closed = f_DllGameSync_00000218(view->m_layout);
    if (view->m_loader != 0) {
        f_DllGameSync_00000220(view->m_loader);
        closed &= !f_DllGameSync_00000228(view->m_loader);
    }
    return closed;
}
// shows the page or the message the screen starts with
static void ShowFirst(GameSyncProc* me) {
    if (me->m_step == 1) {
        f_DllGameSync_00002334(me->m_view, 1);
        return;
    }
    if (me->m_step == 0x15) {
        f_DllGameSync_00002104(me->m_view, me->m_error, 1, 0);
        return;
    }
    f_DllGameSync_00002334(me->m_view, 0);
}
u32 GameSyncProc::vf3(u32 keys) {
    switch (m_state) {
    case 0:
        if (f_DllGameSync_000001A8(m_task)) {
            break;
        }
        m_ended = false;
        if (m_again == 0) {
            MakeView(this);
            f_DllGameSync_000001B8(m_view, &m_listener);
            ShowFirst(this);
        }
        f_DllGameSync_000022A0(m_view);
        m_state = 1;
        break;
    case 1:
        if (m_step == 1) {
            f_DllGameSync_000022A0(m_view);
            f_DllGameSync_00002334(m_view, 1);
        }
        if (IsLoaded(m_view) && f_DllGameSync_000001D0()) {
            f_DllGameSync_000001D8(2, ::Unk_Color(0.0f, 0.0f, 0.0f, 1.0f));
            f_DllGameSync_000001E0(2, 8);
            m_state = 2;
        }
        break;
    case 2: {
        m_keys = f_DllGameSync_000022A0(m_view);
        if (f_DllGameSync_000001F0(f_DllGameSync_000001E8()) && m_step == m_last) {
            f_DllGameSync_000001F8(f_DllGameSync_000001E8());
            m_state = 3;
            break;
        }
        u8 before = m_step;
        m_step = Run(this, before);
        if (m_step != before && m_step != 0x17) {
            DropMessage(m_view);
            if (m_step == 0x14) {
                ShowMessage(m_view, m_page);
            } else if (m_step == 0x15) {
                f_DllGameSync_00002104(m_view, m_error, 1, 0);
            } else if (m_kept) {
                m_kept = false;
            } else {
                f_DllGameSync_00002334(m_view, data_DllGameSync_0000402C[m_step]);
            }
        }
        if (m_ended) {
            m_state = 3;
        }
        unk_BC = false;
        unk_D9 = false;
        break;
    }
    case 3:
        if (m_view != 0) {
            if (!IsClosed(m_view)) {
                break;
            }
            if (m_view != 0) {
                delete m_view;
                m_view = 0;
            }
        }
        if (f_DllGameSync_000001D0()) {
            m_result = m_next;
            if (m_next == 1) {
                return 1;
            }
            m_again = m_next;
            m_state = 0;
        }
        break;
    }
    return 0;
}
}
}
