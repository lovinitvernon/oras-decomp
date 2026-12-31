// file: src/main/unsorted/_ZN3app5nuts215BackgroundFrontC1EP15Unk_NutsLayouts__DllNuts_0x000017F8.cpp
#include "types.h"
// The structs and every name here are guesses: only the offsets, the values and the calls are the game's.
//! DllNuts:0x000017F8 _ZN3app5nuts215BackgroundFrontC1EP15Unk_NutsLayouts set=fpreg
struct t_DllNuts_000001D0 { ~t_DllNuts_000001D0(); };
struct t_DllNuts_00000290 { ~t_DllNuts_00000290(); };
struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };
struct t_DllNuts_00000190 : t_DllNuts_00000200 {
    t_DllNuts_00000190();
    u32 unk_0;
    u32 unk_4;
};
struct Unk_NutsPart {
    virtual ~Unk_NutsPart();
};
struct t_DllNuts_00000260 {
    t_DllNuts_00000260(void* heap, const u32* a);
    u8 pad_0[0x3C];
};
struct t_DllNuts_000002A8 {
    t_DllNuts_000002A8(void* heap, void* a, void* b, void* c, void* system, u32 d, const u32* e, u32 f, u32 g, u32 h, u32 i, u32 j);
    u8 pad_0[0x28];
};
struct t_DllNuts_00000270 : t_DllNuts_00000290 {
    t_DllNuts_00000270(u32 length, void* heap);
    u8 pad_0[0x10];
};
struct Unk_NutsHeaps {
    void* m_heap;
    void* unk_4;
};
struct Unk_NutsLayouts : Unk_NutsHeaps {
    u32 unk_8;
    void* m_files;
    void* unk_10;
    u32 unk_14;
    void* m_system;
    u32 unk_1C;
    u8 pad_20[0x24];
    void* m_texts;
};
struct Unk_NutsFile {
    t_DllNuts_000001D0 unk_0;
    u8 pad_1[0x77];
};
extern "C" {
void* f_DllNuts_00000258(u32 size, void* heap);
void f_DllNuts_00000198(void* self, void* heap);
void f_DllNuts_000001A0(Unk_NutsFile* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_NutsFile* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, u32 b);
void f_DllNuts_00000268(void* box, const u32* a, u32 b);
void f_DllNuts_00000278(void* manager, u32 index, void* out);
void f_DllNuts_00000280(void* box, u32 a, u32 b, const void* text);
void f_DllNuts_00000288(void* box);
void* f_DllNuts_00000298(void* a);
void* f_DllNuts_000002A0(void* a);
void f_DllNuts_000002B0(void* window, void* box);
void f_DllNuts_000002B8(void* window);
void f_DllNuts_000002C0(void* window);
extern const u32 data_DllNuts_0000CFE4[];
extern const u32 data_DllNuts_00010D14;
extern const u32 data_DllNuts_0000D008[];
extern const u32 data_DllNuts_0000D024[];
extern const u32 data_DllNuts_0000D034[];
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllNuts_00000258(size, heap); }
namespace app { namespace nuts2 {
class BackgroundFront : public ::Unk_NutsPart, public ::t_DllNuts_00000190 {
public:
    BackgroundFront(::Unk_NutsLayouts* layouts);
    virtual ~BackgroundFront();
    void* m_layout;
    void* m_resource;
    ::Unk_NutsLayouts* m_layouts;
    u32 unk_18;
    u8 unk_1C;
    ::t_DllNuts_00000260* m_box;
    ::t_DllNuts_000002A8* m_window;
    s32 unk_28;
    u32 unk_2C;
    u8 unk_30;
    u8 unk_31;
};
static void* GetFont(::Unk_NutsLayouts* layouts) {
    return f_DllNuts_00000298(layouts->unk_10);
}
static void* GetPad(::Unk_NutsLayouts* layouts) {
    return f_DllNuts_000002A0(layouts->unk_10);
}
BackgroundFront::BackgroundFront(::Unk_NutsLayouts* layouts)
    : m_layout(0), m_resource(0), m_layouts(layouts), unk_18(0), unk_1C(0), m_box(0), m_window(0), unk_28(-1), unk_2C(3), unk_30(0), unk_31(0) {
    f_DllNuts_00000198(static_cast<t_DllNuts_00000190*>(this), m_layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_NutsFile file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 5, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 6, data_DllNuts_0000CFE4, 6, 6, &data_DllNuts_00010D14, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    f_DllNuts_000001E0(m_layout, f_DllNuts_000001D8(m_layouts->m_system, 1), m_layouts->unk_1C);
    {
        void* heap = m_layouts->m_heap;
        void* texts = m_layouts->m_texts;
        m_box = new (heap) ::t_DllNuts_00000260(heap, data_DllNuts_0000D008);
        f_DllNuts_00000268(m_box, data_DllNuts_0000D024, 0);
        f_DllNuts_00000268(m_box, data_DllNuts_0000D034, 0);
        ::t_DllNuts_00000270 text(0x80, heap);
        f_DllNuts_00000278(texts, 0x18, &text);
        f_DllNuts_00000280(m_box, 0, 0, &text);
        f_DllNuts_00000278(texts, 0x19, &text);
        f_DllNuts_00000280(m_box, 1, 0, &text);
        f_DllNuts_00000288(m_box);
    }
    {
        ::Unk_NutsLayouts& shared = *m_layouts;
        void* heap = shared.m_heap;
        void* device = shared.unk_4;
        void* font = GetFont(m_layouts);
        void* pad = GetPad(m_layouts);
        void* system = m_layouts->m_system;
        m_window = new (heap) ::t_DllNuts_000002A8(heap, device, font, pad, system, 1, &data_DllNuts_00010D14, 1, 1, 1, 0, 0);
    }
    f_DllNuts_000002B0(m_window, m_box);
    f_DllNuts_000002B8(m_window);
    f_DllNuts_000002C0(m_window);
}
} }
