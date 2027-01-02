// file: src/main/unsorted/ct_00264A44.cpp
#include "types.h"
extern "C" bool sub_001713D0(void* self);
extern "C" u32 sub_002058B0(void* a, void* b);
extern "C" void sub_001609E0(void* memory);
class sub_00226E30 {
public:
    virtual ~sub_00226E30();
    static void operator delete(void* memory) { sub_001609E0(memory); }
    u32 unk_4;
    void* unk_8;
    u8 unk_C;
    u8 unk_D;
    u8 pad_E[2];
};
namespace nn { namespace nex {
class ClientProtocol {
public:
    virtual ~ClientProtocol();
    u8 pad_4[0x40];
};
class SubscriptionClient : public ::sub_00226E30 {
public:
    virtual ~SubscriptionClient();
    ClientProtocol field_10;
};
//! 0x00264A44 _ZN2nn3nex18SubscriptionClientD0Ev set=fpreg
static inline void Inner(SubscriptionClient* self) {
    if (sub_001713D0(self)) {
        if (sub_002058B0(self, &self->field_10)) {
            self->unk_D = 0;
        }
    }
}
SubscriptionClient::~SubscriptionClient() {
    if (unk_D) {
        Inner(this);
    }
}
}}
