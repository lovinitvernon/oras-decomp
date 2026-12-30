// file: src/main/unsorted/f_DllTitle_0000F0A8__DllTitle_0x0000F0A8.cpp
#include "nn/nex/MemAllocator.h"
// Owners of NEX's maps and lists. Class, field and struct names are guesses.
typedef unsigned long long u64;
//! DllTitle:0x0000F0A8 f_DllTitle_0000F0A8 set=fpreg
class Unk_Value_DllTitle_0001D110;
// An allocator that keeps its heap; the names are guesses.
template <typename T>
class Unk_HeapAllocator {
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
        typedef Unk_HeapAllocator<U> other;
    };
    Unk_HeapAllocator(void* heap) throw() : m_heap(heap) {}
    Unk_HeapAllocator(const Unk_HeapAllocator& other) throw() : m_heap(other.m_heap) {}
    template <typename U>
    Unk_HeapAllocator(const Unk_HeapAllocator<U>& other) throw() : m_heap(other.m_heap) {}
    ~Unk_HeapAllocator() throw() {}
    pointer address(reference value) const { return &value; }
    const_pointer address(const_reference value) const { return &value; }
    pointer allocate(size_type count, const void* = 0);
    void deallocate(pointer memory, size_type);
    size_type max_size() const { return size_type(-1) / sizeof(T); }
    void construct(pointer memory, const T& value) { new (static_cast<void*>(memory)) T(value); }
    void destroy(pointer memory) {
        T* object = memory;
        object->~T();
    }
    void* m_heap;
};
typedef std::pair<const u32, Unk_Value_DllTitle_0001D110*> Unk_Entry;
typedef __rw::__rb_tree<u32, Unk_Entry, __rw::__select1st<Unk_Entry, u32>, std::less<u32>, Unk_HeapAllocator<Unk_Entry> > Unk_Tree;
typedef std::map<u32, Unk_Value_DllTitle_0001D110*, std::less<u32>, Unk_HeapAllocator<Unk_Entry> > Unk_Map;
static Unk_Tree::iterator Insert(const Unk_Tree::value_type& value, Unk_Tree* tree) { return tree->insert(value).first; }
extern "C" Unk_Tree::iterator f_DllTitle_0000F0A8(Unk_Tree* tree, const Unk_Tree::value_type& value) {
    return Insert(value, tree);
}
