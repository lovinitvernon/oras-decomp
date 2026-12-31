// file: src/main/unsorted/_d0s_code.bin_0032F1F4.cpp
// file: src/main/unsorted/_ZN2nw3snd8internal10BasicSoundD0Ev__0x0032F1F4.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

namespace nw {
namespace snd {
namespace internal {
class BasicSound {
public:
    virtual void Vf0();
    virtual ~BasicSound();
    u8 pad_4[0x97];
    u8 m_9B;
};
}  // namespace internal
}  // namespace snd
}  // namespace nw
namespace nw {
namespace snd {
namespace internal {
//! 0x0032F1F4 _ZN2nw3snd8internal10BasicSoundD0Ev
BasicSound::~BasicSound() {
    m_9B = 3;
}
}  // namespace internal
}  // namespace snd
}  // namespace nw
