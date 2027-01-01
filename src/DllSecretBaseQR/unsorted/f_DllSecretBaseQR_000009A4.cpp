// file: src/main/unsorted/_ZN6netapp4sbqr16SecretBaseQRProc3vf3Ej__DllSecretBaseQR_0x000009A4.cpp
#include "types.h"
// The main step function of the secret base QR screen. Class names are the game's, all others are guesses.
struct Unk_QrLoader;
struct Unk_QrMessage;
struct Unk_QrChild;
class Unk_QrView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~Unk_QrView();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x28];
    Unk_QrLoader* m_loader;
    Unk_QrMessage* m_message;
    bool unk_90;
    bool unk_91;
    u8 pad_92[0xA];
    u8 m_page;
    u8 pad_9D[0x157];
    void* unk_1F4;
    u8* m_bases;
    Unk_QrChild* m_child;
    void* m_task;
};
struct Unk_QrHeaps { void* m_heap; void* unk_4; };
extern "C" void* f_DllSecretBaseQR_000001B8(u32 size, void* heap);
class t_DllSecretBaseQR_0000378C : public Unk_QrView {
public:
    t_DllSecretBaseQR_0000378C(Unk_QrHeaps* heaps);
    void* operator new(u32 size, void* heap) { return f_DllSecretBaseQR_000001B8(size, heap); }
    u8 pad_204[0x14];
};
struct Unk_QrListener { u32 unk_0; };
struct Unk_QrSave { u8* m_data; };
struct Unk_QrWork { u8 pad_0[0x1C]; Unk_QrSave* m_save; };
extern "C" {
void f_DllSecretBaseQR_000001C0(Unk_QrView* view, Unk_QrListener* listener);
void f_DllSecretBaseQR_000001C8(void* part, Unk_QrListener* listener);
Unk_QrWork* f_DllSecretBaseQR_000001D0();
void f_DllSecretBaseQR_00002AF4(Unk_QrView* view);
bool f_DllSecretBaseQR_000001D8(Unk_QrChild* child, void* task);
bool f_DllSecretBaseQR_000001E0(Unk_QrLoader* loader);
void f_DllSecretBaseQR_000001E8(Unk_QrLoader* loader, bool on);
void f_DllSecretBaseQR_00002564(Unk_QrView* view, s32 page);
bool f_DllSecretBaseQR_000001F0();
void* f_DllSecretBaseQR_000001F8(Unk_QrMessage* message);
void f_DllSecretBaseQR_00000190(void* memory);
void f_DllSecretBaseQR_00000200(Unk_QrView* view, u32 on);
void f_DllSecretBaseQR_00002420(Unk_QrView* view, u32 a, u32 b, u32 c);
void f_DllSecretBaseQR_0000237C(Unk_QrView* view, s32 page, u32 value);
void* f_DllSecretBaseQR_00000208(Unk_QrView* view);
void f_DllSecretBaseQR_00000210(void* part);
bool f_DllSecretBaseQR_00000218(Unk_QrChild* child, void* task);
void f_DllSecretBaseQR_00000220(Unk_QrChild* child, void* task, u32 a, u32 b);
bool f_DllSecretBaseQR_00000228(Unk_QrChild* child);
void f_DllSecretBaseQR_00000230(void* layout);
bool f_DllSecretBaseQR_00000238(void* layout);
void f_DllSecretBaseQR_00000240(Unk_QrLoader* loader);
bool f_DllSecretBaseQR_00000248(Unk_QrLoader* loader);
extern const s8 data_DllSecretBaseQR_0000502C[];
extern const s8 data_DllSecretBaseQR_000050A0[];
}
//! DllSecretBaseQR:0x000009A4 _ZN6netapp4sbqr16SecretBaseQRProc3vf3Ej set=fpreg
namespace netapp {
namespace sbqr {
class SecretBaseQRProc {
public:
    virtual void vf0();
    u32 vf3(u32 keys);
    u8 pad_4[0x1C];
    Unk_QrListener m_listener;
    Unk_QrListener m_partListener;
    Unk_QrHeaps m_heaps;
    u8 pad_30[0x10];
    Unk_QrView* m_view;
    u8 pad_44[4];
    u32 m_state;
    u8 m_again;
    u8 m_result;
    u8 pad_4E[2];
    u8 m_next;
    u8 pad_51[7];
    bool m_ended;
    u8 m_step;
    u8 pad_5A[2];
    u32 m_values[0x17];
    bool unk_B8;
    u8 pad_B9[2];
    u8 m_page;
    u8 pad_BC[4];
    u32 m_key;
    u32 m_error;
    u8 pad_C8[0x1C];
    bool m_kept;
    bool unk_E5;
    u8 pad_E6[0xC6];
    u32 m_keys;
};
}
}
typedef u32 (netapp::sbqr::SecretBaseQRProc::*Unk_QrStep)();
extern "C" const Unk_QrStep data_DllSecretBaseQR_000050B8[];
namespace netapp {
namespace sbqr {
static void MakeView(SecretBaseQRProc* me) {
    me->m_view = new (me->m_heaps.unk_4) t_DllSecretBaseQR_0000378C(&me->m_heaps);
}
static u32 Run(SecretBaseQRProc* me, u8 at) {
    return (me->*data_DllSecretBaseQR_000050B8[at])();
}
static void StartPage(Unk_QrView* view, s32 page) {
    f_DllSecretBaseQR_00002564(view, page);
}
static bool IsLoaded(Unk_QrView* view) {
    if (view->m_child != 0 && view->m_task != 0) {
        if (!f_DllSecretBaseQR_000001D8(view->m_child, view->m_task)) {
            return false;
        }
    }
    if (view->m_loader == 0) {
        return false;
    }
    if (f_DllSecretBaseQR_000001E0(view->m_loader)) {
        return false;
    }
    f_DllSecretBaseQR_000001E8(view->m_loader, false);
    StartPage(view, 0);
    return true;
}
static void DropMessage(Unk_QrView* view) {
    if (view->m_message != 0) {
        f_DllSecretBaseQR_00000190(f_DllSecretBaseQR_000001F8(view->m_message));
        view->m_message = 0;
    }
    f_DllSecretBaseQR_00000200(view, 1);
}
static void ShowMessage(Unk_QrView* view, u8 page) {
    if (view->m_message != 0) {
        return;
    }
    u32 kind = 1;
    u32 text = 0;
    switch (page) {
    case 0:
    case 1:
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
    f_DllSecretBaseQR_00002420(view, text, 1, kind);
    view->m_page = page;
    view->unk_91 = true;
    view->unk_90 = true;
    f_DllSecretBaseQR_00000200(view, 0);
}
static bool IsClosed(Unk_QrView* view) {
    if (view->m_child != 0) {
        if (view->m_task != 0 && f_DllSecretBaseQR_00000218(view->m_child, view->m_task)) {
            f_DllSecretBaseQR_00000220(view->m_child, view->m_task, 0, 0);
        }
        if (!f_DllSecretBaseQR_00000228(view->m_child)) {
            return false;
        }
    }
    f_DllSecretBaseQR_00000230(view->m_layout);
    bool closed = f_DllSecretBaseQR_00000238(view->m_layout);
    if (view->m_loader != 0) {
        f_DllSecretBaseQR_00000240(view->m_loader);
        closed &= !f_DllSecretBaseQR_00000248(view->m_loader);
    }
    return closed;
}
u32 SecretBaseQRProc::vf3(u32 keys) {
    switch (m_state) {
    case 0:
        m_ended = false;
        if (m_again == 0) {
            MakeView(this);
            f_DllSecretBaseQR_000001C0(m_view, &m_listener);
            f_DllSecretBaseQR_000001C8(m_view->unk_1F4, &m_partListener);
            m_view->m_bases = f_DllSecretBaseQR_000001D0()->m_save->m_data + 0x2E29C;
        }
        m_state = 1;
        break;
    case 1:
        f_DllSecretBaseQR_00002AF4(m_view);
        if (IsLoaded(m_view) && f_DllSecretBaseQR_000001F0()) {
            m_state = 2;
        }
        break;
    case 2: {
        if (m_view == 0) {
            m_state = 3;
            break;
        }
        f_DllSecretBaseQR_00002AF4(m_view);
        u8 before = m_step;
        m_keys = keys;
        m_step = Run(this, before);
        if (m_step != before && m_step != 0x16) {
            DropMessage(m_view);
            if (m_step == 0x13) {
                ShowMessage(m_view, m_page);
            } else if (m_step == 0x14) {
                f_DllSecretBaseQR_00002420(m_view, m_error, 1, 0);
            } else if (m_kept) {
                m_kept = false;
            } else {
                f_DllSecretBaseQR_00002564(m_view, data_DllSecretBaseQR_0000502C[m_step]);
                f_DllSecretBaseQR_0000237C(m_view, data_DllSecretBaseQR_000050A0[m_step], m_values[m_step]);
            }
        }
        if (m_ended) {
            m_state = 3;
        }
        m_key = 0xFF;
        unk_B8 = false;
        unk_E5 = false;
        if (m_view != 0) {
            f_DllSecretBaseQR_00000210(f_DllSecretBaseQR_00000208(m_view));
        }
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
        if (f_DllSecretBaseQR_000001F0()) {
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
