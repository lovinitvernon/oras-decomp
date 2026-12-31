// file: src/main/unsorted/_d0s_code.bin_00395FB8.cpp
// file: src/main/unsorted/sub_00395F70.cpp
//! 0x00395FB8 _ZN3gfl3grp3g3d7ResAnimD1Ev
#include "types.h"
// Registry and field names are guesses.
struct ResourceLists {
    u8 unk_0[8];
    void* models;
    u8 unk_C[0x18];
    void* animations;
};
extern "C" ResourceLists* data_0062F82C;
extern "C" void sub_0037A420(void* list, void* item);
namespace gfl { namespace grp { namespace g3d {
class ResAnim {
public:
    virtual ~ResAnim();
    u8 unk_4[0x19];
    bool active;
    u8 unk_1E[2];
    void* resource;
    void Clear() {
        resource = 0;
        active = false;
    }
};
ResAnim::~ResAnim() {
    Clear();
    sub_0037A420(data_0062F82C->animations, this);
}
}}}
