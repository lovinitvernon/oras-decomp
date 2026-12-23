#include "nn/nex/MemAllocator.h"

// A set of NEX's duplicated objects, kept by handle. The class name and the virtual functions' slots
// are from the game's type information; every other name is a guess.
//
// The maps' own functions are not written here: the library's templates emit them because the
// members below use the maps, and they match only next to such members
// (docs/findings/nex-containers.md).
//
// set=fpreg (docs/decisions/0010): the function marked with it differs with the default set and
// matches whole with fpreg.

extern "C" u32 sub_001788F4(const char* text, u32 line, u32 code, u32 unk_3);  // logs an error
extern "C" const char data_00598F98[];
extern "C" u32 data_006699A4;

// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);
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

// A handle: one word in a class with its own copy constructor and destructor. The name is made up.
class Unk_Handle {
public:
    Unk_Handle(const Unk_Handle& other) : m_value(other.m_value) {}
    ~Unk_Handle() {}
    bool operator<(const Unk_Handle& other) const { return m_value < other.m_value; }

private:
    u32 m_value;
};

struct Unk_SelectedObject {
    u8 unk_0[0x16];
    u16 m_references;

    void Release() {
        Unk_main_vtable_005DAC48 lock(&data_006699A4);
        --m_references;
    }
};

extern "C" void sub_00244DEC(Unk_SelectedObject* object, u32 unk_1);

class Selection : public RootObject {
public:
    explicit Selection(u8 flags);
    virtual ~Selection();
    virtual void vf2(Unk_Handle handle);
    virtual void vf3(Unk_Handle handle);

    bool Remove(const Unk_Handle& handle);

    typedef qMap<Unk_Handle, Unk_SelectedObject*> ObjectMap;

    ObjectMap m_objects;
    u8 m_flags;
};

//! 0x002B29EC _ZN2nn3nex9SelectionC1Eh set=fpreg
Selection::Selection(u8 flags) : m_flags(flags) {}

// Open: 0x002B2AA8. functions.csv cuts its second half off as a function of its own (0x002B2B00),
// so it cannot be checked whole.
Selection::~Selection() {
    while (m_objects.size() != 0) {
        Remove(m_objects.begin()->first);
    }
}

// Open: 0x002B28D0, right size, 5 instructions off: the handle and the first node are in each
// other's registers (ip and r3).
bool Selection::Remove(const Unk_Handle& handle) {
    Unk_Handle key(handle);
    ObjectMap::iterator it = m_objects.find(key);
    if (it == m_objects.end()) {
        sub_001788F4(data_00598F98, 0xc3, 0xa0000006, 0);
        return false;
    }
    vf3(handle);
    Unk_SelectedObject* object = it->second;
    if (m_flags & 2) {
        object->Release();
    }
    if (m_flags & 1) {
        sub_00244DEC(object, 0);
    }
    m_objects.erase(it);
    return true;
}

// The map's functions that the library's templates emit here.
//! 0x00558230 _ZN4__rw9__rb_treeIN2nn3nex10Unk_HandleESt4pairIKS3_PNS2_18Unk_SelectedObjectEENS_11__select1stIS8_S3_EESt4lessIS3_ENS2_12MemAllocatorIS8_EEE5eraseENS_14__rw_tree_iterIS8_iPS8_RS8_NS_17__rw_rb_tree_nodeISE_S8_S3_SA_EEEE

}  // namespace nex
}  // namespace nn
