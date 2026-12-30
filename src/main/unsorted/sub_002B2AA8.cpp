// file: src/main/unsorted/_ZN2nn3nex9SelectionD1Ev__0x002B2AA8.cpp
#include "nn/nex/MemAllocator.h"
// The set of NEX's duplicated objects: the destructor of the class behind Selection. Names other
// than the class's are guesses.
//! 0x002B2AA8 _ZN2nn3nex9SelectionD1Ev set=fpreg
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
class Unk_Handle {
public:
    Unk_Handle(const Unk_Handle& other) : m_value(other.m_value) {}
    ~Unk_Handle() {}
    bool operator<(const Unk_Handle& other) const { return m_value < other.m_value; }

private:
    u32 m_value;
};
struct Unk_SelectedObject;
extern "C" bool sub_002B28D0(void* selection, const Unk_Handle& handle);
class Selection : public RootObject {
public:
    explicit Selection(u8 flags);
    virtual ~Selection();
    bool Remove(const Unk_Handle& handle) { return sub_002B28D0(this, handle); }

    void Drop(Unk_Handle handle) { Remove(handle); }
    void RemoveAll();

    typedef qMap<Unk_Handle, Unk_SelectedObject*> ObjectMap;

    ObjectMap m_objects;
    u8 m_flags;
};
Selection::~Selection() {
    if (m_objects.size() != 0) {
        while (m_objects.size() != 0) {
        const Unk_Handle& first = m_objects.begin()->first;
        Remove(Unk_Handle(first));
        }
    }
}
}
}
