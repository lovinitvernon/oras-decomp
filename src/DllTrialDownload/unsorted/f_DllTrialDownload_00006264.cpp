// file: src/main/unsorted/f_DllTrialDownload_00006264__DllTrialDownload_0x00006264.cpp
#include "types.h"

// Fills the seven visible rows of the download list. Every name is a guess: only the offsets, the
// values and the calls are the game's.
struct Unk_TrialEntry {
    u32 unk_0;
    wchar_t m_name[0x21];
    u16 m_kind;
    u8 pad_48;
    u8 m_version;
    u8 pad_4A[0xA2A];
};
struct Unk_TrialHeaps {
    u32 unk_0;
    void* m_heap;
};
struct Unk_TrialView {
    u8 pad_0[0x5C];
    void* m_window;
    u8 pad_60[0x14];
    Unk_TrialHeaps* m_heaps;
    u8 pad_78[0x880];
    u32 m_mode;
    u32 m_count;
    u8 pad_900[0xC0];
    u32 m_messages[0x23];
    u32 m_top;
    u8 pad_A50[0x3C];
    Unk_TrialEntry* m_entries;
    Unk_TrialEntry* m_remote;
    u32 unk_A94;
    Unk_TrialEntry* m_saved;
};
extern "C" void f_DllTrialDownload_000004E8(void* text);
class t_DllTrialDownload_000004B8 {
public:
    t_DllTrialDownload_000004B8(const wchar_t* text, void* heap);
    ~t_DllTrialDownload_000004B8() { f_DllTrialDownload_000004E8(this); }
    u8 pad_0[0x10];
};
extern "C" {
extern const u32 data_DllTrialDownload_00008018[];
void f_DllTrialDownload_00000428(void* window, u32 a, u32 id, u32 on);
void f_DllTrialDownload_000004C0(void* window, u32 a, t_DllTrialDownload_000004B8* text, u32 b, u32 c);
void f_DllTrialDownload_00000438(void* view, u32 a, u32 id, u32 message);
}

//! DllTrialDownload:0x00006264 f_DllTrialDownload_00006264 set=fpreg
static const u32 s_rows[11] = { 0xE, 0x31, 0x3B, 0x45, 0x4F, 0x59, 0x63, 0x2F, 0x2F, 0x67, 0x68 };
static const u32 s_marks[7] = { 0x12, 0x35, 0x3F, 0x49, 0x53, 0x5D, 0x67 };
static const u32 s_boxes[7] = { 0x10, 0x33, 0x3D, 0x47, 0x51, 0x5B, 0x65 };

extern "C" void f_DllTrialDownload_00006264(Unk_TrialView* me) {
    for (u32 i = 0; i < 7; i++) {
        u32 at = me->m_top + i;
        if (me->m_count > at) {
            f_DllTrialDownload_00000428(me->m_window, 1, s_rows[i], 1);
            switch (me->m_mode) {
            case 0:
            case 1: {
                t_DllTrialDownload_000004B8 name(me->m_entries[at].m_name, me->m_heaps->m_heap);
                f_DllTrialDownload_000004C0(me->m_window, 0, &name, 2, 0);
                f_DllTrialDownload_00000438(me, 1, s_rows[i], 0x30);
                if (me->m_mode == 0 && me->m_entries == me->m_remote) {
                    bool saved = false;
                    for (s32 j = 0; j < 30; j++) {
                        if (me->m_saved[j].m_kind == me->m_entries[at].m_kind && me->m_saved[j].m_version >= me->m_entries[at].m_version) {
                            saved = true;
                            break;
                        }
                    }
                    f_DllTrialDownload_00000428(me->m_window, 1, s_boxes[i], 1);
                    if (saved) {
                        f_DllTrialDownload_00000428(me->m_window, 1, s_marks[i], 1);
                    } else {
                        f_DllTrialDownload_00000428(me->m_window, 1, s_marks[i], 0);
                    }
                } else {
                    f_DllTrialDownload_00000428(me->m_window, 1, s_marks[i], 0);
                    f_DllTrialDownload_00000428(me->m_window, 1, s_boxes[i], 0);
                }
                break;
            }
            case 2:
                f_DllTrialDownload_00000438(me, 1, s_rows[i], data_DllTrialDownload_00008018[at]);
                break;
            case 3:
                f_DllTrialDownload_00000438(me, 1, s_rows[i], me->m_messages[at]);
                break;
            }
        } else {
            f_DllTrialDownload_00000428(me->m_window, 1, s_rows[i], 0);
        }
    }
}
