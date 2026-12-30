// file: src/main/unsorted/sub_0028DA90.cpp
#include "types.h"

// The class names are the game's. The member at +8 and its type are guesses: a buffer
// that its owner frees when it is destroyed.

extern "C" void sub_00160F18(void*);  // frees the buffer it is given

namespace nn {
namespace nex {

class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void*);
};

struct Unk_OwnedBuffer {
    ~Unk_OwnedBuffer() { sub_00160F18(m_buffer); }
    void* m_buffer;
};

class _DDL_DataStorePermission : public RootObject {
public:
    virtual ~_DDL_DataStorePermission();

    u8 pad_4[4];
    Unk_OwnedBuffer m_8;
};

// the deleting destructor: the member frees its buffer, then the object itself is freed
// set=fpreg: the same source differs in 5 words with the default flags and matches whole with this set
//! 0x0028DA90 _ZN2nn3nex24_DDL_DataStorePermissionD0Ev set=fpreg
_DDL_DataStorePermission::~_DDL_DataStorePermission() {
}

}
}
