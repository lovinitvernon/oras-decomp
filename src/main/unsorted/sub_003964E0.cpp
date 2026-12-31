// file: src/main/unsorted/_d0s_code.bin_003964E0.cpp
// file: src/main/unsorted/_ZN3gfl3grp3g3d7TextureD0Ev__0x003964E0.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! 0x003964E0 _ZN3gfl3grp3g3d7TextureD0Ev set=fpreg
extern "C" void sub_00396368(void* self);
extern "C" void sub_0037A420(void* list, void* item);
struct Unk_Lists { u8 pad_0[16]; void* list; };
extern "C" Unk_Lists* data_0062F82C;
namespace gfl { namespace grp { namespace g3d {
class Texture { public: virtual ~Texture(); };
Texture::~Texture() {
    sub_00396368(this);
    sub_0037A420(data_0062F82C->list, this);
}
} } }
