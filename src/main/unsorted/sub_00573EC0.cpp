// file: src/main/unsorted/_ZNSt6vectorIh13Unk_AllocatorIhEE13_C_insert_auxEPhjRKh__0x00573EC0.cpp
#include "types.h"
#include "nn/nex/MemAllocator.h"
#include <vector>

// The names are guesses; the code is that of the standard library's vector.
// NEX's allocator, with the size in bytes worked out before the call.
template <typename T>
class Unk_Allocator : public nn::nex::MemAllocator<T> {
public:
    typedef u32 size_type;
    typedef T* pointer;
    template <typename U>
    struct rebind {
        typedef Unk_Allocator<U> other;
    };
    Unk_Allocator() throw() {}
    Unk_Allocator(const Unk_Allocator&) throw() {}
    template <typename U>
    Unk_Allocator(const Unk_Allocator<U>&) throw() {}
    pointer allocate(size_type count, const void* = 0) {
        u32 size = count * sizeof(T);
        return static_cast<pointer>(sub_00184910(size));
    }
    void construct(pointer memory, const T& value) { new (memory) T(value); }
};
typedef std::vector<u8, Unk_Allocator<u8> > Unk_Bytes;
//! 0x00573EC0 _ZNSt6vectorIh13Unk_AllocatorIhEE13_C_insert_auxEPhjRKh set=fpreg
template void Unk_Bytes::_C_insert_aux(u8*, Unk_Bytes::size_type, const u8&);
