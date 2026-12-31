// file: src/main/unsorted/_d0s_code.bin_00330614.cpp
// file: src/main/unsorted/_ZN2nw3snd8internal13SequenceSoundD0Ev__0x00330614.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
typedef unsigned long long u64;

//! 0x00330614 _ZN2nw3snd8internal13SequenceSoundD0Ev
namespace nw { namespace snd { namespace internal {
namespace driver { class SequenceSoundPlayer { public: ~SequenceSoundPlayer(); u32 unk_0; }; }
class BasicSound { public: virtual void vf0(); virtual ~BasicSound() { state = 3; } u8 pad_4[0x97]; u8 state; u8 pad_9C[0x84]; };
class SequenceSound : public BasicSound { public: virtual void vf0(); virtual ~SequenceSound(); u32 unk_120; driver::SequenceSoundPlayer player; };
SequenceSound::~SequenceSound() {}
} } }
