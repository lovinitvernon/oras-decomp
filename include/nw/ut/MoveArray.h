#ifndef NW_UT_MOVEARRAY_H
#define NW_UT_MOVEARRAY_H

#include <memory>
#include <new>

#include "nw/os/IAllocator.h"
#include "types.h"

namespace nw {
namespace ut {

// A growing array. The class name is from the game's type information; the member names and
// the split into methods are guesses from how the array is grown and appended to.
template <typename T>
class MoveArray {
public:
    enum Flag {
        FLAG_RESIZABLE = 0x40000000,
        MASK_FLAG = 0xC0000000,
        MASK_CAPACITY = 0x3FFFFFFF
    };

    s32 size() const { return m_end - m_begin; }
    s32 Capacity() const { return m_flagCapacity & MASK_CAPACITY; }

    void SetCapacity(s32 capacity) { m_flagCapacity = (m_flagCapacity & MASK_FLAG) | capacity; }

    bool Reserve(s32 capacity) {
        if (Capacity() >= capacity) {
            return true;
        }
        if (m_allocator == 0) {
            return false;
        }
        if ((m_flagCapacity & MASK_FLAG) != FLAG_RESIZABLE) {
            return false;
        }
        T* begin = static_cast<T*>(m_allocator->Alloc(capacity * sizeof(T), 32));
        if (begin == 0) {
            return false;
        }
        s32 count = 0;
        if (m_begin != m_end) {
            std::uninitialized_copy(m_begin, m_end, begin);
            count = size();
        }
        if (m_begin != 0) {
            m_allocator->Free(m_begin);
        }
        m_end = begin + count;
        m_begin = begin;
        SetCapacity(capacity);
        return true;
    }

    void PushBackFast(const T& item) {
        new (m_end) T(item);
        ++m_end;
    }

    bool PushBack(const T& item) {
        bool result = true;
        s32 capacity = Capacity();
        if (size() >= capacity) {
            result = Reserve(capacity != 0 ? capacity * 2 : 1);
        }
        if (result) {
            PushBackFast(item);
        }
        return result;
    }

private:
    os::IAllocator* m_allocator;  // +0x0
    T* m_begin;                   // +0x4
    T* m_end;                     // +0x8
    u32 m_flagCapacity;           // +0xC: 2 bits of flags, 30 bits of capacity
};

}  // namespace ut
}  // namespace nw

#endif
