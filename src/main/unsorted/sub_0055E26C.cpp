// file: src/main/unsorted/_ZN4__rw9__rb_treeIhSt4pairIKh9Unk_EntryENS_11__select1stIS4_hEESt4lessIhE13Unk_AllocatorI__0x0055E26C.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.

//! 0x0055E26C _ZN4__rw9__rb_treeIhSt4pairIKh9Unk_EntryENS_11__select1stIS4_hEESt4lessIhE13Unk_AllocatorIS4_EE7_C_copyEPNS_17__rw_rb_tree_nodeISA_S4_hS6_EESE_ set=fpreg
#include <new>
#include <functional>
#include <map>
#include <utility>
extern "C" void* sub_00184910(u32 size);
extern "C" void sub_00160F18(void* memory);
typedef unsigned long long u64;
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
    pointer allocate(size_type count, const void* = 0) { return static_cast<pointer>(sub_00184910(count * sizeof(T))); }
    void deallocate(pointer memory, size_type) { sub_00160F18(memory); }
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) { memory->~T(); }
};
class t_005D93F8 {
public:
    t_005D93F8(const t_005D93F8& from) : unk_8(from.unk_8), unk_10(from.unk_10), unk_18(from.unk_18) {}
    virtual ~t_005D93F8();
    u64 unk_8;
    u32 unk_10;
    u64 unk_18;
};
class t_005D7660 : public t_005D93F8 {
public:
    t_005D7660(const t_005D7660& from) : t_005D93F8(from) {}
    virtual ~t_005D7660();
};
struct Unk_Entry { t_005D7660 value; };
typedef std::pair<const u8, Unk_Entry> Unk_Pair;
typedef __rw::__rb_tree<u8, Unk_Pair, __rw::__select1st<Unk_Pair, u8>, std::less<u8>, Unk_Allocator<Unk_Pair> > Unk_Tree;
template Unk_Tree::_C_link_t Unk_Tree::_C_copy(Unk_Tree::_C_link_t, Unk_Tree::_C_link_t);
