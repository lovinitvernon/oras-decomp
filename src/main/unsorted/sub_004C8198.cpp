// file: src/main/unsorted/sub_004C8198.cpp
//! 0x004C8198 sub_004C8198
#include "types.h"
// Device, sample and output layouts are guesses.
struct Device;
struct Sample { s16 x, y, z; };
struct Values { s32 x, y, z; };
struct Vec3 { f32 x, y, z; };
struct Reading {
    bool valid;
    Vec3 raw;
    Values acceleration;
};
extern "C" bool sub_0020230C(Device*, Sample*);
extern "C" void sub_0020243C(Device*, Values*, u32, Sample*, s32);
namespace gfl { namespace ui {
class CTR_Accelerometer {
public:
    virtual ~CTR_Accelerometer();
    Device* device;
    Sample* sample;
    void sub_004C8198(void* data);
};
void CTR_Accelerometer::sub_004C8198(void* data) {
    bool valid = sub_0020230C(device, sample);
    Reading* out = static_cast<Reading*>(data);
    out->valid = valid;
    out->raw.x = sample->x;
    out->raw.y = sample->y;
    out->raw.z = sample->z;
    Values acceleration;
    sub_0020243C(device, &acceleration, 1, sample, -1);
    out->acceleration.x = acceleration.x;
    out->acceleration.y = acceleration.y;
    out->acceleration.z = acceleration.z;
}
}}
