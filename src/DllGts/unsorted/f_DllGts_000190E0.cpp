// file: src/main/unsorted/_ZN6netapp3gts20SelectionGraphicWork4vf16Ej__DllGts_0x000190E0.cpp
#include "types.h"
// The pokemon choice of the GTS search: turns a pressed button into a choice of sex, level or kind. Names are guesses.
extern "C" {
void f_DllGts_0000070C(void* view, u32 a);
u32 f_DllGts_000002A4(void* work, u32 a);
void f_DllGts_00000734(void* view, u32 pane, u32 id);
extern const u32 data_DllGts_0001D564[];
extern const u32 data_DllGts_0001D558[];
extern const u32 data_DllGts_0001D548[];
}
//! DllGts:0x000190E0 _ZN6netapp3gts20SelectionGraphicWork4vf16Ej set=fpreg
namespace netapp {
namespace gts {
class SelectionGraphicWork {
public:
    void vf16(u32 button);
    u32 Find(u32 button);
    void Show(const u32* ids, u32 at);
    void SetFirst(u32 at) { m_first = at; Show(data_DllGts_0001D564, at); }
    void SetSecond(u32 at) { m_second = at; Show(data_DllGts_0001D558, at); }
    void SetThird(u32 at) { m_third = at; Show(data_DllGts_0001D548, at); }
    u8 pad_0[0x98];
    u32 m_page;
    u8 pad_9C[0x1C];
    u32 m_first;
    u32 unk_BC;
    u32 m_second;
    u32 m_third;
    void* m_view;
};
inline u32 SelectionGraphicWork::Find(u32 button) {
    switch (button) {
    case 0x1BB: return 1;
    case 0x1BC: return 2;
    case 0x1BD: return 3;
    case 0x1C3:
        if (m_page == 0) { return 4; }
        if (m_page == 1) { return 7; }
        if (m_page == 2) { return 11; }
        // the other pages go on as the next button
    case 0x1BE: return 5;
    case 0x1BF: return 6;
    case 0x1C0: return 8;
    case 0x1C1: return 9;
    case 0x1C2: return 10;
    }
    return 0;
}
inline void SelectionGraphicWork::Show(const u32* ids, u32 at) {
    f_DllGts_0000070C(m_view, 1);
    f_DllGts_00000734(m_view, f_DllGts_000002A4(this, 1), ids[at]);
}
void SelectionGraphicWork::vf16(u32 button) {
    switch (Find(button)) {
    case 1: SetFirst(0); break;
    case 2: SetFirst(1); break;
    case 3: SetFirst(2); break;
    case 4: SetFirst(3); break;
    case 5: SetSecond(0); break;
    case 6: SetSecond(1); break;
    case 7: SetSecond(2); break;
    case 8: SetThird(0); break;
    case 9: SetThird(1); break;
    case 10: SetThird(2); break;
    case 11: SetThird(3); break;
    }
}
}
}
