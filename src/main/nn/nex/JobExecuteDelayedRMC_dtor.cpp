#include "types.h"

// The class name is from the game's type information; the members are guesses.

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace nn {
namespace nex {
class Job {
public:
    virtual ~Job();
};
}  // namespace nex
}  // namespace nn

class JobExecuteDelayedRMC : public nn::nex::Job {
public:
    virtual ~JobExecuteDelayedRMC();

private:
    u8 pad_4[0x38];
    Unk_Owned* m_3C;
    Unk_Owned* m_40;
};

//! 0x001F07F0 _ZN20JobExecuteDelayedRMCD1Ev
JobExecuteDelayedRMC::~JobExecuteDelayedRMC() {
    delete m_3C;
    delete m_40;
}
