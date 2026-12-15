#include "Unk_DestructibleMember.h"

namespace nn { namespace nex {
class Job {
public:
    virtual ~Job();
};
class BundlingPolicy {
public:
    class FlushJob : public Job {
    public:
        Unk_DestructibleMember m_guard;
        virtual ~FlushJob();
    };
};
//! 0x002294D4 _ZN2nn3nex14BundlingPolicy8FlushJobD1Ev
BundlingPolicy::FlushJob::~FlushJob() {}
} }
