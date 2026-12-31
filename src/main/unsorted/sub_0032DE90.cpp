// file: src/main/unsorted/_d0s_code.bin_0032DE90.cpp
// file: src/main/unsorted/_ZN2nw3snd18SoundArchivePlayerD0Ev__0x0032DE90.cpp
// Class names are from the game's type information; other names are guesses.
#include "types.h"

#include "Unk_DestructibleMember.h"

namespace nw {
namespace snd {
namespace internal {
namespace driver {
class WaveSoundLoader;
class SequenceSoundLoader;
}  // namespace driver
template <class T>
class LoaderManager {
public:
    virtual ~LoaderManager() {}
    ::Unk_DestructibleMember m_member;
    u8 pad_8[0x44];
};
}  // namespace internal
class SoundArchivePlayer {
public:
    virtual ~SoundArchivePlayer();
    u8 pad_4[0x3C];
    internal::LoaderManager<internal::driver::SequenceSoundLoader> m_40;
    internal::LoaderManager<internal::driver::WaveSoundLoader> m_8C;
};
}  // namespace snd
}  // namespace nw
namespace nw {
namespace snd {
//! 0x0032DE90 _ZN2nw3snd18SoundArchivePlayerD0Ev
SoundArchivePlayer::~SoundArchivePlayer() {
}
}  // namespace snd
}  // namespace nw
