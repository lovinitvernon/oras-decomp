#include "types.h"

// The parts of the Pokémon-Amie berry game (docs/findings/berry-picker.md). The class names are the
// game's; the members and every other name are guesses.

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor
struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // the same
struct t_DllNuts_000001D0 { ~t_DllNuts_000001D0(); };  // the same
struct t_DllNuts_000004D0 { ~t_DllNuts_000004D0(); };  // the same

// the base of the parts, known by its constructor
struct t_DllNuts_00000190 : t_DllNuts_00000200 {
    t_DllNuts_00000190();

    u32 unk_0;
    u32 unk_4;
};

// a screen of its own, known by its constructor
struct t_DllNuts_000002E0 : t_DllNuts_00000308 {
    t_DllNuts_000002E0();

    u8 pad_0[0x1D4];
};

struct Unk_NutsPart {
    virtual ~Unk_NutsPart();
};

struct Unk_NutsLayouts {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
};

struct Unk_NutsFile {
    t_DllNuts_000001D0 unk_0;
    u8 pad_1[0x77];
};

struct Unk_NutsTarget {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};

struct Unk_NutsTouch {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

extern const Unk_NutsTarget data_005A45A8;
extern const Unk_NutsTouch data_DllNuts_0000E274[];
extern const u32 data_DllNuts_00000084;
extern const u32 data_DllNuts_000000CC;
extern const u32 data_DllNuts_00000120;
extern const u32 data_DllNuts_00009010[];
extern const u32 data_DllNuts_0000CF90[];
extern const u32 data_DllNuts_0000CFB0[];
extern const u32 data_DllNuts_0000D11C[];
extern const u32 data_DllNuts_0000D13C[];
extern const u32 data_DllNuts_0000D44C[];
extern const u32 data_DllNuts_0000E254[];
extern const u32 data_DllNuts_00010CCC;
extern const u32 data_DllNuts_00010F4C;
extern const u32 data_DllNuts_00010F94;
extern const u32 data_DllNuts_00010FB8;

extern "C" {
void f_DllNuts_00000198(t_DllNuts_00000190* self, void* heap);
void f_DllNuts_000001A0(Unk_NutsFile* self, void* heap, u32 a, u32 b);
void* f_DllNuts_000001A8(void* system, void* files, Unk_NutsFile* file, u32 a, u32 b, u32 c);
void f_DllNuts_000001B0(void* system, void* resource, u32 a);
void* f_DllNuts_000001B8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllNuts_000001C0(void* layout, u32 a);
void f_DllNuts_000001C8(void* layout, f32 a);
void* f_DllNuts_000001D8(void* system, u32 a);
void f_DllNuts_000001E0(void* layout, void* a, void* b);
void f_DllNuts_000001F0(void* system, void* layout);
void f_DllNuts_000001F8(void* system, void* resource);
void* f_DllNuts_00000258(u32 size, void* heap);
void f_DllNuts_000002E8(void* a, u32 b, const u32* c, const u32* d);
void f_DllNuts_000002F0(void* a, const void* b, u32 size);
void* f_DllNuts_000002F8(void* a);
void f_DllNuts_00000300(void* a, const Unk_NutsTarget* b);
void f_DllNuts_00000340(void* layout, u32 a, u32 b, u32 c, u32 d, u32 e);
void f_DllNuts_00000470(void* a, void* b);
void f_DllNuts_000004C8(void* a);
void* f_DllNuts_000004D8(void* system, void* files, Unk_NutsFile* file, u32 a, u32 b, u32 c);
void f_DllNuts_000004E0(void* system, void* a, void* b, u32 c);
void f_DllNuts_00004E78(void* self);
void f_DllNuts_00004F8C(void* self);
}

inline void* operator new(u32 size, void* heap) throw() {
    return f_DllNuts_00000258(size, heap);
}

template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace nuts2 {

class Nuts {
public:
    virtual ~Nuts();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_NutsLayouts* m_layouts;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00002988 _ZN3app5nuts24NutsD1Ev
//! DllNuts:0x00002940 _ZN3app5nuts24NutsD0Ev set=fpreg
Nuts::~Nuts() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
}

class Demo : public t_DllNuts_00000190 {
public:
    Demo(Unk_NutsLayouts* layouts);
    virtual ~Demo();

    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_14;
    Unk_NutsLayouts* m_layouts;
    u8 unk_1C;
    s32 unk_20;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00002054 _ZN3app5nuts24DemoC1EP15Unk_NutsLayouts set=fpreg
Demo::Demo(Unk_NutsLayouts* layouts) : m_layout(0), m_resource(0), unk_14(0), m_layouts(layouts), unk_1C(0), unk_20(-1) {
    f_DllNuts_00000198(this, m_layouts->m_heap);
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_NutsFile file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 0, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 3, data_DllNuts_0000CFB0, 3, 3, &data_DllNuts_00010CCC, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    {
        Unk_NutsLayouts& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllNuts_000001D8(system, 1);
        unk_14 = new (heap) t_DllNuts_000002E0;
        f_DllNuts_000002E8(unk_14, 0, data_DllNuts_0000CF90, &data_DllNuts_00000084);
        f_DllNuts_000002E8(unk_14, 1, data_DllNuts_0000CF90, &data_DllNuts_00000084);
        Unk_NutsTarget target;
        f_DllNuts_000002F0(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllNuts_00000300(f_DllNuts_000002F8(unk_14), &target);
        f_DllNuts_000001E0(m_layout, view, unk_14);
    }
    f_DllNuts_00004F8C(this);
}

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00002274 _ZN3app5nuts24DemoD1Ev
//! DllNuts:0x00002218 _ZN3app5nuts24DemoD0Ev set=fpreg
Demo::~Demo() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
    delete unk_14;
}

class Balloon {
public:
    virtual ~Balloon();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    t_DllNuts_00000308* unk_14;
    Unk_NutsLayouts* m_layouts;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00005E1C _ZN3app5nuts27BalloonD1Ev
//! DllNuts:0x00005DC0 _ZN3app5nuts27BalloonD0Ev set=fpreg
Balloon::~Balloon() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
    delete unk_14;
}

class FallNuts : public t_DllNuts_00000190 {
public:
    FallNuts(Unk_NutsLayouts* layouts);
    virtual ~FallNuts();

    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_14;
    Unk_NutsLayouts* m_layouts;
    u8 unk_1C;
    s32 unk_20;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00007E14 _ZN3app5nuts28FallNutsC1EP15Unk_NutsLayouts set=fpreg
FallNuts::FallNuts(Unk_NutsLayouts* layouts) : m_layout(0), m_resource(0), unk_14(0), m_layouts(layouts), unk_1C(0), unk_20(0) {
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_NutsFile file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 2, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 16, data_DllNuts_0000D13C, 12, 12, &data_DllNuts_00010F4C, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    {
        Unk_NutsLayouts& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllNuts_000001D8(system, 1);
        unk_14 = new (heap) t_DllNuts_000002E0;
        f_DllNuts_000002E8(unk_14, 0, data_DllNuts_0000D11C, &data_DllNuts_000000CC);
        f_DllNuts_000002E8(unk_14, 1, data_DllNuts_0000D11C, &data_DllNuts_000000CC);
        Unk_NutsTarget target;
        f_DllNuts_000002F0(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllNuts_00000300(f_DllNuts_000002F8(unk_14), &target);
        f_DllNuts_000001E0(m_layout, view, unk_14);
    }
}

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x0000801C _ZN3app5nuts28FallNutsD1Ev
//! DllNuts:0x00007FC0 _ZN3app5nuts28FallNutsD0Ev set=fpreg
FallNuts::~FallNuts() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
    delete unk_14;
}

class Score {
public:
    virtual ~Score();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    Unk_NutsLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
    void* m_secondResource;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00005130 _ZN3app5nuts25ScoreD1Ev
//! DllNuts:0x000050DC _ZN3app5nuts25ScoreD0Ev set=fpreg
Score::~Score() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_secondResource);
    f_DllNuts_000001F8(system, m_resource);
}

class Reward : public t_DllNuts_00000190 {
public:
    Reward(Unk_NutsLayouts* layouts);
    virtual ~Reward();

    Unk_NutsLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
    t_DllNuts_000002E0* unk_18;
    u8 unk_1C;
    s32 unk_20;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x000055C0 _ZN3app5nuts26RewardC1EP15Unk_NutsLayouts set=fpreg
Reward::Reward(Unk_NutsLayouts* layouts) : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(0), unk_1C(0), unk_20(0) {
    {
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_NutsFile file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 7, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 2, data_DllNuts_00009010, 2, 54, &data_DllNuts_00010FB8, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    {
        Unk_NutsLayouts& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllNuts_000001D8(system, 1);
        unk_18 = new (heap) t_DllNuts_000002E0;
        f_DllNuts_000002E8(unk_18, 0, data_DllNuts_0000E254, &data_DllNuts_00000120);
        f_DllNuts_000002E8(unk_18, 1, data_DllNuts_0000E254, &data_DllNuts_00000120);
        Unk_NutsTarget target;
        f_DllNuts_000002F0(&target, &data_005A45A8, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllNuts_00000300(f_DllNuts_000002F8(unk_18), &target);
        f_DllNuts_000001E0(m_layout, view, unk_18);
    }
    for (u32 i = 0; i < 1; i++) {
        f_DllNuts_00000340(m_layout, data_DllNuts_0000E274[i].unk_0, data_DllNuts_00009010[data_DllNuts_0000E274[i].unk_1], data_DllNuts_0000E274[i].unk_4, data_DllNuts_0000E274[i].unk_8, data_DllNuts_0000E274[i].unk_C);
    }
    f_DllNuts_00004E78(this);
}

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00005804 _ZN3app5nuts26RewardD1Ev
//! DllNuts:0x000057A8 _ZN3app5nuts26RewardD0Ev set=fpreg
Reward::~Reward() {
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
    delete unk_18;
}

class BackgroundFront {
public:
    virtual ~BackgroundFront();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_NutsLayouts* m_layouts;
    u32 unk_18;
    u32 unk_1C;
    Unk_NutsPart* unk_20;
    Unk_NutsPart* unk_24;
};

// The deleting destructor matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00001B38 _ZN3app5nuts215BackgroundFrontD1Ev
//! DllNuts:0x00001AB0 _ZN3app5nuts215BackgroundFrontD0Ev set=fpreg
BackgroundFront::~BackgroundFront() {
    SafeDelete(unk_24);
    SafeDelete(unk_20);
    void* system = m_layouts->m_system;
    f_DllNuts_000001F0(system, m_layout);
    f_DllNuts_000001F8(system, m_resource);
}

struct Unk_NutsVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_NutsPokemon {
    void* m_model;
    void* m_data;
    Unk_NutsVec3 m_home;
    Unk_NutsVec3 m_position;
    s32 unk_20;
    s32 unk_24;
    u32 unk_28;
};

class Model {
public:
    virtual ~Model();

    void* unk_4;
    t_DllNuts_000004D0* unk_8;
    Unk_NutsPokemon m_pokemon[3];
    u32 unk_90;
    Unk_NutsPart* unk_94;
    Unk_NutsPart* unk_98;
};

// Both match with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00003898 _ZN3app5nuts25ModelD1Ev set=fpreg
//! DllNuts:0x000037E8 _ZN3app5nuts25ModelD0Ev set=fpreg
Model::~Model() {
    for (u32 i = 0; i < 3; i++) {
        if (m_pokemon[i].m_model != 0) {
            f_DllNuts_00000470(unk_8, m_pokemon[i].m_model);
        }
    }
    SafeDelete(unk_98);
    SafeDelete(unk_94);
    f_DllNuts_000004C8(unk_8);
    SafeDelete(unk_8);
}

}  // namespace nuts2
}  // namespace app

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllNuts:0x00003944 f_DllNuts_00003944 set=fpreg
void f_DllNuts_00003944(app::nuts2::Score* self) {
    void* heap = self->m_layouts->m_heap;
    void* files = self->m_layouts->m_files;
    void* system = self->m_layouts->m_system;
    Unk_NutsFile file;
    f_DllNuts_000001A0(&file, heap, 16, 1);
    self->m_resource = f_DllNuts_000001A8(system, files, &file, 6, 1, 2);
    Unk_NutsFile second;
    f_DllNuts_000001A0(&second, heap, 0xD8, 1);
    self->m_secondResource = f_DllNuts_000004D8(system, files, &second, 0, 1, 0);
    f_DllNuts_000004E0(system, self->m_secondResource, self->m_resource, 0x10000);
    f_DllNuts_000001B0(system, self->m_resource, 0x10000);
    self->m_layout = f_DllNuts_000001B8(system, self->m_resource, 17, data_DllNuts_0000D44C, 16, 16, &data_DllNuts_00010F94, 0, 0, 0);
    f_DllNuts_000001C0(self->m_layout, 0);
    f_DllNuts_000001C8(self->m_layout, 2.0f);
}
