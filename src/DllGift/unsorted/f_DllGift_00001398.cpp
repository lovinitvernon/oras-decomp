// file: src/main/unsorted/_ZN6netapp4gift14WonderGiftProc4vf11Ej__DllGift_0x00001398.cpp
#include "types.h"
// The names are guesses; only the offsets and the numbers are the game's.
extern "C" {
bool f_DllGift_00000288(u32 keys, u32 key, u32 a);
bool f_DllGift_00000290(u32 keys, u32 key, u32 a);
void f_DllGift_000002A0(u32 sound, u32 a1, s32 a2, u32 a3);
}
//! DllGift:0x00001398 _ZN6netapp4gift14WonderGiftProc4vf11Ej set=fpreg
class Unk_GiftBar {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool IsBusy();
};
struct Unk_GiftPages {
    s32 m_total;
    s32 m_page;
    s32 m_left;
    s32 m_count;
    s32 GetLeft() const { return m_total - m_page * 4; }
};
struct Unk_GiftView {
    u8 pad_0[0xB8];
    Unk_GiftPages m_pages;
    u8 pad_C8[0x24];
    Unk_GiftBar* m_bar;
};
extern "C" {
void f_DllGift_00000298(Unk_GiftBar* bar, u32 button);
void f_DllGift_000052B0(Unk_GiftView* view, s32 list, s32 at);
void f_DllGift_000053E4(Unk_GiftView* view, s32 at);
void f_DllGift_00004E40(Unk_GiftView* view);
extern const s32 data_DllGift_0000A038[];
extern const s8 data_DllGift_0000A09C[];
}
namespace netapp {
namespace gift {
class WonderGiftProc {
public:
    virtual void vf0();
    u32 vf11(u32 keys);
    u8 pad_4[0x40];
    Unk_GiftView* m_view;
    u8 pad_48[0x19];
    u8 m_mode;
    u8 pad_62[2];
    s32 m_at[0x19];
    u8 m_asked;
    u8 pad_C9[0x1F];
    u8 m_isBusy;
    u8 pad_E9[0xC];
    u8 m_isWaiting;
};
static s32 Limit(s32 at, s32 most) {
    if (at > most) {
        return 0;
    }
    if (at < 0) {
        return most;
    }
    return at;
}
static s32 Clamp(const s32& at, const s32& least, s32 most) {
    if (at > most) {
        most = least;
    } else if (at >= 0) {
        most = at;
    }
    return most;
}
static void Turn(Unk_GiftView* view, s32 by, s32 at) {
    s32 was = view->m_pages.m_page;
    view->m_pages.m_page += by;
    view->m_pages.m_page = Limit(view->m_pages.m_page, view->m_pages.m_count - 1);
    view->m_pages.m_left = view->m_pages.GetLeft();
    if (view->m_pages.m_left <= 0) {
        view->m_pages.m_left = 0;
    }
    if (view->m_pages.m_page != was) {
        f_DllGift_00004E40(view);
        f_DllGift_000053E4(view, at);
    }
}
u32 WonderGiftProc::vf11(u32 keys) {
    if (m_view == 0) {
        return 1;
    }
    if (m_isBusy == 1 || m_isWaiting != 0 || m_view->m_bar->IsBusy()) {
        return 0;
    }
    bool previous = false;
    bool next = false;
    s32 at = m_at[m_mode];
    if (f_DllGift_00000288(keys, 0x10, 0)) {
        if (m_asked == 0) {
            m_asked = 1;
        }
        return 0;
    }
    if (m_mode != 7 && m_mode != 0xB) {
        if (f_DllGift_00000288(keys, 0x20, 0)) {
            if (m_asked == 0) {
                m_asked = 2;
            }
            return 0;
        }
    }
    if (m_mode == 7 || m_mode == 0xB) {
        if (f_DllGift_00000288(keys, 8, 0)) {
            at += 2;
            if (data_DllGift_0000A038[m_mode] < at) {
                at = at - data_DllGift_0000A038[m_mode] - 1;
            }
        } else if (f_DllGift_00000288(keys, 4, 0)) {
            at -= 2;
            if (at < 0) {
                at = data_DllGift_0000A038[m_mode] + (at + 1);
            }
        } else if (f_DllGift_00000290(keys, 1, 0)) {
            at--;
            if (at == -1) {
                at = 1;
                previous = true;
            } else if (at == 1) {
                at = 3;
                previous = true;
            }
        } else if (f_DllGift_00000290(keys, 2, 0)) {
            at++;
            if (at == 2) {
                at = 0;
                next = true;
            } else if (at == 4) {
                at = 2;
                next = true;
            }
        } else if (f_DllGift_00000290(keys, 0x100, 0)) {
            f_DllGift_00000298(m_view->m_bar, 0x10);
        } else if (f_DllGift_00000290(keys, 0x200, 0)) {
            f_DllGift_00000298(m_view->m_bar, 0x11);
        }
    } else if (f_DllGift_00000290(keys, 8, 0)) {
        at++;
    } else if (f_DllGift_00000290(keys, 4, 0)) {
        at--;
    }
    if (m_at[m_mode] != at) {
        m_at[m_mode] = Clamp(at, 0, data_DllGift_0000A038[m_mode]);
        if (data_DllGift_0000A09C[m_mode] >= 0) {
            f_DllGift_000002A0(0x60004, 0, -1, 0);
            f_DllGift_000052B0(m_view, data_DllGift_0000A09C[m_mode], m_at[m_mode]);
        }
        if ((m_mode == 7 || m_mode == 0xB) && (next | previous) == 0) {
            f_DllGift_000053E4(m_view, at);
        }
    }
    if (next) {
        Turn(m_view, 1, at);
    } else if (previous) {
        Turn(m_view, -1, at);
    }
    return 1;
}
}
}
