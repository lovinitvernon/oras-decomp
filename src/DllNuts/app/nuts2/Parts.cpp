#include "types.h"

// The parts of the Pokémon-Amie berry game (docs/findings/berry-picker.md). The class names are the
// game's; the members and every other name are guesses.

struct t_DllNuts_00000200 { ~t_DllNuts_00000200(); };  // a member type known by its destructor
struct t_DllNuts_00000308 { ~t_DllNuts_00000308(); };  // the same

struct Unk_NutsLayouts {
    u8 pad_0[0x18];
    void* m_system;
};

extern "C" {
void f_DllNuts_000001F0(void* system, void* layout);
void f_DllNuts_000001F8(void* system, void* resource);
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

}  // namespace nuts2
}  // namespace app
