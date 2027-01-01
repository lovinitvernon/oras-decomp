// file: src/main/unsorted/f_DllBattle_00045A28__DllBattle_0x00045A28.cpp
#include "types.h"
//! DllBattle:0x00045A28 f_DllBattle_00045A28
// Turns the command wheel one step further. All names are guesses.
struct Unk_Debug { u8 pad_0[0x64]; u32 line; };
class Unk_Shown {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void SetPlace(f32 x, f32 y, f32 z);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void SetTurn(f32 turn);
};
template <int N> class Unk_Slots : public Unk_Slots<N - 1> { public: virtual void Slot(char (&)[N]); };
template <> class Unk_Slots<0> {};
class Unk_Wheel : public Unk_Slots<55> {
public:
    virtual bool IsDone();
    virtual void vfE0(); virtual void vfE4(); virtual void vfE8(); virtual void vfEC();
    virtual void vfF0(); virtual void vfF4(); virtual void vfF8(); virtual void vfFC();
    virtual void vf100(); virtual void vf104(); virtual void vf108(); virtual void vf10C();
    virtual void vf110(); virtual void vf114(); virtual void vf118(); virtual void vf11C();
    virtual void vf120(); virtual void vf124(); virtual void vf128(); virtual void vf12C();
    virtual void vf130();
    virtual void Finish();
    u8 pad_4[0xFC];
    Unk_Shown* plates[29];
    Unk_Shown* left;
    Unk_Shown* right;
    u8 pad_17C[0x14];
    void* camera;
    u8 pad_194[0x524];
    s32 time;
    u8 pad_6BC[0x10];
    u8 side;
    u8 pad_6CD[0x59];
    u8 way;
    u8 pad_727;
    f32 turn;
};
extern "C" {
extern Unk_Debug data_DllBattle_00109364;
void f_DllBattle_00001240(f32* sine, f32* cosine, f32 angle);
void f_DllBattle_0005E9B0(Unk_Wheel* me, u8 from, u8 to);
void f_DllBattle_0005E970(void* camera, u8 at);
}
struct Unk_Flat { Unk_Flat(f32 ax, f32 az) : x(ax), z(az) {} f32 x; f32 z;
    void Turn(f32 angle) {
        f32 sine, cosine;
        f_DllBattle_00001240(&sine, &cosine, angle);
        f32 newX = z * sine + x * cosine;
        f32 newZ = z * cosine - x * sine;
        x = newX;
        z = newZ;
    }
};
static void Turn(f32 x, f32 z, f32 angle, f32& toX, f32& toZ) {
    Unk_Flat at(x, z);
    at.Turn(angle);
    toX = at.x;
    toZ = at.z;
}
static f32 Radians(s32 degrees) { return degrees * 0.017453292f; }
static void SetLine3(const u32& line) {
    if (data_DllBattle_00109364.line != line) {
        data_DllBattle_00109364.line = line;
    }
}
static f32 GetAngle(const Unk_Wheel* me, s32 at) {
    u8 way = me->way;
    s32 time = me->time;
    f32 angle = at;
    f32 by = time;
    return (way == 1 ? by + angle : angle - by) * (256.0f / 360.0f);
}
static void Stop(Unk_Wheel* me) {
    if (me->side == 0) {
        if (me->way == 2) {
            f_DllBattle_0005E9B0(me, 0, 4);
            f_DllBattle_0005E9B0(me, 2, 4);
        } else {
            f_DllBattle_0005E9B0(me, 0, 2);
            f_DllBattle_0005E9B0(me, 4, 2);
        }
        f_DllBattle_0005E970(me->camera, 0);
        f_DllBattle_0005E970(me->camera, 2);
        f_DllBattle_0005E970(me->camera, 4);
    } else {
        if (me->way == 2) {
            f_DllBattle_0005E9B0(me, 1, 5);
            f_DllBattle_0005E9B0(me, 3, 5);
        } else {
            f_DllBattle_0005E9B0(me, 1, 3);
            f_DllBattle_0005E9B0(me, 5, 3);
        }
        f_DllBattle_0005E970(me->camera, 1);
        f_DllBattle_0005E970(me->camera, 3);
        f_DllBattle_0005E970(me->camera, 5);
    }
}
static f32 GetTurn(const Unk_Wheel* me) {
    f32 turn;
    if (me->way == 1) {
        turn = Radians(-me->time);
    } else {
        turn = Radians(me->time);
    }
    return turn;
}
static void ShowTurn(Unk_Wheel* me) {
    f32 turn = GetTurn(me);
    f32 from = me->turn;
    if (me->side == 0) {
        me->left->SetTurn(from + turn);
    } else {
        me->right->SetTurn(from + turn);
    }
}
extern "C" bool f_DllBattle_00045A28(Unk_Wheel* me) {
    SetLine3(0x14C1);
    if (me->IsDone()) {
        return true;
    }
    for (s32 i = 0; i < 3; i++) {
        f32 x;
        f32 z;
        s32 turned = -(i * 120);
        Turn(-196.3f, 0.0f, GetAngle(me, turned), x, z);
        x += 446.3f;
        u8 at = me->side + i * 2;
        if (me->side == 1) {
            x = -x;
            z = -z;
        }
        me->plates[at]->SetPlace(z, 0.0f, x);
    }
    ShowTurn(me);
    me->time += 6;
    if (me->time > 120) {
        Stop(me);
        me->Finish();
        return true;
    }
    return false;
}
