// file: src/main/unsorted/f_DllBattleMatch_0001BF90.cpp
// file: src/main/unsorted/_ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex24DataStoreRatingInitParamEENS_11__select1stIS6_aEES__DllBattleVideoPlayer_0x0000E650.cpp
#include <functional>
#include <map>
#include <new>
#include <utility>

#include "types.h"

extern "C" void* f_DllBattleMatch_00000B14(u32 size);
extern "C" void f_DllBattleMatch_00000B1C(void* memory);
namespace nn {
namespace nex {

// The allocator NEX gives to the standard containers. The class name is from the game's type
// information (MemAllocator<StationProbe>, MemAllocator<URLProbe>); the members are what the
// standard asks of an allocator. That destroy() goes through a pointer of its own is a guess
// from the code of __rb_tree::erase, which keeps a register for it.
template <typename T>
class MemAllocator {
public:
    typedef u32 size_type;
    typedef s32 difference_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef T value_type;

    template <typename U>
    struct rebind {
        typedef MemAllocator<U> other;
    };

    MemAllocator() throw() {}
    MemAllocator(const MemAllocator&) throw() {}
    template <typename U>
    MemAllocator(const MemAllocator<U>&) throw() {}
    ~MemAllocator() throw() {}

    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }

    pointer allocate(size_type count, const void* = 0) {
        return static_cast<pointer>(f_DllBattleMatch_00000B14(count * sizeof(T)));
    }
    void deallocate(pointer memory, size_type) { f_DllBattleMatch_00000B1C(memory); }

    size_type max_size() const { return size_type(-1) / sizeof(T); }

    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) {
        T* object = memory;
        object->~T();
    }
};

template <typename T, typename U>
bool operator==(const MemAllocator<T>&, const MemAllocator<U>&) {
    return true;
}
template <typename T, typename U>
bool operator!=(const MemAllocator<T>&, const MemAllocator<U>&) {
    return false;
}
}
}

// The insertion step of one of NEX's maps, an instantiation of the library's own tree.
// The class names are from the game's type information where they have one; Unk_ names, members
// and t_<address> are guesses or placeholders.
namespace nn {
namespace nex {

typedef unsigned long long u64;
typedef long long s64;

class RootObject {};

class _DDL_DataStoreRatingInitParam : public RootObject {
public:
    virtual ~_DDL_DataStoreRatingInitParam() {}

private:
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u64 unk_8;
    u32 unk_10;
    u32 unk_14;
    u8 unk_18;
    u16 unk_1A;
};

class DataStoreRatingInitParam : public _DDL_DataStoreRatingInitParam {
public:
    virtual ~DataStoreRatingInitParam() {}
};

typedef std::pair<const s8, DataStoreRatingInitParam> RatingPair;
typedef __rw::__rb_tree<s8, RatingPair, __rw::__select1st<RatingPair, s8>, std::less<s8>, MemAllocator<RatingPair> >
    Map_0000E650;

}  // namespace nex
}  // namespace nn

using namespace nn::nex;

//! DllBattleMatch:0x0001BF90 _ZN4__rw9__rb_treeIaSt4pairIKaN2nn3nex24DataStoreRatingInitParamEENS_11__select1stIS6_aEESt4lessIaENS4_12MemAllocatorIS6_EEE9_C_insertEPNS_17__rw_rb_tree_nodeISC_S6_aS8_EESG_RKS6_ set=fpreg
template Map_0000E650::iterator Map_0000E650::_C_insert(Map_0000E650::_C_link_t, Map_0000E650::_C_link_t,
    const Map_0000E650::value_type&);
