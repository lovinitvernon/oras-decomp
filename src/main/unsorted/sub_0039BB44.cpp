// file: src/main/unsorted/_d0s_code.bin_0039BB44.cpp
// file: src/main/unsorted/_ZN3gfl3grp3g3d8H3dModelD0Ev__0x0039BB44.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x0039BB44 _ZN3gfl3grp3g3d8H3dModelD0Ev set=fpreg
extern "C" void sub_0039AED4(void* self);
extern "C" void sub_0037A420(void* list, void* item);
struct Unk_Lists { u8 pad_0[52]; void* list; };
extern "C" Unk_Lists* data_0062F82C;
namespace gfl { namespace grp { namespace g3d {
class H3dModel { public: virtual ~H3dModel(); };
H3dModel::~H3dModel() {
    sub_0039AED4(this);
    sub_0037A420(data_0062F82C->list, this);
}
} } }
