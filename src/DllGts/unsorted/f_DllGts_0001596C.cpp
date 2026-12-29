// file: src/main/unsorted/_ZN6netapp3gts17SearchGraphicWork4vf13Ej__DllGts_0x0001596C.cpp
#include "types.h"
// Keys of the trade search view: opens an entry, moves the marker or goes back. SearchGraphicWork is the game's
// name; every other name is a guess.
extern "C" {
u32 f_DllGts_000007B4(u32 keys, u32 key, u32 a);  // was it just pressed
u32 f_DllGts_000008BC(u32 keys, u32 key, u32 a);  // is it held
u32 f_DllGts_000008AC(void* work);
void f_DllGts_000008B4(u32 to, u32 id);
void f_DllGts_0000070C(void* view, u32 a);
u32 f_DllGts_000002A4(void* work, u32 a);
void f_DllGts_00000734(void* view, u32 pane, u32 id);
void f_DllGts_000003DC(u32 sound, u32 a, s32 b, u32 c);
void f_DllGts_0000C960(void* work, u32 entry);
extern const u32 data_DllGts_0001D160[];
extern const u32 data_DllGts_0001D044[];
}
struct Unk_InputListener {
    virtual void Vf0();
    virtual void Vf1();
    virtual void OnEnd(u32 result);
};
namespace netapp { namespace gts {
class SearchGraphicWork {
public:
    bool vf13(u32 keys);
    u8 pad_0[0x90];
    ::Unk_InputListener* m_listener;
    u8 pad_94[4];
    u32 m_state;
    u8 pad_9C[0x20];
    u32 m_entry;
    u8 pad_C0[4];
    s32 m_at;
    void* m_view;
};
} }
//! DllGts:0x0001596C _ZN6netapp3gts17SearchGraphicWork4vf13Ej set=fpreg
static void Show(netapp::gts::SearchGraphicWork* work, const u32* ids) {
    void* view = work->m_view;
    u32 at = work->m_at;
    f_DllGts_0000070C(view, 1);
    f_DllGts_00000734(work->m_view, f_DllGts_000002A4(work, 1), ids[at]);
}
static void Limit(netapp::gts::SearchGraphicWork* work) {
    if (work->m_at < 0) {
        work->m_at = 0;
    } else {
        work->m_at = work->m_at > 1 ? 1 : work->m_at;
    }
}
static void Move(netapp::gts::SearchGraphicWork* work, s32 by) {
    s32 was = work->m_at;
    work->m_at += by;
    Limit(work);
    Show(work, data_DllGts_0001D044);
    if (work->m_at != was) {
        f_DllGts_000003DC(0x60004, 0, -1, 0);
    }
}
namespace netapp { namespace gts {
bool SearchGraphicWork::vf13(u32 keys) {
    if (m_state == 0) {
        if (f_DllGts_000007B4(keys, 0x20, 0)) {
            if (m_listener != 0) {
                f_DllGts_000008B4(f_DllGts_000008AC(this), 0x90);
                return false;
            }
        } else if (f_DllGts_000008BC(keys, 4, 0)) {
            f_DllGts_0000C960(this, 0);
            return false;
        } else if (f_DllGts_000008BC(keys, 8, 0)) {
            f_DllGts_0000C960(this, 1);
            return false;
        } else if (f_DllGts_000008BC(keys, 1, 0)) {
            f_DllGts_0000C960(this, 2);
            return false;
        } else if (f_DllGts_000008BC(keys, 2, 0)) {
            f_DllGts_0000C960(this, 3);
            return false;
        } else if (f_DllGts_000007B4(keys, 0x10, 0)) {
            f_DllGts_000008B4(f_DllGts_000008AC(this), data_DllGts_0001D160[m_entry]);
            return false;
        }
    } else if (m_state == 5) {
        if (f_DllGts_000008BC(keys, 4, 0)) {
            Move(this, -1);
            return false;
        } else if (f_DllGts_000008BC(keys, 8, 0)) {
            Move(this, 1);
            return false;
        } else if (f_DllGts_000007B4(keys, 0x10, 0)) {
            f_DllGts_000008B4(f_DllGts_000008AC(this), data_DllGts_0001D044[m_at]);
            return false;
        }
    } else if (m_state == 6) {
        if (f_DllGts_000007B4(keys, 0x10, 0)) {
            m_listener->OnEnd(8);
            return false;
        }
    }
    return true;
}
} }
