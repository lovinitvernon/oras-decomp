// file: src/main/unsorted/_ZN9xy_system5error14FatalErrorProc3vf2Ev__DllFatalErrorProc_0x000004A8.cpp
#include "types.h"
// The set-up of the fatal error screen. Class names are the game's, all others are guesses.
struct Unk_Size { u16 m_width; u16 m_height; };
class t_DllFatalErrorProc_00000200 {
public:
    t_DllFatalErrorProc_00000200(void* heap);
    void* m_vtable;
    void* m_heap;
    u32 unk_8;
};
class t_DllFatalErrorProc_00000218 {
public:
    t_DllFatalErrorProc_00000218(const Unk_Size* size, t_DllFatalErrorProc_00000200* first, t_DllFatalErrorProc_00000200* second);
    u32 unk_0;
};
class t_DllFatalErrorProc_00000220 {
public:
    t_DllFatalErrorProc_00000220(void* heap, u32 file, u32 mode);
    u8 unk_0[0x78];
};
class t_DllFatalErrorProc_00000238 {
public:
    t_DllFatalErrorProc_00000238(u32 length, void* heap);
    u8 unk_0[0x10];
};
class t_DllFatalErrorProc_00000248 {
public:
    t_DllFatalErrorProc_00000248(const void* archive, u32 file, void* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};
class t_DllFatalErrorProc_00000250 {
public:
    t_DllFatalErrorProc_00000250(void* heap);
    u8 unk_0[0x28];
};
struct Unk_ErrorSystem {
    u8 pad_0[0x14];
    void* m_graphics;
};
extern "C" {
extern const Unk_Size data_DllFatalErrorProc_00001000;
extern const u8 data_0066EC9C[];
void* f_DllFatalErrorProc_000001E8(u32 id);
void* f_DllFatalErrorProc_000001F0(void* parent, u32 id, u32 size, u32 a, u32 b);
void* f_DllFatalErrorProc_000001F8(u32 size, void* heap);
void* f_DllFatalErrorProc_00000208(void* graphics);
void f_DllFatalErrorProc_00000210(void* screens, t_DllFatalErrorProc_00000200* item);
void* f_DllFatalErrorProc_00000228(t_DllFatalErrorProc_00000218* system, t_DllFatalErrorProc_00000200* item,
                                   t_DllFatalErrorProc_00000220* file, u32 a, u32 b, u32 c);
void* f_DllFatalErrorProc_00000230(t_DllFatalErrorProc_00000218* system, void* resource, u32 a, u32 b, u32 c, u32 d,
                                   const void* setup, u32 count, u32 e, u32 f);
const void* f_DllFatalErrorProc_00000240(u32 kind);
void f_DllFatalErrorProc_00000258(t_DllFatalErrorProc_00000248* messages, u32 index, t_DllFatalErrorProc_00000238* out);
void f_DllFatalErrorProc_00000260(t_DllFatalErrorProc_00000250* words, t_DllFatalErrorProc_00000238* out,
                                  t_DllFatalErrorProc_00000238* from);
void* f_DllFatalErrorProc_00000268(void* layout, u32 id);
void f_DllFatalErrorProc_00000270(void* pane, t_DllFatalErrorProc_00000238* text, s32 a);
}
//! DllFatalErrorProc:0x000004A8 _ZN9xy_system5error14FatalErrorProc3vf2Ev set=fpreg
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllFatalErrorProc_000001F8(size, heap);
}
static t_DllFatalErrorProc_00000218* MakeSystem(t_DllFatalErrorProc_00000200* item) {
    void* heap = item->m_heap;
    Unk_Size size = data_DllFatalErrorProc_00001000;
    return new (heap) t_DllFatalErrorProc_00000218(&size, item, item);
}
static t_DllFatalErrorProc_00000248* MakeMessages(void* const& heap, u32 file) {
    return new (heap) t_DllFatalErrorProc_00000248(f_DllFatalErrorProc_00000240(8), file, heap, 0, 5);
}
namespace xy_system {
namespace error {
class FatalErrorProc {
public:
    u32 vf2();
    u8 pad_0[0x1C];
    Unk_ErrorSystem* m_system;
    u32 unk_20;
    u32 unk_24;
    void* m_heap;
    void* m_deviceHeap;
    void* m_screens;
    t_DllFatalErrorProc_00000200* m_item;
    t_DllFatalErrorProc_00000218* m_layouts;
    t_DllFatalErrorProc_00000220* m_file;
    void* m_layout;
    void* m_resource;
    t_DllFatalErrorProc_00000238* m_text;
    t_DllFatalErrorProc_00000238* m_from;
    t_DllFatalErrorProc_00000248* m_messages;
    t_DllFatalErrorProc_00000250* m_words;
};
static void MakeFile(FatalErrorProc* me) {
    me->m_file = new (me->m_heap) t_DllFatalErrorProc_00000220(me->m_heap, 0xEE, 5);
}
static void MakeText(FatalErrorProc* me) {
    me->m_text = new (me->m_heap) t_DllFatalErrorProc_00000238(0x100, me->m_heap);
}
static void MakeFrom(FatalErrorProc* me) {
    me->m_from = new (me->m_heap) t_DllFatalErrorProc_00000238(0x100, me->m_heap);
}
static void MakeWords(FatalErrorProc* me) {
    me->m_words = new (me->m_heap) t_DllFatalErrorProc_00000250(me->m_heap);
}
u32 FatalErrorProc::vf2() {
    void* graphics = m_system->m_graphics;
    m_heap = f_DllFatalErrorProc_000001F0(f_DllFatalErrorProc_000001E8(0x16), 0x110, 0x200000, 0, 0);
    m_deviceHeap = f_DllFatalErrorProc_000001F0(f_DllFatalErrorProc_000001E8(0x17), 0x111, 0x800000, 0, 0);
    m_item = new (m_heap) t_DllFatalErrorProc_00000200(m_deviceHeap);
    m_screens = f_DllFatalErrorProc_00000208(graphics);
    f_DllFatalErrorProc_00000210(m_screens, m_item);
    m_layouts = MakeSystem(m_item);
    MakeFile(this);
    m_resource = f_DllFatalErrorProc_00000228(m_layouts, m_item, m_file, 0, 1, 0);
    m_layout = f_DllFatalErrorProc_00000230(m_layouts, m_resource, 0, 0, 0, 0, data_0066EC9C, 1, 1, 0);
    unk_20 = 0;
    MakeText(this);
    MakeFrom(this);
    m_messages = MakeMessages(m_heap, 0x64);
    MakeWords(this);
    f_DllFatalErrorProc_00000258(m_messages, 0x29, m_from);
    f_DllFatalErrorProc_00000260(m_words, m_text, m_from);
    f_DllFatalErrorProc_00000270(f_DllFatalErrorProc_00000268(m_layout, 3), m_text, -1);
    return 1;
}
}
}
