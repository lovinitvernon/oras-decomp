// file: src/main/unsorted/_ZN3app5nuts27BalloonC1EP11Unk_Layouts__DllNuts_0x00005BC0.cpp
#include "types.h"
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor
struct t_DllNuts_000001D0 { ~t_DllNuts_000001D0(); };  // the same
// the base of the parts, known by its constructor
struct t_DllNuts_00000190 : t_DllNuts_00000200 {
    t_DllNuts_00000190();
    u32 unk_0;
    u32 unk_4;
};
// a screen of its own, known by its constructor
struct t_DllNuts_000002E0 {
    t_DllNuts_000002E0();
    u8 pad_0[0x1D4];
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
    t_DllNuts_000001D0 unk_0;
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
void f_DllNuts_000001A0(Unk_File* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_File* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, void* b);
void* f_DllNuts_00000258(u32 size, void* heap);
void f_DllNuts_000002E8(void* a, u32 b, const u32* c, const u32* d);
void f_DllNuts_000002F0(void* a, const void* b, u32 size);
void* f_DllNuts_000002F8(void* a);
void f_DllNuts_00000300(void* a, const Unk_Target* b);
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllNuts_00000258(size, heap);
}
extern const u32 data_DllNuts_0000D178[];
extern const u32 data_DllNuts_0000D198[];
extern const u32 data_DllNuts_00010F70;
extern const u32 data_DllNuts_000000F0;
extern "C" void f_DllNuts_00004DA0(void* self);
// two small parts, known by their constructors
struct t_DllNuts_00008A44 {
    t_DllNuts_00008A44();
    u32 unk_0[3];
};
struct t_DllNuts_00000728 {
    t_DllNuts_00000728();
    u32 unk_0[11];
};
namespace app { namespace nuts2 {
class Balloon : public ::t_DllNuts_00000190 {
public:
    Balloon(::Unk_Layouts* layouts);
    virtual ~Balloon();
    void* m_layout;
    void* m_resource;
    ::t_DllNuts_000002E0* unk_14;
    ::Unk_Layouts* m_layouts;
    ::t_DllNuts_00008A44 unk_1C[3];
    ::t_DllNuts_00008A44 unk_40[3];
    ::t_DllNuts_00000728 unk_64[10];
    u32 unk_21C;
    u32 unk_220;
    u32 unk_224;
    u32 unk_228;
    bool unk_22C;
};
//! DllNuts:0x00005BC0 _ZN3app5nuts27BalloonC1EP11Unk_Layouts set=fpreg
Balloon::Balloon(::Unk_Layouts* layouts)
    : m_layout(0), m_resource(0), unk_14(0), m_layouts(layouts), unk_21C(0), unk_220(0), unk_224(0), unk_228(0), unk_22C(false) {
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_File file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 3, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 70, data_DllNuts_0000D198, 70, 70, &data_DllNuts_00010F70, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    {
        void* system = m_layouts->m_system;
        void* heap = m_layouts->m_heap;
        void* view = f_DllNuts_000001D8(system, 1);
        unk_14 = new (heap) ::t_DllNuts_000002E0;
        f_DllNuts_000002E8(unk_14, 0, data_DllNuts_0000D178, &data_DllNuts_000000F0);
        f_DllNuts_000002E8(unk_14, 1, data_DllNuts_0000D178, &data_DllNuts_000000F0);
        Unk_Target target;
        f_DllNuts_000002F0(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllNuts_00000300(f_DllNuts_000002F8(unk_14), &target);
        f_DllNuts_000001E0(m_layout, view, unk_14);
    }
    f_DllNuts_00004DA0(this);
}
} }
