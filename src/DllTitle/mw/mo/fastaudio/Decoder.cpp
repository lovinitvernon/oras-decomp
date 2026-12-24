#include "types.h"

// The deleting destructor of a sound decoder. The class names are the game's; the member is a guess.

void f_DllTitle_0001248C(void* memory);

namespace mw {
namespace mo {

class GenericAudioDecoder {
public:
    virtual ~GenericAudioDecoder() {}
};

namespace fastaudio {

class Decoder : public GenericAudioDecoder {
public:
    virtual ~Decoder();

    void* m_memory;
};

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllTitle:0x00015BD4 _ZN2mw2mo9fastaudio7DecoderD0Ev set=fpreg
Decoder::~Decoder() {
    f_DllTitle_0001248C(m_memory);
}

}  // namespace fastaudio

}  // namespace mo
}  // namespace mw
