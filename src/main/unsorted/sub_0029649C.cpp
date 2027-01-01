// file: src/main/unsorted/DataStoreFileServerObjectInfoD0.cpp
//! 0x0029649C _ZN2nn3nex29DataStoreFileServerObjectInfoD0Ev set=fpreg
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

extern "C" void sub_00160F18(void* memory);
class t_002AD0D4 { public: ~t_002AD0D4(); u32 unk_0[4]; };
struct Unk_Base { void* memory; u32 unk_4[2]; ~Unk_Base() { sub_00160F18(memory); } };
struct Unk_Buffer : public Unk_Base { ~Unk_Buffer() {} };
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class RootObject { public: virtual ~RootObject() {} static void operator delete(void* memory); };
class _DDL_DataStoreReqGetInfo : public RootObject {
public:
    virtual ~_DDL_DataStoreReqGetInfo() {}
    String unk_4;
    ::t_002AD0D4 unk_C;
    ::Unk_Buffer unk_1C;
};
class DataStoreReqGetInfo : public _DDL_DataStoreReqGetInfo { public: virtual ~DataStoreReqGetInfo() {} };
class _DDL_DataStoreFileServerObjectInfo : public RootObject {
public:
    virtual ~_DDL_DataStoreFileServerObjectInfo() {}
    u32 unk_4[3];
    DataStoreReqGetInfo unk_10;
};
class DataStoreFileServerObjectInfo : public _DDL_DataStoreFileServerObjectInfo {
public:
    virtual ~DataStoreFileServerObjectInfo();
};
DataStoreFileServerObjectInfo::~DataStoreFileServerObjectInfo() {}
}}
