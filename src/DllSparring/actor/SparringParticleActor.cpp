// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace actor {
class ActorBase {
public:
    u8 pad_4[8];
    Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~ActorBase() {
        delete m_C;
    }
};
}

namespace actor {
class SparringParticleActor : public ::actor::ActorBase {
public:
    virtual ~SparringParticleActor();
};
//! DllSparring:0x00016CB0 _ZN5actor21SparringParticleActorD1Ev
SparringParticleActor::~SparringParticleActor() {
}
}
