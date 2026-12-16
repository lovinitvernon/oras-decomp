#include "Unk_DestructibleMember.h"

namespace pead {
class IDisposer {
public:
    virtual ~IDisposer();
};
class CriticalSection : public IDisposer {
public:
    Unk_DestructibleMember m_guard;
    virtual ~CriticalSection();
};
//! 0x003B8330 _ZN4pead15CriticalSectionD1Ev
//! 0x003B8314 _ZN4pead15CriticalSectionD0Ev
CriticalSection::~CriticalSection() {}
}
