// file: src/main/unsorted/sub_004C8790.cpp
#include "types.h"

extern "C" u32 sub_002C8A68(u8 mode);

namespace gfl {
namespace ui {

struct StickData {
    u8 unk_0[0x18];
    u8 mode;
};

class CTR_Stick {
public:
    virtual ~CTR_Stick();
    StickData *field_4;
    u32 vf6();
};

//! 0x004C8790 _ZN3gfl2ui9CTR_Stick3vf6Ev
u32 CTR_Stick::vf6() {
    switch (sub_002C8A68(field_4->mode)) {
    case 0:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    default:
        return 0;
    }
}

}  // namespace ui
}  // namespace gfl
