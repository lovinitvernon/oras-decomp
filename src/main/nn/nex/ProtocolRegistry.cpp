#include "nn/nex/MemAllocator.h"

// The protocols NEX has registered, by their 16-bit id: one map for each of two types. The class
// names are from the game's type information; every other name is a guess. set=fpreg:
// docs/decisions/0010; with the default set the function below differs.
//
// Open: the destructor (0x0024F8F4), the map's destructor (0x002A0EC4) and its erase (0x00568D28).
// The game has the erase as a function of its own, although only the map's destructor calls it.

extern "C" void* sub_0017F058();  // the holder of NEX's core object; the core is at +0xc

// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);  // 0x001736A0
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();

    bool m_held;
    void* m_mutex;
};

namespace nn {
namespace nex {

struct Unk_Core {
    u8 unk_0[0x58];
    u32 m_mutex;
};

struct Unk_CoreHolder {
    u8 unk_0[0xc];
    Unk_Core* m_core;
};

inline Unk_Core* GetCore() {
    Unk_CoreHolder* holder = static_cast<Unk_CoreHolder*>(sub_0017F058());
    if (holder) {
        return holder->m_core;
    }
    return 0;
}

class Protocol;

class ProtocolRegistry {
public:
    virtual ~ProtocolRegistry();

    Protocol* Find(u16 id, u32 type);

    typedef qMap<u16, Protocol*> ProtocolMap;

    ProtocolMap m_protocols;
    ProtocolMap m_clients;  // type 1
};

//! 0x0024F820 _ZN2nn3nex16ProtocolRegistry4FindEtj set=fpreg
Protocol* ProtocolRegistry::Find(u16 id, u32 type) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    ProtocolMap* map;
    if (type == 1) {
        map = &m_clients;
    } else {
        map = &m_protocols;
    }
    ProtocolMap::iterator it = map->find(id);
    if (it == map->end()) {
        return 0;
    }
    return it->second;
}

}  // namespace nex
}  // namespace nn
