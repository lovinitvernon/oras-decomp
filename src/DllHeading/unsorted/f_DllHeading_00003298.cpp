// file: src/main/unsorted/_ZN3app7heading6BgDownC1EP11Unk_Layouts__DllHeading_0x00003298.cpp
#include "types.h"
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllHeading_000001F0 { ~t_DllHeading_000001F0(); };  // a member type known by its destructor
struct t_DllHeading_000001C0 { ~t_DllHeading_000001C0(); };  // the same
// the base of the parts, known by its constructor
struct t_DllHeading_00000180 : t_DllHeading_000001F0 {
    t_DllHeading_00000180();
    u32 unk_0;
    u32 unk_4;
};
// a screen of its own, known by its constructor
struct t_DllHeading_000004D0 {
    t_DllHeading_000004D0();
    u8 pad_0[0x1D4];
};
struct Unk_Layouts {
    void* m_heap;
    void* unk_4;
    u8 pad_8[4];
    void* m_files;
    void* m_input;
    u8 pad_14[4];
    void* m_system;
    u8 pad_1C[0x28];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_File {
    t_DllHeading_000001C0 unk_0;
    u8 pad_1[0x77];
};
struct Unk_Target {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
struct Unk_Touch {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
extern const Unk_Target data_005A45A8;
extern "C" {
void f_DllHeading_00000188(t_DllHeading_00000180* self, void* heap);
void f_DllHeading_00000190(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void* f_DllHeading_000003D0(u32 size, void* heap);
void f_DllHeading_00000248(void* a, u32 b, const u32* c, const u32* d);
void f_DllHeading_00000250(void* a, const void* b, u32 size);
void* f_DllHeading_00000258(void* a);
void f_DllHeading_00000260(void* a, const Unk_Target* b);
}
//! DllHeading:0x00003298 _ZN3app7heading6BgDownC1EP11Unk_Layouts set=fpreg
struct Vec3 { f32 x, y, z; };
struct Unk_Pane { u8 pad_0[0x28]; Vec3 place; };
struct t_DllHeading_00000478 { ~t_DllHeading_00000478(); };
struct t_DllHeading_00000458 : t_DllHeading_00000478 {
    t_DllHeading_00000458(u32 length, void* heap);
    u8 pad_0[0x10];
};
struct t_DllHeading_00000448 {
    t_DllHeading_00000448(void* heap, const u32* a);
    u8 pad_0[0x3C];
};
struct t_DllHeading_00000488 {
    t_DllHeading_00000488(void* heap, void* a, void* b, void* c, void* system, u32 d, const u32* e, u32 f, u32 g, u32 h, u32 i, u32 j);
    u8 pad_0[0x28];
};
extern "C" {
void f_DllHeading_00000450(void* box, const u32* a, u32 b);
void f_DllHeading_00000460(void* manager, u32 index, void* out);
void f_DllHeading_00000468(void* box, u32 a, u32 b, const void* text);
void f_DllHeading_00000470(void* box);
void* f_DllHeading_00000480(void* a);
void* f_DllHeading_000002C8(void* a);
void f_DllHeading_00000490(void* window, void* box);
void f_DllHeading_00000498(void* window);
void f_DllHeading_000004A0(void* window);
Unk_Pane* f_DllHeading_00000230(void* layout, u32 id);
void f_DllHeading_00005370(void* self);
}
extern const u32 data_DllHeading_00014CD0[];
extern const u32 data_DllHeading_00014CB0[];
extern const u32 data_DllHeading_00017F60;
extern const u32 data_DllHeading_00000138;
extern const u32 data_DllHeading_00014D3C[];
extern const u32 data_DllHeading_00014D58[];
extern const u32 data_DllHeading_00014D68[];
struct Unk_HeadingPart { virtual ~Unk_HeadingPart(); };
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllHeading_000003D0(size, heap);
}
namespace app { namespace heading {
class BgDown : public ::Unk_HeadingPart, public ::t_DllHeading_00000180 {
public:
    BgDown(::Unk_Layouts* layouts);
    virtual ~BgDown();
    ::Unk_Layouts* m_layouts;
    void* m_layout;
    void* m_resource;
    s32 unk_18;
    ::Vec3 m_place;
    u8 unk_28;
    ::t_DllHeading_00000448* m_box;
    ::t_DllHeading_00000488* m_window;
    s32 unk_34;
    u32 unk_38;
    u8 unk_3C;
    u8 unk_3D;
};
static void* GetFont(::Unk_Layouts* layouts) { return f_DllHeading_00000480(layouts->m_input); }
static void* GetPad(::Unk_Layouts* layouts) { return f_DllHeading_000002C8(layouts->m_input); }
BgDown::BgDown(::Unk_Layouts* layouts)
    : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(-1), unk_28(0x16), m_box(0), m_window(0), unk_34(-1), unk_38(3), unk_3C(0), unk_3D(0) {
    f_DllHeading_00000188(static_cast<t_DllHeading_00000180*>(this), m_layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 1, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 0x16, data_DllHeading_00014CD0, 0x15, 0x15, &data_DllHeading_00017F60, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    {
        void* system = m_layouts->m_system;
        void* view = f_DllHeading_000001C8(system, 0);
        void* screen = f_DllHeading_000001C8(system, 1);
        f_DllHeading_00000248(screen, 0, data_DllHeading_00014CB0, &data_DllHeading_00000138);
        Unk_Target target;
        f_DllHeading_00000250(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllHeading_00000260(f_DllHeading_00000258(screen), &target);
        f_DllHeading_000001D0(m_layout, view, screen);
    }
    {
        void* heap = m_layouts->m_heap;
        void* texts = m_layouts->unk_44;
        m_box = new (heap) ::t_DllHeading_00000448(heap, data_DllHeading_00014D3C);
        f_DllHeading_00000450(m_box, data_DllHeading_00014D58, 0);
        f_DllHeading_00000450(m_box, data_DllHeading_00014D68, 0);
        ::t_DllHeading_00000458 text(0x80, heap);
        f_DllHeading_00000460(texts, 0x15, &text);
        f_DllHeading_00000468(m_box, 0, 0, &text);
        f_DllHeading_00000460(texts, 0x16, &text);
        f_DllHeading_00000468(m_box, 1, 0, &text);
        f_DllHeading_00000470(m_box);
    }
    {
        ::Unk_Layouts& shared = *m_layouts;
        void* heap = shared.m_heap;
        void* device = shared.unk_4;
        void* font = GetFont(m_layouts);
        void* pad = GetPad(m_layouts);
        void* system = m_layouts->m_system;
        m_window = new (heap) ::t_DllHeading_00000488(heap, device, font, pad, system, 1, &data_DllHeading_00017F60, 1, 1, 1, 0, 0);
    }
    f_DllHeading_00000490(m_window, m_box);
    f_DllHeading_00000498(m_window);
    f_DllHeading_000004A0(m_window);
    m_place = f_DllHeading_00000230(m_layout, 4)->place;
    unk_34 = -1;
    unk_38 = 3;
    f_DllHeading_00000470(m_box);
    f_DllHeading_00005370(this);
    unk_3C = 0;
    unk_3D = 0;
}
} }
