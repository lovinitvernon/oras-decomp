// file: src/main/unsorted/0029B264.cpp
//! 0x0029B264 _ZN2nn3nex31DataStoreGetSpecificMetaParamV1D0Ev
// Guessed buffer ownership, as in DataStorePermission.
extern "C" void sub_00160F18(void*);
namespace nn { namespace nex {
struct RootObject {
    virtual ~RootObject() {}
    static void operator delete(void*);
};
struct Buffer {
    void* data;
    ~Buffer() { sub_00160F18(data); }
};
struct _DDL_DataStoreGetSpecificMetaParamV1 : RootObject {
    Buffer buffer;
    virtual ~_DDL_DataStoreGetSpecificMetaParamV1() {}
};
struct DataStoreGetSpecificMetaParamV1 : _DDL_DataStoreGetSpecificMetaParamV1 { virtual ~DataStoreGetSpecificMetaParamV1(); };
DataStoreGetSpecificMetaParamV1::~DataStoreGetSpecificMetaParamV1() {}
} }
