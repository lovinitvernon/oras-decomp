// file: src/main/unsorted/_ZN2nn3nex24NotificationEventManagerD1Ev__0x0028D138.cpp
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

//! 0x0028D138 _ZN2nn3nex24NotificationEventManagerD1Ev set=fpreg
namespace nn {
namespace nex {
class Unk_Value_00182C30;
class NotificationEventManager : public t_00241490 {
public:
    virtual ~NotificationEventManager();
    void RemoveAll();
    typedef qMap<u32, Unk_Value_00182C30*> Map;
    Map m_map;
};
NotificationEventManager::~NotificationEventManager() {
    m_map.clear();
}
void NotificationEventManager::RemoveAll() {
    for (Map::iterator it = m_map.begin(); it != m_map.end();) {
        m_map.erase(it++);
    }
}
}
}
