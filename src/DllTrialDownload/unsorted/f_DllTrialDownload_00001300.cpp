// file: src/main/unsorted/_ZN6netapp5trial17TrialDownloadProc4vf10Ej__DllTrialDownload_0x00001300.cpp
#include "types.h"
// The keys of the trial download's lists. The names of the members are guesses.
//! DllTrialDownload:0x00001300 _ZN6netapp5trial17TrialDownloadProc4vf10Ej set=fpreg
class Unk_TrialBar {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual bool IsBusy();
};
struct Unk_TrialView {
    u8 pad_0[0x9C];
    Unk_TrialBar* m_bar;
    u8 pad_A0[0x10];
    s32 m_kind;
    u8 pad_B4[0x848];
    s32 m_total;
    u8 pad_900[0x140];
    s32 m_at;
    s32 m_row;
    u32 pad_A48;
    s32 m_top;
    u8 pad_A50[0x4C];
    bool m_isLong;
    u8 pad_A9D[0xB];
    u8 m_isBusy;
};
extern "C" {
bool f_DllTrialDownload_00000298(u32, u32, u32);
bool f_DllTrialDownload_000002A0(u32, u32, u32);
void f_DllTrialDownload_000002A8(u32, u32, s32, u32);
void f_DllTrialDownload_00004BA4(Unk_TrialView*, u32);
void f_DllTrialDownload_00004B18(Unk_TrialView*, u32);
void f_DllTrialDownload_00006094(Unk_TrialView*);
void f_DllTrialDownload_000049E4(Unk_TrialView*);
void f_DllTrialDownload_00005E28(Unk_TrialView*);
void f_DllTrialDownload_00004780(Unk_TrialView*, s32, s32);
void f_DllTrialDownload_00004520(Unk_TrialView*);
extern const u32 data_DllTrialDownload_000080B0[];
}
namespace netapp {
namespace trial {
class TrialDownloadProc {
public:
    virtual void vf0();
    u32 vf10(u32 keys);
    u8 pad_4[0x3C];
    Unk_TrialView* m_view;
    u8 pad_44[0x19];
    u8 m_mode;
    u8 pad_5E[2];
    s32 m_at[0x10];
    u8 m_asked;
};
static void PlayMove() {
    f_DllTrialDownload_000002A8(0x60004, 0, -1, 0);
}
static s32 Limit(s32 at, s32 most, const s32& least) {
    if (at > most) {
        return most;
    }
    if (at < 0) {
        return least;
    }
    return at;
}
static s32 Wrap(s32 at, s32 most, const s32& least) {
    if (at > most) {
        return least;
    }
    if (at < 0) {
        return most;
    }
    return at;
}
static void ShowKind(Unk_TrialView* view, s32 at) {
    switch (data_DllTrialDownload_000080B0[at]) {
    case 0x12:
        f_DllTrialDownload_000049E4(view);
        break;
    case 0x13:
        f_DllTrialDownload_00005E28(view);
        break;
    case 0x14:
        f_DllTrialDownload_00006094(view);
        break;
    }
    if (view->m_kind > 5) {
        view->m_isLong = true;
    } else {
        view->m_isLong = false;
    }
}
static void ShowRow(Unk_TrialView* view, s32 at) {
    view->m_at = at;
    view->m_row = at - view->m_top;
    f_DllTrialDownload_00004520(view);
}
u32 TrialDownloadProc::vf10(u32 keys) {
    if (m_view == 0) {
        return 1;
    }
    if (m_view->m_bar != 0 && m_view->m_bar->IsBusy()) {
        return 0;
    }
    if (m_view->m_isBusy != 0) {
        return 0;
    }
    s32 most = 0;
    s32 was = m_at[m_mode];
    s32 at = was;
    if (f_DllTrialDownload_00000298(keys, 0x10, 0)) {
        if (m_asked == 0) {
            m_asked = 1;
        }
        return 0;
    }
    if (f_DllTrialDownload_00000298(keys, 0x20, 0)) {
        u8 mode = m_mode;
        if (mode != 5 && mode != 3 && mode != 6 && mode != 0xA) {
            if (m_asked == 0) {
                m_asked = 2;
            }
        }
        return 0;
    }
    s32 from = -1;
    if (m_mode == 5) {
        most = 2;
        if (f_DllTrialDownload_00000298(keys, 2, 0)) {
            at++;
        } else if (f_DllTrialDownload_00000298(keys, 1, 0)) {
            at--;
        } else if (f_DllTrialDownload_000002A0(keys, 8, 0)) {
            f_DllTrialDownload_00004BA4(m_view, 1);
        } else if (f_DllTrialDownload_000002A0(keys, 4, 0)) {
            f_DllTrialDownload_00004B18(m_view, 1);
        } else if (f_DllTrialDownload_000002A0(keys, 0x200, 0)) {
            f_DllTrialDownload_00004BA4(m_view, 1);
            f_DllTrialDownload_00004BA4(m_view, 0);
            f_DllTrialDownload_00004BA4(m_view, 0);
            f_DllTrialDownload_00004BA4(m_view, 0);
            f_DllTrialDownload_00004BA4(m_view, 0);
        } else if (f_DllTrialDownload_000002A0(keys, 0x100, 0)) {
            f_DllTrialDownload_00004B18(m_view, 1);
            f_DllTrialDownload_00004B18(m_view, 0);
            f_DllTrialDownload_00004B18(m_view, 0);
            f_DllTrialDownload_00004B18(m_view, 0);
            f_DllTrialDownload_00004B18(m_view, 0);
        }
    } else if (m_mode == 3 || m_mode == 0xA || m_mode == 6) {
        most = m_view->m_total - 1;
        if (f_DllTrialDownload_000002A0(keys, 8, 0)) {
            at++;
        } else if (f_DllTrialDownload_000002A0(keys, 4, 0)) {
            at--;
        } else if (f_DllTrialDownload_000002A0(keys, 0x200, 0) && most > 4) {
            from = at;
            at += 5;
        } else if (f_DllTrialDownload_000002A0(keys, 0x100, 0) && most > 4) {
            from = at;
            at -= 5;
        }
    }
    if (m_at[m_mode] != at) {
        s32 first = 0;
        u32 mode = m_mode;
        if (mode == 5) {
            m_at[5] = Wrap(at, most, first);
        } else {
            at = Limit(at, most, first);
            m_at[mode] = at;
        }
        if (m_mode == 5) {
            PlayMove();
            ShowKind(m_view, m_at[m_mode]);
        } else {
            if (at != was) {
                PlayMove();
            }
            if (from == -1) {
                f_DllTrialDownload_00004780(m_view, m_at[m_mode], 0);
            } else if (m_at[m_mode] != was) {
                s32 by = m_at[m_mode] > from ? 1 : -1;
                for (s32 i = 0; i < 5; i++) {
                    from += by;
                    if (from >= 0 && from <= most) {
                        f_DllTrialDownload_00004780(m_view, from, by);
                    }
                }
            }
            ShowRow(m_view, m_at[m_mode]);
        }
        return 0;
    }
    return 1;
}
}
}
