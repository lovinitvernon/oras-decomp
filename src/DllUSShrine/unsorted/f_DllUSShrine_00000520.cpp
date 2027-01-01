// file: src/main/unsorted/f_DllUSShrine_00000520_study.cpp
//! DllUSShrine:0x00000520 FieldUniqueSequenceShrineC2EP7Context set=fpreg
#include "types.h"
// Types and field names are guesses.
struct Context { u32 unknown; void* heap; u32 data[2]; void* field; };
extern "C" void* f_DllUSShrine_000001B0(u32, void*);
extern const char data_DllUSShrine_00001000[];
static inline void* operator new(unsigned int size, void* heap) throw() {
    return f_DllUSShrine_000001B0(size, heap);
}
struct t_DllUSShrine_00000218 {
    t_DllUSShrine_00000218(void*, void*, int, const char*, int);
    u8 data[0x40];
};
namespace field {
struct FieldUniqueSequence {
    FieldUniqueSequence(Context* ctx) : context(ctx) {}
    virtual ~FieldUniqueSequence() {}
    Context* context;
};
struct FieldUniqueSequenceShrine : FieldUniqueSequence {
    FieldUniqueSequenceShrine(Context*);
    virtual ~FieldUniqueSequenceShrine();
    Context* owner;
    t_DllUSShrine_00000218* resource;
    void* first;
    void* second;
    void* third;
    int state;
};
FieldUniqueSequenceShrine::FieldUniqueSequenceShrine(Context* ctx)
    : FieldUniqueSequence(ctx), owner(ctx), state(0) {
    third = 0;
    void* heap = ctx->heap;
    void* field = ctx->field;
    resource = new(heap) t_DllUSShrine_00000218(heap, field, 6, data_DllUSShrine_00001000, 8);
}
}
