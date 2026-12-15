#include "Unk_DestructibleMember.h"

namespace nn { namespace nex {
class Job {
public:
    virtual ~Job();
};
class JobWaitForProbes : public Job {
public:
    Unk_DestructibleMember m_guard;
    virtual ~JobWaitForProbes();
};
//! 0x0024CCB4 _ZN2nn3nex16JobWaitForProbesD1Ev
JobWaitForProbes::~JobWaitForProbes() {}
} }
