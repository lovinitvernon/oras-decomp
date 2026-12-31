// file: src/main/unsorted/sub_00252D4C.cpp
//! 0x00252D4C _ZN2nn3nex17CTRHttpConnection4vf21Ev
#include "types.h"
extern "C" u32 sub_002CCB18(void* p);
namespace nn { namespace nex {
class CTRHttpConnection {
public:
    virtual bool vf21();
    u8 pad_4[0x34];
    u8 unk_38[0x1024];
};
bool CTRHttpConnection::vf21() {
    bool b = sub_002CCB18(unk_38) >> 31;
    return !b;
}
} }
