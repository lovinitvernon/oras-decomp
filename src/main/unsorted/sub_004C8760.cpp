// file: src/main/unsorted/sub_004C8760.cpp
//! 0x004C8760 sub_004C8760
#include "types.h"
// ReadStick. Sample layout and axis conversion are guesses.
struct StickSample {
    u8 unk_0[0xC];
    s16 x;
    s16 y;
};
extern "C" f32 sub_002021A8(void* reader, s32 coordinate);
namespace gfl { namespace ui {
class CTR_Stick {
public:
    virtual ~CTR_Stick();
    void* reader;
    StickSample* sample;
    void sub_004C8760(f32* axes);
};
void CTR_Stick::sub_004C8760(f32* axes) {
    axes[0] = sub_002021A8(reader, sample->x);
    axes[1] = sub_002021A8(reader, sample->y);
}
}}
