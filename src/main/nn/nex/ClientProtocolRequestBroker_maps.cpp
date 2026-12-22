#include "nn/nex/MemAllocator.h"

// The client's side of NEX's remote calls: the calls in progress, by their 16-bit id. The class name
// is from the game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).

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
class RootObject {
public:
    static void operator delete(void* p);
};
}  // namespace nex
}  // namespace nn

struct t_0024FB14 : nn::nex::RootObject {  // a base known by its destructor
    virtual ~t_0024FB14();
    u32 unk_4[2];
};

struct t_00238DCC {  // a member type known by its destructor
    ~t_00238DCC();
    u32 unk_0[5];
};

extern "C" void sub_002A088C();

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

class Unk_ProtocolCall;

class ClientProtocolRequestBroker {
public:
    virtual ~ClientProtocolRequestBroker();

    Unk_ProtocolCall* vf11(u16 id);
    bool vf10(u16 id);

    typedef qMap<u16, Unk_ProtocolCall*> CallMap;

    u8 unk_4[0x5c];
    CallMap m_calls;
};

// Matched in ClientProtocolRequestBroker_dtor.cpp; it is here because it uses the map's destructor.
ClientProtocolRequestBroker::~ClientProtocolRequestBroker() {}

struct Unk_Deletable {
    virtual ~Unk_Deletable();
};

// The client's core, which keeps a map of the same type.
class RVClientCore : public t_0024FB14 {
public:
    virtual ~RVClientCore();

    Unk_Deletable* m_unkC;
    t_00238DCC m_unk10;
    Unk_Deletable* m_unk24;
    ClientProtocolRequestBroker::CallMap m_calls;
};

//! 0x0021339C _ZN2nn3nex12RVClientCoreD1Ev
//! 0x0021331C _ZN2nn3nex12RVClientCoreD0Ev set=fpreg
RVClientCore::~RVClientCore() {
    delete m_unkC;
    delete m_unk24;
    sub_002A088C();
}

// Open: 0x00293300, right size, 13 instructions off, all in the registers of the lookup.
Unk_ProtocolCall* ClientProtocolRequestBroker::vf11(u16 id) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    CallMap::iterator it = m_calls.find(id);
    if (it == m_calls.end()) {
        return 0;
    }
    return it->second;
}

//! 0x00293A0C _ZN2nn3nex27ClientProtocolRequestBroker4vf10Et set=fpreg
bool ClientProtocolRequestBroker::vf10(u16 id) {
    Unk_Core* core = GetCore();
    Unk_main_vtable_005DAC48 lock(&core->m_mutex);
    CallMap::iterator it = m_calls.find(id);
    if (it == m_calls.end()) {
        return true;
    }
    m_calls.erase(it);
    return true;
}

// The map's functions that the library's templates emit here.
//! 0x002A0D74 _ZN2nn3nex4qMapItPNS0_16Unk_ProtocolCallEED1Ev set=fpreg
//! 0x0056868C _ZN4__rw9__rb_treeItSt4pairIKtPN2nn3nex16Unk_ProtocolCallEENS_11__select1stIS7_tEESt4lessItENS4_12MemAllocatorIS7_EEE5eraseENS_14__rw_tree_iterIS7_iPS7_RS7_NS_17__rw_rb_tree_nodeISD_S7_tS9_EEEE

}  // namespace nex
}  // namespace nn
