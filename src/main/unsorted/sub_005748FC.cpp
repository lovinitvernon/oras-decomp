// file: src/main/unsorted/sub_005748FC__0x005748FC.cpp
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
};
typedef std::vector<u8, Unk_Allocator<u8> > Unk_Bytes;
class Unk_Buffer : public Unk_Bytes {
public:
    template <typename It>
    void Put(u8* at, It first, It last) { _C_insert_aux(at, first, last, _RW_is_not_integer()); }
};
//! 0x005748FC sub_005748FC set=fpreg
extern "C" void sub_005748FC(Unk_Buffer* self, u8* at, const char* first, const char* last) {
    self->Put(at, first, last);
}
