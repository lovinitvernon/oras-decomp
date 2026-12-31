// file: src/main/unsorted/_d0s_code.bin_00498D34.cpp
// file: src/main/unsorted/_ZN9xy_system8dress_up17DressUpIModelCoreD0Ev__0x00498D34.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! 0x00498D34 _ZN9xy_system8dress_up17DressUpIModelCoreD0Ev
struct Unk_Value { u32 value; Unk_Value() : value(0) { } };
namespace xy_system { namespace dress_up {
class DressUpIModelCore { public: virtual ~DressUpIModelCore(); u32 unk_4[2]; Unk_Value m_value; };
DressUpIModelCore::~DressUpIModelCore() { m_value = Unk_Value(); }
} }
