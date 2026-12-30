// file: src/main/unsorted/_ZN2nn3nex32NintendoNotificationEventManagerD1Ev__0x0029DEC4.cpp
#include "nn/nex/MemAllocator.h"

// Owners of NEX's maps. Class names with a type name are from the game's type information; every
// other name is a guess.

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
// the base's own destructor is 0x00241490
class t_00241490 : public RootObject {
public:
    virtual ~t_00241490();
    u8 unk_4[0x3C];
};
}  // namespace nex
}  // namespace nn

//! 0x0029DEC4 _ZN2nn3nex32NintendoNotificationEventManagerD1Ev set=fpreg
namespace nn {
namespace nex {
class Unk_Value_0055A590;
class NintendoNotificationEventManager : public t_00241490 {
public:
    virtual ~NintendoNotificationEventManager();
    void RemoveAll();
    typedef qMap<u32, Unk_Value_0055A590*> Map;
    Map m_map;
};
NintendoNotificationEventManager::~NintendoNotificationEventManager() {
    m_map.clear();
}
void NintendoNotificationEventManager::RemoveAll() {
    for (Map::iterator it = m_map.begin(); it != m_map.end();) {
        m_map.erase(it++);
    }
}
}
}
