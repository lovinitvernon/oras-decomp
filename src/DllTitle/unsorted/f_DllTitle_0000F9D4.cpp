// file: src/main/unsorted/_ZN4__rw9__rb_treeIjSt4pairIKj19t_DllTitle_0000F03CENS_11__select1stIS4_jEESt4lessIjE17Unk__DllTitle_0x0000F9D4.cpp
#include "nn/nex/MemAllocator.h"

// A map from a number to a shared object, kept by the movie player's owner. All names are guesses.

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
        memory->~T();
    }
    void* m_heap;
};

struct Unk_Movie {
    u32 unk_0[14];
    u32 m_users;
    u32 unk_3C[11];
    bool m_isNew;
};
struct Unk_Holder {
    u32 unk_0[4];
    Unk_Movie* m_movie;
};
// A linked shared pointer; its destructor is DllTitle 0x0000F03C.
class t_DllTitle_0000F03C {
public:
    t_DllTitle_0000F03C(const t_DllTitle_0000F03C& other);
    ~t_DllTitle_0000F03C();

    void* m_counter;
    Unk_Holder* m_object;
    t_DllTitle_0000F03C* m_next;
    t_DllTitle_0000F03C* m_previous;
};
typedef std::pair<const u32, t_DllTitle_0000F03C> Unk_Entry;
typedef std::map<u32, t_DllTitle_0000F03C, std::less<u32>, Unk_HeapAllocator<Unk_Entry> > Unk_Map;
typedef __rw::__rb_tree<u32, Unk_Entry, __rw::__select1st<Unk_Entry, u32>, std::less<u32>,
                        Unk_HeapAllocator<Unk_Entry> >
    Unk_Tree;
struct Unk_Owner {
    u8 unk_0[0x141C];
    Unk_Map m_movies;
};

// The owner drops the movies nobody uses (DllTitle 0x000197EC); this loop is the map's user.
extern "C" void f_DllTitle_000197EC(Unk_Owner* self) {
    Unk_Map::iterator at = self->m_movies.begin();
    while (!(at == self->m_movies.end())) {
        Unk_Map::iterator now = at++;
        Unk_Movie* movie = now->second.m_object->m_movie;
        if (movie->m_isNew || movie->m_users != 0) {
            movie->m_isNew = false;
        } else {
            self->m_movies.erase(now);
        }
    }
}

//! DllTitle:0x0000F9D4 _ZN4__rw9__rb_treeIjSt4pairIKj19t_DllTitle_0000F03CENS_11__select1stIS4_jEESt4lessIjE17Unk_HeapAllocatorIS4_EE5eraseENS_14__rw_tree_iterIS4_iPS4_RS4_NS_17__rw_rb_tree_nodeISA_S4_jS6_EEEE set=fpreg
template Unk_Tree::iterator Unk_Tree::erase(Unk_Tree::iterator);
