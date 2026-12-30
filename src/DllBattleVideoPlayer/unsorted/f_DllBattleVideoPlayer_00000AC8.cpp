// file: src/main/unsorted/f_DllBattleVideoPlayer_00000AC8.cpp
#include "types.h"

// The class names are the game's. The member at +8 and its type are guesses: a buffer
// that its owner frees when it is destroyed.

extern "C" void f_DllBattleVideoPlayer_00000180(void*);  // frees the buffer it is given

namespace nn {
namespace nex {

class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void*);
};

struct Unk_OwnedBuffer {
    ~Unk_OwnedBuffer() { f_DllBattleVideoPlayer_00000180(m_buffer); }
    void* m_buffer;
};

class _DDL_DataStorePermission : public RootObject {
public:
    virtual ~_DDL_DataStorePermission() {}

    u8 pad_4[4];
    Unk_OwnedBuffer m_8;
};

class DataStorePermission : public _DDL_DataStorePermission {
public:
    virtual ~DataStorePermission();
};

// the deleting destructor: the base frees the buffer, then the object itself is freed
//! DllBattleVideoPlayer:0x00000AC8 _ZN2nn3nex19DataStorePermissionD0Ev
DataStorePermission::~DataStorePermission() {
}

}
}
