// file: src/main/unsorted/sub_0044AA50__0x0044AA50.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
//! 0x0044AA50 sub_0044AA50 set=fpreg
#include <new>
#include <list>
extern "C" void* sub_00184910(u32 size);
extern "C" void sub_00160F18(void* memory);
extern "C" void sub_001609E0(void* memory);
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
    void destroy(pointer memory) {
        memory->~T();
    }
};
class Unk_Value {
public:
    virtual ~Unk_Value();
};
class Unk_List : public std::list<Unk_Value, Unk_Allocator<Unk_Value> > {
public:
    static void operator delete(void* memory) { sub_001609E0(memory); }
};
class Unk_Job {
public:
    virtual ~Unk_Job();
};
struct Unk_Session {
    u8 pad_0[8];
    void* running;
};
class Unk_SessionJob : public Unk_Job {
public:
    u32 unk_4;
    void* running;
};
extern "C" void sub_002134D8(Unk_SessionJob* job);
struct Unk_JobRunner {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    bool ready;
    bool unk_15;
    u32 unk_18;
    Unk_SessionJob* session;
    Unk_Job* job;
    Unk_Job* parts[2];
    Unk_List* list;
};
template <class T>
static void SafeDelete(T*& p) {
    if (!(p != 0)) {
        return;
    }
    delete p;
    p = 0;
}
static void DropList(Unk_JobRunner* me) {
    if (me->list == 0) {
        return;
    }
    me->list->clear();
    delete me->list;
    me->list = 0;
}
extern "C" void sub_0044AA50(Unk_JobRunner* me) {
    if (!me->ready) {
        return;
    }
    me->ready = false;
    me->unk_4 = 0;
    me->unk_8 = 0;
    me->unk_C = 0;
    me->unk_10 = 0;
    me->unk_15 = false;
    me->unk_18 = 0;
    Unk_SessionJob* session = me->session;
    if (session != 0 && session->running != 0) {
        sub_002134D8(session);
    }
    for (u32 i = 0; i < 2; i++) {
        SafeDelete(me->parts[i]);
    }
    DropList(me);
    SafeDelete(me->job);
    SafeDelete(me->session);
}
