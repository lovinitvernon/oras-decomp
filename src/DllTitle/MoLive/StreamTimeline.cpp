#include "types.h"

// A stream of the movie player. The class names are the
// game's; the members and every other name are guesses.

struct Unk_MovieAllocator {
    virtual void* Allocate(u32 size);
    virtual void Free(void* memory);
};

inline void* operator new(unsigned int size, Unk_MovieAllocator* allocator) throw() {
    return allocator->Allocate(size);
}

namespace MoLive {

class Stream {
public:
    Stream() : unk_14(-1) {}
    virtual ~Stream();
    virtual u32 vf2();
    virtual u32 vf3();
    virtual u32 vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u32 m_type;
    u32 unk_8;
    Unk_MovieAllocator* m_allocator;
    u32 m_id;
    s32 unk_14;
};

class StreamTimeline : public Stream {
public:
    StreamTimeline(Unk_MovieAllocator* allocator, u32 id) {
        m_type = 4;
        unk_8 = 2;
        m_allocator = allocator;
        m_id = id;
    }
    virtual ~StreamTimeline();
    u32 unk_18;
};

}  // namespace MoLive

//! DllTitle:0x00018E74 f_DllTitle_00018E74
extern "C" MoLive::Stream* f_DllTitle_00018E74(Unk_MovieAllocator* allocator, u32 id) {
    return new (allocator) MoLive::StreamTimeline(allocator, id);
}
