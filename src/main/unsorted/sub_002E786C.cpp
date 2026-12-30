// file: src/main/unsorted/sub_002E786C.cpp
#include "types.h"

namespace nw {
namespace gfx {

class IAllocator {
public:
    virtual ~IAllocator();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *ptr);
};

struct Unk_Vector {
    IAllocator *allocator;
    void *begin;
    void *end;
    ~Unk_Vector() {
        end = begin;
        if (allocator != 0 && begin != 0) {
            allocator->Free(begin);
        }
    }
};

class AnimObject {
public:
    virtual ~AnimObject() {}
    u8 unk_4[0xC];
};

class AnimBlender : public AnimObject {
public:
    virtual ~AnimBlender();
    Unk_Vector m_list;
};

//! 0x002E786C _ZN2nw3gfx11AnimBlenderD1Ev
AnimBlender::~AnimBlender() {
}

}  // namespace gfx
}  // namespace nw
