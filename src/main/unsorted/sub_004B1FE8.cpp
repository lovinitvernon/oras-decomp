// file: src/main/unsorted/sub_004B1FE8.cpp
//! 0x004B1FE8 sub_004B1FE8
#include "types.h"
namespace nn { namespace nex {
class RootObject { public: static void* operator new(unsigned int); };
class Data : public RootObject { public: virtual ~Data(); Data() {} };
} }
extern "C" nn::nex::Data* sub_004B1FE8() { return new nn::nex::Data(); }
