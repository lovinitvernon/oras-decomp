#include "types.h"

// The deleting destructor of a sound decoder. The class names are the game's; the member is a guess.

void f_DllTitle_000124E0(void* memory);

namespace mw {
namespace mo {

class GenericAudioDecoder {
public:
    virtual ~GenericAudioDecoder() {}
};

namespace imaadpcm {

class Decoder : public GenericAudioDecoder {
public:
    virtual ~Decoder();

    void* m_memory;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00015AF4 _ZN2mw2mo8imaadpcm7DecoderD0Ev set=fpreg
Decoder::~Decoder() {
    f_DllTitle_000124E0(m_memory);
}

}  // namespace imaadpcm

}  // namespace mo
}  // namespace mw
