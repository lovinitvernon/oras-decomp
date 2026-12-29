// file: src/main/unsorted/_ZN6netapp5eshop9EShopProc3vf3Ev__DllEshop_0x000005F8.cpp
#include "types.h"
// The step of the shop's process. Class names are the game's, all others are guesses.
//! DllEshop:0x000005F8 _ZN6netapp5eshop9EShopProc3vf3Ev set=fpreg
struct Unk_ShopLoader;
struct Unk_ShopMessage;
class Unk_ShopView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_ShopView();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x24];
    Unk_ShopLoader* m_loader;
    Unk_ShopMessage* m_message;
};
struct Unk_ShopHeaps { void* m_heap; void* unk_4; };
extern "C" void* f_DllEshop_00000190(u32 size, void* heap);
class t_DllEshop_0000227C : public Unk_ShopView {
public:
    t_DllEshop_0000227C(Unk_ShopHeaps* heaps);
    void* operator new(u32 size, void* heap) { return f_DllEshop_00000190(size, heap); }
    u8 pad_8C[0x16C];
};
struct Unk_ShopListener { u32 unk_0; };
extern "C" {
void f_DllEshop_00000198(Unk_ShopView* view, Unk_ShopListener* listener);
bool f_DllEshop_000001A0(Unk_ShopLoader* loader);
void f_DllEshop_000001A8(Unk_ShopLoader* loader, bool on);
void f_DllEshop_00001788(Unk_ShopView* view, s32 page);
bool f_DllEshop_000001B0();
u32 f_DllEshop_00001D54(Unk_ShopView* view);
void* f_DllEshop_000001B8(Unk_ShopMessage* message);
void f_DllEshop_00000188(void* memory);
void f_DllEshop_000001C0(Unk_ShopView* view, u32 on);
void f_DllEshop_000016E8(Unk_ShopView* view, u32 page);
void f_DllEshop_000015B0(Unk_ShopView* view, u32 a, u32 b, u32 c, u32 d);
void f_DllEshop_000001C8(void* layout);
bool f_DllEshop_000001D0(void* layout);
void f_DllEshop_000001D8(Unk_ShopLoader* loader);
bool f_DllEshop_000001E0(Unk_ShopLoader* loader);
extern const s8 data_DllEshop_00003018[];
}
namespace netapp {
namespace eshop {
class EShopProc {
public:
    virtual void vf0();
    u32 vf3();
    u8 pad_4[0x1C];
    Unk_ShopListener m_listener;
    u8 pad_24[4];
    Unk_ShopHeaps m_heaps;
    u8 pad_30[0x10];
    Unk_ShopView* m_view;
    u8 pad_44[4];
    u32 m_state;
    u8 m_again;
    u8 m_result;
    u8 pad_4E[2];
    u8 m_next;
    u8 pad_51[7];
    bool m_ended;
    u8 m_step;
    u8 pad_5A[0x5E];
    bool unk_B8;
    u8 pad_B9[2];
    u8 m_page;
    u8 pad_BC[4];
    u32 m_key;
    u32 m_error;
    u8 pad_C8[0x1C];
    bool m_kept;
    bool unk_E5;
};
}
}
typedef u32 (netapp::eshop::EShopProc::*Unk_ShopStep)();
extern "C" const Unk_ShopStep data_DllEshop_00003030[];
namespace netapp {
namespace eshop {
static void MakeView(EShopProc* me) {
    me->m_view = new (me->m_heaps.unk_4) t_DllEshop_0000227C(&me->m_heaps);
}
static u32 Run(EShopProc* me, u8 at) {
    return (me->*data_DllEshop_00003030[at])();
}
static void StartPage(Unk_ShopView* view, s32 page) {
    f_DllEshop_00001788(view, page);
}
static void ShowPage(Unk_ShopView* view, u8 step) {
    f_DllEshop_00001788(view, data_DllEshop_00003018[step]);
}
static bool IsLoaded(Unk_ShopView* view) {
    if (view->m_loader == 0) {
        return false;
    }
    if (f_DllEshop_000001A0(view->m_loader)) {
        return false;
    }
    f_DllEshop_000001A8(view->m_loader, false);
    StartPage(view, 0);
    return true;
}
static void DropMessage(Unk_ShopView* view) {
    if (view->m_message != 0) {
        f_DllEshop_00000188(f_DllEshop_000001B8(view->m_message));
        view->m_message = 0;
    }
    f_DllEshop_000001C0(view, 1);
}
static bool IsClosed(Unk_ShopView* view) {
    f_DllEshop_000001C8(view->m_layout);
    bool closed = f_DllEshop_000001D0(view->m_layout);
    if (view->m_loader != 0) {
        f_DllEshop_000001D8(view->m_loader);
        closed &= !f_DllEshop_000001E0(view->m_loader);
    }
    return closed;
}
u32 EShopProc::vf3() {
    switch (m_state) {
    case 0:
        m_ended = false;
        if (m_again == 0) {
            MakeView(this);
            f_DllEshop_00000198(m_view, &m_listener);
        }
        m_state = 1;
        break;
    case 1:
        if (IsLoaded(m_view) && f_DllEshop_000001B0()) {
            m_state = 2;
        }
        break;
    case 2: {
        if (m_view == 0) {
            m_state = 3;
            break;
        }
        m_key = f_DllEshop_00001D54(m_view);
        u8 before = m_step;
        m_step = Run(this, before);
        if (m_step != before && m_step != 0x16) {
            DropMessage(m_view);
            if (m_step == 0x13) {
                f_DllEshop_000016E8(m_view, m_page);
            } else if (m_step == 0x14) {
                f_DllEshop_000015B0(m_view, m_error, 1, 0, 0);
            } else if (m_kept) {
                m_kept = false;
            } else {
                ShowPage(m_view, m_step);
            }
        }
        if (m_ended) {
            m_state = 3;
        }
        unk_B8 = false;
        unk_E5 = false;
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
        if (f_DllEshop_000001B0()) {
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
