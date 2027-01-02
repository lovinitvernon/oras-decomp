// file: src/main/unsorted/f_DllBattleVideoPlayer_0000EA24__DllBattleMatch_0x0000D368.cpp
#include <functional>
#include <map>
#include <new>
#include <utility>
#include "types.h"
// NEX's map from a rating's slot to its state: insert(value) and the step it calls. The class names
// are from the game's type information, the fields are guesses from the copy.
extern "C" void* f_DllBattleVideoPlayer_000001A0(u32 size);
extern "C" void f_DllBattleVideoPlayer_000001A8(void* memory);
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
        return static_cast<pointer>(f_DllBattleVideoPlayer_000001A0(count * sizeof(T)));
    }
    void deallocate(pointer memory, size_type) { f_DllBattleVideoPlayer_000001A8(memory); }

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

namespace nn {
namespace nex {
typedef unsigned long long u64;
class _DDL_DataStoreRatingInitParam {
public:
    virtual ~_DDL_DataStoreRatingInitParam() {}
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
typedef __rw::__rb_tree<s8, RatingPair, __rw::__select1st<RatingPair, s8>, std::less<s8>, MemAllocator<RatingPair> > RatingTree;
}
}
using namespace nn::nex;

typedef std::map<s8, DataStoreRatingInitParam, std::less<s8>, MemAllocator<RatingPair> > RatingMap;
//! DllBattleVideoPlayer:0x0000EA24 f_DllBattleVideoPlayer_0000EA24 set=fpreg
extern "C" std::pair<RatingMap::iterator, bool> f_DllBattleVideoPlayer_0000EA24(RatingMap& map, const RatingPair& value) {
    return map.insert(value);
}
