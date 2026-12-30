// file: src/main/unsorted/sub_003AA190.cpp
//! 0x003AA190 sub_003AA190
#include "types.h"

// The lower heap delegates to its parent. Member names and parameter types are guesses.
namespace gfl { namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void* block);
    u8 unk_4[0x18];
};
class CtrHeapBase : public GflHeapBase {};
class GflHeapBaseLower : public CtrHeapBase {
public:
    void sub_003AA190(void* block);
    GflHeapBase* parent;
};
void GflHeapBaseLower::sub_003AA190(void* block) {
    parent->vf25(block);
}
}}
