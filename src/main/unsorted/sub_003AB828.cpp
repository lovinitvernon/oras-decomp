// file: src/main/unsorted/tw_code.bin_003AB828.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

//! 0x003AB828 sub_003AB828
#include "types.h"
struct Unk_Signal { u8 unk_0[0x44]; u32 m_handle; };
struct Unk_SignalSet { u8 unk_0[0x14]; Unk_Signal* m_signals[2]; };
struct Unk_Waker { u32 unk_0; u8 m_index; Unk_SignalSet* m_set; };
extern "C" s32 sub_0019BE7C(u32 handle);  // Svc_SignalEvent
extern "C" void sub_0016037C(s32 result);
extern "C" void sub_003AB828(Unk_Waker* waker) {
    u32 index = waker->m_index;
    Unk_SignalSet* set = waker->m_set;
    if (index < 2) {
        Unk_Signal* signal = set->m_signals[index];
        if (signal != 0) {
            s32 result = sub_0019BE7C(signal->m_handle);
            u32 failed = static_cast<u32>(result) >> 31;
            if (failed != 0) {
                sub_0016037C(result);
            }
        }
    }
}
