// file: src/main/unsorted/f_DllStrInput_00002054__DllStrInput_0x00002054.cpp
#include "types.h"
// Sets up the text input's work: its heaps, its files, its keys and its view. All names are guesses.
struct Unk_Heaps {
    void* unk_0;
    void* m_heap;
    void* unk_8;
    void* m_file;
    void* m_memory;
};
extern "C" {
void* f_DllStrInput_000001A8(u32 size, void* heap);
void* f_DllStrInput_00000268(u32 id);
void f_DllStrInput_00000270(Unk_Heaps* heaps, void* parentA, void* parentB, u32 a, u32 b, u32 c, u32 d);
void f_DllStrInput_00000278(Unk_Heaps* heaps, u32 a, u32 b, u32 c, u32 d);
void* f_DllStrInput_00000280(void* parent, u32 id, u32 size, u32 a3, u32 a4);
void* f_DllStrInput_00000288(void* save, u32 a1);
void* f_DllStrInput_00000290(void* save, u32 a1);
void* f_DllStrInput_00000298(void* save, u32 a1);
void* f_DllStrInput_000002A0(void* save, u32 a1);
void f_DllStrInput_000002A8(void* a0, const void* a1);
void* f_DllStrInput_000002B0();
void* f_DllStrInput_000002B8(void* system);
void f_DllStrInput_000002C0(void* keys, void* memory);
void f_DllStrInput_000002C8(void* file, void* memory);
void* f_DllStrInput_000002D0();
extern const u8 data_DllStrInput_00007008[];
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllStrInput_000001A8(size, heap);
}
struct Unk_Files {
    void* m_save;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* m_heap;
    u8 pad_18[0x210];
    Unk_Files(void* save) {
        m_heap = f_DllStrInput_00000280(f_DllStrInput_00000268(0x8E), 0x90, 0x3000, 0, 0);
        m_save = save;
        unk_C = f_DllStrInput_00000288(save, 0);
        unk_4 = f_DllStrInput_00000290(m_save, 1);
        unk_8 = f_DllStrInput_00000298(m_save, 0);
        unk_10 = f_DllStrInput_000002A0(m_save, 0);
        f_DllStrInput_000002A8(unk_4, data_DllStrInput_00007008);
    }
};
struct Unk_Screen;
struct Unk_Panel;
extern "C" {
void f_DllStrInput_000058B4(Unk_Screen* screen, Unk_Heaps* heaps);
void f_DllStrInput_000066B0(Unk_Panel* panel, Unk_Heaps* heaps);
}
struct Unk_Screen {
    void* m_system;
    u32 unk_4;
    bool m_owner;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u8 pad_1C[0x10];
    Unk_Screen(Unk_Heaps* heaps, bool owner) : m_owner(owner), unk_C(0), unk_10(0), unk_14(0), unk_18(0) {
        m_system = f_DllStrInput_000002B8(f_DllStrInput_000002B0());
        if (owner) {
            f_DllStrInput_000002C0(m_system, heaps->m_memory);
            f_DllStrInput_000002C8(heaps->m_file, heaps->m_memory);
        }
        f_DllStrInput_000058B4(this, heaps);
    }
};
struct Unk_Panel {
    u8 pad_0[0x30];
    Unk_Panel(Unk_Heaps* heaps) { f_DllStrInput_000066B0(this, heaps); }
};
class t_DllStrInput_000002D8 {
public:
    t_DllStrInput_000002D8(void* a1);
    u8 pad_0[0x20];
};
struct Unk_Work {
    Unk_Screen* m_screen;
    Unk_Files* m_files;
    Unk_Panel* m_panel;
    u8 pad_C[0x18];
    bool m_done;
    u8 pad_25[3];
    t_DllStrInput_000002D8* m_check;
};
struct Unk_InputParam {
    u8 pad_0[0x10];
    bool m_shared;
    u8 pad_11[0xD];
    bool m_borrowed;
};
struct Unk_StrInput {
    u8 pad_0[4];
    Unk_InputParam* m_param;
    u8 pad_8[8];
    void* m_save;
    u8 pad_14[0x50];
    Unk_Work* m_work;
    Unk_Heaps m_heaps;
    u8 pad_7C[4];
    void* m_heap;
};
//! DllStrInput:0x00002054 f_DllStrInput_00002054 set=fpreg
static void MakeFiles(Unk_StrInput* me) {
    me->m_work->m_files = new (me->m_heaps.m_heap) Unk_Files(me->m_save);
}
extern "C" void f_DllStrInput_00002054(Unk_StrInput* me) {
    bool owner = !me->m_param->m_borrowed;
    if (me->m_param->m_shared) {
        me->m_heap = f_DllStrInput_00000268(8);
        f_DllStrInput_00000270(&me->m_heaps, f_DllStrInput_00000268(9), f_DllStrInput_00000268(9), 0x8E, 0xC0000, 0x8F, 0x50000);
        owner = false;
    } else {
        f_DllStrInput_00000278(&me->m_heaps, 0x8E, 0xC0000, 0x8F, 0x50000);
        me->m_heap = me->m_heaps.m_heap;
    }
    me->m_work = static_cast<Unk_Work*>(f_DllStrInput_000001A8(sizeof(Unk_Work), me->m_heaps.m_heap));
    MakeFiles(me);
    me->m_work->m_screen = new (me->m_heaps.m_heap) Unk_Screen(&me->m_heaps, owner);
    me->m_work->m_panel = new (me->m_heaps.m_heap) Unk_Panel(&me->m_heaps);
    me->m_work->m_done = false;
    me->m_work->m_check = new (me->m_heaps.m_heap) t_DllStrInput_000002D8(f_DllStrInput_000002D0());
}
