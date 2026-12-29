// file: src/main/unsorted/_ZN3app12photo_viewer15PhotoViewerProc3vf3Ev__DllPhotoViewer_0x000003BC.cpp
#include "types.h"
// The main step function of the photo viewer. Class names are the game's, all others are guesses.
struct Unk_PhotoLoader;
class Unk_PhotoView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_PhotoView();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x20];
    Unk_PhotoLoader* m_loader;
    bool m_isMoving;
};
struct Unk_PhotoHeaps { void* m_heap; void* unk_4; };
extern "C" void* f_DllPhotoViewer_00000188(u32 size, void* heap);
class t_DllPhotoViewer_000010A0 : public Unk_PhotoView {
public:
    t_DllPhotoViewer_000010A0(Unk_PhotoHeaps* heaps, u32 a);
    void* operator new(u32 size, void* heap) { return f_DllPhotoViewer_00000188(size, heap); }
    u8 pad_88[0x10];
};
struct Unk_PhotoListener { u32 unk_0; };
extern "C" {
void f_DllPhotoViewer_00000190(Unk_PhotoView* view, Unk_PhotoListener* listener);
bool f_DllPhotoViewer_00000198(Unk_PhotoLoader* loader);
void f_DllPhotoViewer_000001A0(Unk_PhotoLoader* loader, u32 on);
bool f_DllPhotoViewer_000001A8();
void f_DllPhotoViewer_000001B0(Unk_PhotoView* view);
void f_DllPhotoViewer_000001B8(Unk_PhotoLoader* loader);
bool f_DllPhotoViewer_000001C0(void* layout);
void f_DllPhotoViewer_000001C8(void* layout);
bool f_DllPhotoViewer_000001D0(void* layout);
bool f_DllPhotoViewer_000001D8(Unk_PhotoLoader* loader);
void f_DllPhotoViewer_00000D1C(Unk_PhotoView* view, u32 error, u32 a, u32 b, u32 c);
void f_DllPhotoViewer_00000C48(Unk_PhotoView* view, s32 page);
extern const s8 data_DllPhotoViewer_00002093[];
}
//! DllPhotoViewer:0x000003BC _ZN3app12photo_viewer15PhotoViewerProc3vf3Ev set=fpreg
namespace app {
namespace photo_viewer {
class PhotoViewerProc {
public:
    virtual void vf0();
    u32 vf3();
    u8 pad_4[0x1C];
    Unk_PhotoListener m_listener;
    u8 pad_24[4];
    Unk_PhotoHeaps m_heaps;
    u8 pad_30[0x10];
    Unk_PhotoView* m_view;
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
    u8 pad_B9[7];
    u32 m_key;
    u32 m_error;
    u8 m_from;
    u8 pad_C9[0x1B];
    bool m_kept;
    bool unk_E5;
};
}
}
typedef u32 (app::photo_viewer::PhotoViewerProc::*Unk_PhotoStep)();
extern "C" const Unk_PhotoStep data_DllPhotoViewer_000020AC[];
namespace app {
namespace photo_viewer {
static void MakeView(PhotoViewerProc* me) {
    me->m_view = new (me->m_heaps.unk_4) t_DllPhotoViewer_000010A0(&me->m_heaps, 0);
}
static u32 Run(PhotoViewerProc* me, u8 at) {
    return (me->*data_DllPhotoViewer_000020AC[at])();
}
static void ShowPage(Unk_PhotoView* view, u8 step) {
    f_DllPhotoViewer_00000C48(view, data_DllPhotoViewer_00002093[step]);
}
static bool IsLoaded(Unk_PhotoView* view) {
    if (view->m_loader == 0) {
        return false;
    }
    if (f_DllPhotoViewer_00000198(view->m_loader)) {
        return false;
    }
    f_DllPhotoViewer_000001A0(view->m_loader, 0);
    return true;
}
static u32 Update(Unk_PhotoView* view) {
    f_DllPhotoViewer_000001B0(view);
    if (view->m_loader != 0) {
        f_DllPhotoViewer_000001B8(view->m_loader);
    }
    u32 key = -1;
    if (view->m_isMoving) {
        if (!f_DllPhotoViewer_000001C0(view->m_layout)) {
            view->m_isMoving = false;
        }
    }
    f_DllPhotoViewer_000001C8(view->m_layout);
    return key;
}
static void ShowError(PhotoViewerProc* me) {
    if (me->m_from == 7) {
        f_DllPhotoViewer_00000D1C(me->m_view, me->m_error, 1, 1, 1);
    } else if (me->m_from == 5) {
        f_DllPhotoViewer_00000D1C(me->m_view, me->m_error, 1, 1, 0);
    } else {
        f_DllPhotoViewer_00000D1C(me->m_view, me->m_error, 1, 0, 0);
    }
}
static bool IsClosed(Unk_PhotoView* view) {
    f_DllPhotoViewer_000001C8(view->m_layout);
    bool closed = f_DllPhotoViewer_000001D0(view->m_layout);
    if (view->m_loader != 0) {
        f_DllPhotoViewer_000001B8(view->m_loader);
        closed &= !f_DllPhotoViewer_000001D8(view->m_loader);
    }
    return closed;
}
u32 PhotoViewerProc::vf3() {
    switch (m_state) {
    case 0:
        m_ended = false;
        if (m_again == 0) {
            MakeView(this);
            f_DllPhotoViewer_00000190(m_view, &m_listener);
        }
        m_state = 1;
        break;
    case 1:
        if (IsLoaded(m_view) && f_DllPhotoViewer_000001A8()) {
            m_state = 2;
        }
        break;
    case 2: {
        if (m_view == 0) {
            m_state = 3;
            break;
        }
        m_key = Update(m_view);
        u8 before = m_step;
        m_step = Run(this, before);
        if (m_step != before && m_step != 0x16) {
            Unk_PhotoView* view = m_view;
            if (m_step != 0x13 && m_step != 9) {
                if (m_step == 0x14) {
                    ShowError(this);
                } else if (m_kept) {
                    m_kept = false;
                } else {
                    ShowPage(view, m_step);
                }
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
        if (f_DllPhotoViewer_000001A8()) {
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
