#ifndef NN_NEX_MEMALLOCATOR_H
#define NN_NEX_MEMALLOCATOR_H

#include <cstddef>
#include <functional>
#include <map>
#include <new>
#include <set>
#include <utility>

#include "types.h"

extern "C" void* sub_00184910(u32 size);     // allocates: size rounded up to 4, plus an 8-byte header
extern "C" void sub_00160F18(void* memory);  // frees what sub_00184910 returned; the maps' destructors call it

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
        return static_cast<pointer>(sub_00184910(count * sizeof(T)));
    }
    void deallocate(pointer memory, size_type) { sub_00160F18(memory); }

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

// The library's trees behind std::map<K, V> and std::set<K> with that allocator, named so that
// their members can be instantiated one at a time. The two struct names are made up.
template <typename K, typename V>
struct MapTree {
    typedef std::pair<const K, V> Value;
    typedef __rw::__rb_tree<K, Value, __rw::__select1st<Value, K>, std::less<K>,
                            MemAllocator<Value> >
        Type;
};

// NEX's own map class. That the game derives a class from std::map shows in its destructors,
// which match only with the extra level; Find is the lookup that callers inline. The name and
// the member's name are guesses.
template <typename K, typename V>
class qMap : public std::map<K, V, std::less<K>, MemAllocator<std::pair<const K, V> > > {
public:
    typedef std::map<K, V, std::less<K>, MemAllocator<std::pair<const K, V> > > Base;
    typedef typename Base::iterator iterator;

    bool Find(const K& key, iterator* found) {
        *found = this->find(key);
        return *found != this->end();
    }
};

template <typename K>
struct SetTree {
    typedef __rw::__rb_tree<K, K, __rw::__ident<K, K>, std::less<K>, MemAllocator<K> > Type;
};

}  // namespace nex
}  // namespace nn

#endif
