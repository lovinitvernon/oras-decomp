// file: src/main/unsorted/sub_003AA12C.cpp
//! 0x003AA12C sub_003AA12C
#include "types.h"

// The lower heap delegates to its parent. Member names and parameter types are guesses.
namespace gfl { namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase();

    virtual void vf2(u32 first, u32 second);
    u8 unk_4[0x18];
};
class CtrHeapBase : public GflHeapBase {};
class GflHeapBaseLower : public CtrHeapBase {
public:
    void sub_003AA12C(u32 first, u32 second);
    GflHeapBase* parent;
};
void GflHeapBaseLower::sub_003AA12C(u32 first, u32 second) {
    parent->vf2(first, second);
}
}}
