// file: src/main/unsorted/ct_2135B8_final.cpp
#include "types.h"
extern "C" bool sub_001713D0(void* self);
extern "C" u32 sub_002058B0(void* a, void* b);
class sub_00226E30 {
public:
    virtual ~sub_00226E30();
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
class RatingClient : public ::sub_00226E30 {
public:
    virtual ~RatingClient();
    ClientProtocol field_10;
};
//! 0x002135B8 _ZN2nn3nex12RatingClientD1Ev
static inline void Inner(RatingClient* self) {
    if (sub_001713D0(self)) {
        if (sub_002058B0(self, &self->field_10)) {
            self->unk_D = 0;
        }
    }
}
RatingClient::~RatingClient() {
    if (unk_D) {
        Inner(this);
    }
}
}}
