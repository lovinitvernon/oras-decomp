#ifndef GFL_HEAP_NWALLOCATOR_H
#define GFL_HEAP_NWALLOCATOR_H

#include "nw/os/IAllocator.h"

#include "types.h"

namespace gfl {
namespace heap {

class NwAllocator : public ::nw::os::IAllocator {
public:
    virtual ~NwAllocator();  // slots 0 and 1, code.bin:003AA08C and 003AA088
    virtual void* Alloc(u32 size, s32 alignment);  // slot 2, code.bin:003AA064; the name is a guess
    virtual void Free(void* memory);  // slot 3, code.bin:003AA05C; the name is a guess

    // data members, from how the class's functions use this (tools/fields.py)
    u32 field_4;  // +0x4, a guess: from 2 functions
    u8 field_8;  // +0x8, a guess: from 2 functions
};

}  // namespace heap
}  // namespace gfl

#endif
