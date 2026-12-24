#include "types.h"

// The parts of the Pokémon-Amie berry game (docs/findings/berry-picker.md). The class names are the
// game's; the members and every other name are guesses.

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor
struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // the same
struct t_DllNuts_000004D0 { ~t_DllNuts_000004D0(); };  // the same

struct Unk_NutsPart {
    virtual ~Unk_NutsPart();
};

struct Unk_NutsLayouts {
    u8 pad_0[0x18];
    void* m_system;
};

extern "C" {
void f_DllNuts_000001F0(void* system, void* layout);
void f_DllNuts_000001F8(void* system, void* resource);
void f_DllNuts_00000470(void* a, void* b);
void f_DllNuts_000004C8(void* a);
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

class Demo {
public:
    virtual ~Demo();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    t_DllNuts_00000308* unk_14;
    Unk_NutsLayouts* m_layouts;
};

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

class FallNuts {
public:
    virtual ~FallNuts();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    t_DllNuts_00000308* unk_14;
    Unk_NutsLayouts* m_layouts;
};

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

class Reward {
public:
    virtual ~Reward();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    Unk_NutsLayouts* m_layouts;
    void* m_layout;
    void* m_resource;
    t_DllNuts_00000308* unk_18;
};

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
