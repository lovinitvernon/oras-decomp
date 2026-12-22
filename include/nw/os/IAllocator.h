#ifndef NW_OS_IALLOCATOR_H
#define NW_OS_IALLOCATOR_H

#include "types.h"

namespace nw {
namespace os {

// The class name is from the game's type information; the method names are guesses.
class IAllocator {
public:
    virtual ~IAllocator();                       // slots 0 and 1
    virtual void* Alloc(u32 size, s32 alignment) = 0;  // slot 2
    virtual void Free(void* memory) = 0;         // slot 3
};

}  // namespace os
}  // namespace nw

#endif
