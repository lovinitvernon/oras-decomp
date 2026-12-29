// file: src/DllField/nn/nex/DataStorePermission/f_DllField_00005CE8.cpp
#include "types.h"

// nn::nex::DataStorePermission's deleting destructor: the base _DDL_DataStorePermission destroys its member at +8
// (a guess: a text that frees its buffer), then RootObject's operator delete frees the object.
// Class names are the game's; the member and its type are guesses.

extern "C" void f_DllField_00000188(void*);  // code.bin 0x00160F18

namespace nn {
namespace nex {

class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void*);
};

struct Unk_Text_00005CE8 {
    ~Unk_Text_00005CE8() {
        f_DllField_00000188(m_text);
    }
    void* m_text;
};

class _DDL_DataStorePermission : public RootObject {
public:
    virtual ~_DDL_DataStorePermission() {}

    u8 pad_4[4];
    Unk_Text_00005CE8 m_8;
};

class DataStorePermission : public _DDL_DataStorePermission {
public:
    virtual ~DataStorePermission();
};

//! DllField:0x00005CE8 _ZN2nn3nex19DataStorePermissionD0Ev
DataStorePermission::~DataStorePermission() {
}

}
}
