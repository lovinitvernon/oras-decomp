// file: src/DllField/nn/nex/_DDL_DataStorePermission/f_DllField_00005D3C.cpp
#include "types.h"

void f_DllField_00000188(void*);  // a guess: frees what it is given
void f_DllField_00000190(void*);  // a guess: the class's operator delete

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p) { f_DllField_00000190(p); }
    virtual ~RootObject() {}
};
// a guess: a member owning a buffer it frees on destruction
struct Unk_OwnedBuffer {
    void* m_0;
    ~Unk_OwnedBuffer() { f_DllField_00000188(m_0); }
};
}
}

namespace nn {
namespace nex {
class _DDL_DataStorePermission : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    Unk_OwnedBuffer m_8;  // a guess
    virtual ~_DDL_DataStorePermission();
};
//! DllField:0x00005D3C _ZN2nn3nex24_DDL_DataStorePermissionD0Ev set=fpreg
_DDL_DataStorePermission::~_DDL_DataStorePermission() {
}
}
}
