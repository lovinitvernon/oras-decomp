// file: src/main/unsorted/_ZN10Unk_Buffer6assignIPKhEEvT_S3___0x005743D0.cpp
#include "types.h"
#include "nn/nex/MemAllocator.h"
#include <vector>

// The names are guesses; the code is that of the standard library's vector.
// NEX's allocator.
template <typename T>
class Unk_Allocator {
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
        typedef Unk_Allocator<U> other;
    };

    Unk_Allocator() throw() {}
    Unk_Allocator(const Unk_Allocator&) throw() {}
    template <typename U>
    Unk_Allocator(const Unk_Allocator<U>&) throw() {}
    ~Unk_Allocator() throw() {}

    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }

    pointer allocate(size_type count, const void* = 0) {
        u32 size = count * sizeof(T);
        return static_cast<pointer>(sub_00184910(size));
    }
    void deallocate(pointer memory, size_type) { sub_00160F18(memory); }

    size_type max_size() const { return size_type(-1) / sizeof(T); }

    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) {
        T* object = memory;
        object->~T();
    }
};
typedef std::vector<u8, Unk_Allocator<u8> > Unk_Bytes;
class Unk_Buffer : public Unk_Bytes {
public:
    template <typename It>
    void assign(It first, It last);
};

template <typename It>
void Unk_Buffer::assign(It first, It last) {
    erase(begin(), end());
    _C_insert_aux(begin(), first, last, _RW_is_not_integer());
}
//! 0x005743D0 _ZN10Unk_Buffer6assignIPKhEEvT_S3_ set=fpreg
template void Unk_Buffer::assign<const u8*>(const u8*, const u8*);
