// file: src/main/unsorted/_d0s_code.bin_00249C20.cpp
// file: src/main/unsorted/_ZN2nn3nex16DynamicGatheringD1Ev__0x00249C20.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00249C20 _ZN2nn3nex16DynamicGatheringD1Ev
namespace nn { namespace nex {
class String { public: ~String(); u32 unk_0[2]; };
class Buffer { public: ~Buffer(); u32 unk_0[8]; };
class RootObject { public: virtual ~RootObject() {} static void operator delete(void* memory); };
class _DDL_Gathering : public RootObject {
public:
    virtual ~_DDL_Gathering() {}
    u32 unk_4[8];
    String unk_24;
};
class Gathering : public _DDL_Gathering { public: virtual ~Gathering() {} };
class _DDL_DynamicGathering : public Gathering {
public:
    virtual ~_DDL_DynamicGathering() {}
    Buffer unk_2C;
};
class DynamicGathering : public _DDL_DynamicGathering {
public:
    virtual ~DynamicGathering();
    String unk_4C;
};
DynamicGathering::~DynamicGathering() {}
}}
