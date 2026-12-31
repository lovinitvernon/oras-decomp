// file: src/main/unsorted/_d0s_code.bin_0029ECBC.cpp
// file: src/main/unsorted/_ZN2nn3nex34_DDL_DataStoreFileServerObjectInfoD0Ev__0x0029ECBC.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0029ECBC _ZN2nn3nex34_DDL_DataStoreFileServerObjectInfoD0Ev set=fpreg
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
    virtual ~_DDL_DataStoreFileServerObjectInfo();
    u32 unk_4[3];
    DataStoreReqGetInfo unk_10;
};
_DDL_DataStoreFileServerObjectInfo::~_DDL_DataStoreFileServerObjectInfo() {}
}}
