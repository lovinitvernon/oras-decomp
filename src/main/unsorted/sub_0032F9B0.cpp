// file: src/main/unsorted/StreamSound_0032F9B0.cpp
#include "nw/snd/internal/BasicSound.h"
#include "nw/snd/internal/driver/StreamSoundPlayer.h"

namespace nw { namespace snd { namespace internal {

// The track type is a guess, identified by its nonvirtual destructor.
struct Unk_Track_sub_00332F4C {
    ~Unk_Track_sub_00332F4C();
    u8 unk_0[0xC38];
};

// Inferred member layout. The generated StreamSound header has this area as padding.
class StreamSound : public BasicSound {
public:
    virtual void vf0();
    virtual ~StreamSound();
    driver::StreamSoundPlayer player;
    u8 unk_playerTail[0x1C98 - sizeof(driver::StreamSoundPlayer)];
    Unk_Track_sub_00332F4C track;
};

inline BasicSound::~BasicSound() {
    field_9B = 3;
}

//! 0x0032F9B0 _ZN2nw3snd8internal11StreamSoundD0Ev
StreamSound::~StreamSound() {}

} } }
