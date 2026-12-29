// file: src/DllField/nn/nex/DataStorePermission/f_DllField_00005D10.cpp
#include "types.h"
//! DllField:0x00005D10 _ZN2nn3nex19DataStorePermissionD1Ev set=fpreg
void f_DllField_00000188(void*);
namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
struct Unk_BufferHolder {
    void* m_0;
    ~Unk_BufferHolder() { f_DllField_00000188(m_0); }
};
struct Unk_OwnedBuffer {
    Unk_BufferHolder m_0;
    ~Unk_OwnedBuffer() {}
};
class _DDL_DataStorePermission : public RootObject {
public:
    u8 pad_4[4];
    Unk_OwnedBuffer m_8;
    virtual ~_DDL_DataStorePermission() {}
};
class DataStorePermission : public _DDL_DataStorePermission {
public:
    virtual ~DataStorePermission();
};
DataStorePermission::~DataStorePermission() {}
}
}
