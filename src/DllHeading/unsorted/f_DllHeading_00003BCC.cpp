// file: src/main/unsorted/_ZN3app7heading6EffectC1EP11Unk_Layouts__DllHeading_0x00003BCC.cpp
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
// one step of the effect, known by its constructor
struct t_DllHeading_00000700 {
    t_DllHeading_00000700();
    u32 words[4];
};
// one step of the effect, known by its constructor
struct t_DllHeading_00000714 {
    t_DllHeading_00000714();
    u32 words[4];
};
// one step of the effect, known by its constructor
struct t_DllHeading_00003A6C {
    t_DllHeading_00003A6C();
    u32 words[4];
};
// one step of the effect, known by its constructor
struct t_DllHeading_0000A550 {
    t_DllHeading_0000A550();
    u32 words[3];
};
struct Unk_Layouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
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
void f_DllHeading_00000248(void* a, u32 b, const u32* c, const u32* d);
void f_DllHeading_00000250(void* a, const void* b, u32 size);
void* f_DllHeading_00000258(void* a);
void f_DllHeading_00000260(void* a, const Unk_Target* b);
}
extern const u32 data_DllHeading_00013D98[];
extern const u32 data_DllHeading_00013DB8[];
extern const u32 data_DllHeading_00017EF4;
extern const u32 data_DllHeading_000000CC;
extern "C" void f_DllHeading_00003A70(void* self);
namespace app { namespace heading {
class Effect : public ::t_DllHeading_00000180 {
public:
    Effect(::Unk_Layouts* layouts);
    virtual ~Effect();
    ::Unk_Layouts* m_layouts;
    void* m_layout;
    void* m_resource;
    bool unk_18;
    ::t_DllHeading_00000700 unk_1C[3];
    ::t_DllHeading_00000714 unk_4C[3];
    ::t_DllHeading_00003A6C unk_7C[3];
    ::t_DllHeading_0000A550 unk_AC[3];
    ::t_DllHeading_0000A550 unk_D0[3];
    ::t_DllHeading_0000A550 unk_F4[3];
};
//! DllHeading:0x00003BCC _ZN3app7heading6EffectC1EP11Unk_Layouts set=fpreg
Effect::Effect(::Unk_Layouts* layouts) : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(false) {
    f_DllHeading_00000188(this, m_layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 4, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 22, data_DllHeading_00013DB8, 15, 15, &data_DllHeading_00017EF4, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    {
        void* system = m_layouts->m_system;
        void* view = f_DllHeading_000001C8(system, 0);
        void* screen = f_DllHeading_000001C8(system, 1);
        f_DllHeading_00000248(screen, 0, data_DllHeading_00013D98, &data_DllHeading_000000CC);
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
    f_DllHeading_00003A70(this);
}
} }
