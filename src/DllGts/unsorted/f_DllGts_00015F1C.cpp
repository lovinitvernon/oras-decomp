// file: src/main/unsorted/_ZN6netapp3gts17SearchGraphicWork4vf16Ej__DllGts_0x00015F1C.cpp
#include "types.h"
// The conditions of the GTS search: turns a pressed button into a choice of range or sex. Names are guesses.
extern "C" {
void f_DllGts_0000070C(void* view, u32 a);
u32 f_DllGts_000002A4(void* work, u32 a);
void f_DllGts_00000734(void* view, u32 pane, u32 id);
extern const u32 data_DllGts_0001D160[];
extern const u32 data_DllGts_0001D044[];
}
//! DllGts:0x00015F1C _ZN6netapp3gts17SearchGraphicWork4vf16Ej set=fpreg
namespace netapp {
namespace gts {
class SearchGraphicWork {
public:
    void vf16(u32 button);
    u32 Find(u32 button);
    void Show(const u32* ids, u32 at);
    void SetFirst(u32 at) { m_first = at; Show(data_DllGts_0001D160, at); }
    void SetSecond(u32 at) { m_second = at; Show(data_DllGts_0001D044, at); }
    u8 pad_0[0xBC];
    u32 m_first;
    u32 unk_C0;
    u32 m_second;
    void* m_view;
};
inline u32 SearchGraphicWork::Find(u32 button) {
    switch (button) {
    case 0x8C: return 1;
    case 0x8D: return 2;
    case 0xEE: return 3;
    case 0x8E: return 4;
    case 0x8F: return 5;
    case 0x90: return 6;
    case 0x94: return 7;
    case 0x98: return 8;
    }
    return 0;
}
inline void SearchGraphicWork::Show(const u32* ids, u32 at) {
    f_DllGts_0000070C(m_view, 1);
    f_DllGts_00000734(m_view, f_DllGts_000002A4(this, 1), ids[at]);
}
void SearchGraphicWork::vf16(u32 button) {
    switch (Find(button)) {
    case 0: break;
    case 1: SetFirst(0); break;
    case 2: SetFirst(1); break;
    case 3: SetFirst(2); break;
    case 4: SetFirst(3); break;
    case 5: SetFirst(4); break;
    case 6: SetFirst(5); break;
    case 7: SetSecond(0); break;
    case 8: SetSecond(1); break;
    }
}
}
}
