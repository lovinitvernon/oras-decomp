// file: src/main/unsorted/sub_004118C4__0x004118C4.cpp
#include "types.h"
// Type and field names are guesses; only the offsets are the game's.
//! 0x004118C4 sub_004118C4
typedef long long s64;
typedef unsigned long long Unk_Time;
struct Unk_Rect { s32 left, top, right, bottom; };
extern "C" void sub_0040A64C(void*, u32, u32, u32);
class t_0040A868 {
public:
    t_0040A868(u32 a, u32 b, u32 c) { sub_0040A64C(this, a, b, c); }
    ~t_0040A868();
    u8 pad_0[0x24]; Unk_Rect near; Unk_Rect far; u8 pad_44[4]; s32 most; s32 least; u8 pad_50[0x14]; s32 size;
};
struct Unk_Found { u8 ok; u8 pad_1[7]; Unk_Time stamp; s64 time; bool first; };
extern "C" bool sub_0040A16C(t_0040A868*, u32);
extern "C" s32 sub_004E5250(t_0040A868*);
extern "C" s32 sub_004E5290(t_0040A868*);
extern "C" s32 sub_004B2840(t_0040A868*);
extern "C" s32 sub_004B2870(t_0040A868*);
extern "C" u32 sub_004E60E8(t_0040A868*, Unk_Time*);
extern "C" void sub_0040F3A0(Unk_Time*, const Unk_Time*);
extern "C" void sub_0040F174(Unk_Time*);
extern "C" u32 sub_004118C4(Unk_Found* me, u32 a, u32 b, u32 c, s64 time) {
    t_0040A868 image(a, b, c);
    me->ok = 0;
    me->first = sub_0040A16C(&image, 1);
    if (me->first) {
        if (image.least < image.size) { return 0; }
        if (sub_004E5250(&image) < image.far.left) { return 0; }
        if (image.far.right < sub_004E5250(&image)) { return 0; }
        if (sub_004E5290(&image) < image.far.top) { return 0; }
        if (image.far.bottom < sub_004E5290(&image)) { return 0; }
    } else if (time > 0x32000) {
        return 0;
    }
    if (!sub_0040A16C(&image, 0)) { return 0; }
    if (image.most < image.size || sub_004E5250(&image) < image.near.left || image.near.right < sub_004E5250(&image) || sub_004E5290(&image) < image.near.top || image.near.bottom < sub_004E5290(&image)) { return 0; }
    if (!me->first) {
        s32 width = sub_004B2840(&image);
        s32 height = sub_004B2870(&image);
        if (width < 0xA0 || width > 0x400 || height < 0x78 || height > 0x300) { return 0; }
    }
    Unk_Time stamp = 0;
    if (sub_004E60E8(&image, &stamp)) {
        sub_0040F3A0(&me->stamp, &stamp);
    } else {
        Unk_Time now;
        sub_0040F174(&now);
        me->stamp = now;
    }
    me->ok = 1;
    me->time = time;
    return 1;
}
