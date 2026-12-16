// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_DllSequence_000009C8 { ~t_DllSequence_000009C8(); };  // a member type known by its destructor

namespace xy_system {
namespace sequence {
class ICommand {
public:
    virtual ~ICommand() {}
};
}
}

namespace xy_system {
namespace sequence {
class CommandChangeModelTexture : public ::xy_system::sequence::ICommand {
public:
    u8 pad_4[60];
    t_DllSequence_000009C8 m_40;  // a guess: its type from the destructor
    virtual ~CommandChangeModelTexture();
};
//! DllSequence:0x0000ED5C _ZN9xy_system8sequence25CommandChangeModelTextureD1Ev
CommandChangeModelTexture::~CommandChangeModelTexture() {
}
}
}
