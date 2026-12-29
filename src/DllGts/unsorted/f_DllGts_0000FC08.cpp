// file: src/main/unsorted/_ZN10Unk_Buffer6assignIPKhEEvT_S3___DllGts_0x0000FC08.cpp
#include "types.h"
#include "nn/nex/MemAllocator.h"
#include <vector>

// The names are guesses; the code is that of the standard library's vector.
extern "C" void* f_DllGts_000001C4(u32 size);
extern "C" void f_DllGts_0000018C(void* memory);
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
        return static_cast<pointer>(f_DllGts_000001C4(size));
    }
    void deallocate(pointer memory, size_type) { f_DllGts_0000018C(memory); }

    size_type max_size() const { return size_type(-1) / sizeof(T); }

    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) {
        T* object = memory;
        object->~T();
    }
};
typedef std::vector<u8, Unk_Allocator<u8> > Unk_Bytes;
extern "C" u8* f_DllGts_0001090C(void* self, u8* first, u8* last);  // the vector's erase
class Unk_Buffer : public Unk_Bytes {
public:
    template <typename It>
    void assign(It first, It last);
};

template <typename It>
void Unk_Buffer::assign(It first, It last) {
    f_DllGts_0001090C(this, begin(), end());
    _C_insert_aux(begin(), first, last, _RW_is_not_integer());
}
//! DllGts:0x0000FC08 _ZN10Unk_Buffer6assignIPKhEEvT_S3_ set=fpreg
template void Unk_Buffer::assign<const u8*>(const u8*, const u8*);
