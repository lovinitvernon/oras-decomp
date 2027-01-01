// file: src/main/unsorted/g1.cpp
//! 0x0029F0F4 _ZN2nn3nex36_DDL_DataStoreGetSpecificMetaParamV1D0Ev set=fpreg
#include "types.h"

extern "C" void sub_00160F18(void* memory);
namespace nn { namespace nex {
class RootObject { public: virtual ~RootObject() {} static void operator delete(void* memory); };
struct Unk_Member { void* p; ~Unk_Member() { sub_00160F18(p); } };
class _DDL_DataStoreGetSpecificMetaParamV1 : public RootObject {
public:
    Unk_Member m_4;
    virtual ~_DDL_DataStoreGetSpecificMetaParamV1();
};
_DDL_DataStoreGetSpecificMetaParamV1::~_DDL_DataStoreGetSpecificMetaParamV1() {}
}}
