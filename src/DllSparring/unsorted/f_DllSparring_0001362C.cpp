// file: src/main/unsorted/_d0s_DllSparring_0001362C.cpp
// file: src/main/unsorted/_ZN5actor18ActorParticleModelD0Ev__DllSparring_0x00013658.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllSparring:0x0001362C _ZN5actor18ActorParticleModelD0Ev set=fpreg
extern "C" void f_DllSparring_000008B0(void* self);
class t_DllSparring_00000900 { public: ~t_DllSparring_00000900(); u32 unk_0[6]; };
class Unk_View {
public:
    virtual ~Unk_View() {}
    virtual void vf2();
};
class Unk_Listener { public: virtual void on0(); };
namespace actor {
class ActorParticleModel : public ::Unk_View {
public:
    virtual ~ActorParticleModel();
    u32 unk_4[2];
    ::t_DllSparring_00000900 m_C;
};
ActorParticleModel::~ActorParticleModel() {
    f_DllSparring_000008B0(&m_C);
}
}
