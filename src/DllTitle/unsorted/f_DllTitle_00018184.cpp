// file: src/main/unsorted/f_DllTitle_00018184__DllTitle_0x00018184.cpp
#include "types.h"
// The title screen's own loop: sets the scene up, waits for a press or for the time to run out, and ends.
// All names are guesses; only the offsets come from the game.
//! DllTitle:0x00018184 f_DllTitle_00018184
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct Unk_View {
    u8 unk_0[4];
    void* heap;
    u8 unk_8[0x10];
};
class t_DllTitle_000005A0 : public Unk_Owned { public: t_DllTitle_000005A0(void* heap); u32 unk_4[2]; };
class t_DllTitle_00000748 : public Unk_Owned { public: t_DllTitle_00000748(); u32 unk_4[0x12]; };
class t_DllTitle_00000750 : public Unk_Owned { public: t_DllTitle_00000750(Unk_View* view); u32 unk_4[0xF]; };
struct Unk_Title {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    void* unk_1C;
    void* unk_20;
    t_DllTitle_000005A0* unk_24;
    t_DllTitle_000005A0* unk_28;
    Unk_View unk_2C;
    t_DllTitle_00000750* unk_44;
    t_DllTitle_00000748* unk_48;
    u32 unk_4C;
    u32 unk_50;
    u8 unk_54[0xC];
    void* unk_60;
    void* unk_64;
    u8 unk_68[8];
    u32 unk_70;
    u32 unk_74;
    bool unk_78;
    u8 unk_79[0x17];
    u32 unk_90;
    u32 unk_94;
    s32 unk_98;
    s32 unk_9C;
    u32 unk_A0;
    bool unk_A4;
};
extern "C" {
void* f_DllTitle_000005A8();
void* f_DllTitle_000005B0(void*);
void* f_DllTitle_000005B8(void*, u32);
void* f_DllTitle_00000710(void*, u32);
void* f_DllTitle_00000718(void*, u32);
void* f_DllTitle_00000720(void*, u32);
void* f_DllTitle_00000598(u32, void*);
void* f_DllTitle_000005C0(void*);
void f_DllTitle_00000728(void*, void*);
void f_DllTitle_000005C8(void*, void*);
void f_DllTitle_00000730(void*, void*);
void f_DllTitle_00000738(void*, u32);
void f_DllTitle_00000740(Unk_View*, void*, void*, void*, void*);
void f_DllTitle_00000758(void*, Unk_View*, u32, u32);
void f_DllTitle_00000760(void*, Unk_View*, u32, u32, u32);
void f_DllTitle_000175D8(Unk_Title*);
void f_DllTitle_00000768(void*, u32, u32, u32, s32);
bool f_DllTitle_00000770(void*);
void f_DllTitle_00000778(void*);
void f_DllTitle_00000780(u32, u32, u32, u32, u32);
void f_DllTitle_00000788(u32, u32, f32);
void f_DllTitle_00000790(u32);
void f_DllTitle_00011778(Unk_Title*);
bool f_DllTitle_00000798(void*);
bool f_DllTitle_000007A0(u32);
bool f_DllTitle_00000550(void*, u32, u32);
bool f_DllTitle_000007A8(void*, u32, u32);
void f_DllTitle_000007B0(u32, u32, s32, u32);
void f_DllTitle_000007B8(u32);
bool f_DllTitle_00000528();
bool f_DllTitle_000007C0(u32);
void f_DllTitle_000007C8(void*);
void f_DllTitle_00017EA8(Unk_Title*);
void f_DllTitle_000007D0(void*);
void f_DllTitle_000007D8(void*);
void f_DllTitle_000007E0(Unk_View*);
void f_DllTitle_000007E8(void*, u32);
bool f_DllTitle_000007F0(void*);
void f_DllTitle_000007F8();
void f_DllTitle_00000568(void*);
bool f_DllTitle_00000800();
}
inline void* operator new(u32 size, void* heap) throw() {
    return f_DllTitle_00000598(size, heap);
}
static bool IsOver(Unk_Title* me) {
    return me->unk_A4;
}
static void Step(Unk_Title* me) {
    me->unk_70++;
}
static void StepWith(u32& to, u32 value, u32& step) {
    to = value;
    step++;
}
static void Start(Unk_Title* me, const bool& on) {
    me->unk_78 = on;
    me->unk_70++;
}
static void RaiseBoth(Unk_Title* me) {
    me->unk_98 = me->unk_98 > 0xBD6 ? me->unk_98 : 0xBD6;
    me->unk_9C = me->unk_9C > 0xD7A ? me->unk_9C : 0xD7A;
}
static t_DllTitle_00000748* MakeTool(void* const& heap) {
    return new (heap) t_DllTitle_00000748();
}
static t_DllTitle_000005A0* MakeHeap(void** heap) {
    return new (*heap) t_DllTitle_000005A0(*heap);
}
static t_DllTitle_00000750* MakeScene(void* const& heap, Unk_Title* me) {
    return new (heap) t_DllTitle_00000750(&me->unk_2C);
}
static void Load(void* const& sound, u32 id, s32 last) {
    f_DllTitle_00000768(sound, 0xA2, id, 0, last);
}
static void PlayStart() {
    f_DllTitle_00000780(0, 0x17E, 1, 0, 0);
    f_DllTitle_00000788(0, 0, 0.7f);
}
static u32 GetNext(Unk_Title* me) {
    if (f_DllTitle_00000550(me->unk_18, 0x10, 0) || f_DllTitle_00000550(me->unk_18, 0x1000, 0)) {
        PlayStart();
        return 2;
    }
    if (f_DllTitle_000007A8(me->unk_18, 4, 0) && f_DllTitle_000007A8(me->unk_18, 0x20, 0)
        && f_DllTitle_000007A8(me->unk_18, 0x40, 0)) {
        f_DllTitle_000007B0(0x60001, 0, -1, 0);
        return 3;
    }
    if (me->unk_98 > 0xBEA && me->unk_A4) {
        return 2;
    }
    return 0;
}
extern "C" u32 f_DllTitle_00018184(Unk_Title* me) {
    switch (me->unk_70) {
    case 0:
        me->unk_78 = false;
        me->unk_20 = 0;
        me->unk_24 = 0;
        me->unk_28 = 0;
        me->unk_44 = 0;
        me->unk_48 = 0;
        me->unk_4C = 0;
        me->unk_50 = 0;
        me->unk_60 = 0;
        me->unk_64 = 0;
        me->unk_C = 0;
        me->unk_10 = 0;
        me->unk_14 = 0;
        me->unk_18 = 0;
        me->unk_1C = 0;
        me->unk_74 = 0;
        me->unk_90 = 0;
        me->unk_C = f_DllTitle_000005B0(f_DllTitle_000005A8());
        me->unk_18 = f_DllTitle_000005B8(me->unk_C, 0);
        me->unk_10 = f_DllTitle_00000710(me->unk_C, 0);
        me->unk_14 = f_DllTitle_00000718(me->unk_C, 0);
        me->unk_1C = f_DllTitle_00000720(me->unk_C, 0);
        me->unk_24 = MakeHeap(&me->unk_4);
        me->unk_28 = MakeHeap(&me->unk_8);
        me->unk_20 = f_DllTitle_000005C0(f_DllTitle_000005A8());
        f_DllTitle_00000728(me->unk_24, me->unk_28);
        f_DllTitle_000005C8(me->unk_20, me->unk_28);
        f_DllTitle_00000730(me->unk_20, me->unk_28);
        f_DllTitle_00000738(me->unk_20, 1);
        f_DllTitle_00000740(&me->unk_2C, me->unk_4, me->unk_8, me->unk_24, me->unk_28);
        me->unk_48 = MakeTool(me->unk_2C.heap);
        me->unk_44 = MakeScene(me->unk_2C.heap, me);
        f_DllTitle_00000758(me->unk_44, &me->unk_2C, 0x80, 10);
        f_DllTitle_00000760(me->unk_44, &me->unk_2C, 1, 0, 0);
        f_DllTitle_000175D8(me);
        Load(me->unk_60, 3, -1);
        if (!me->unk_A4) {
            Load(me->unk_64, 0x56, -1);
        }
        Step(me);
        break;
    case 1:
        if (f_DllTitle_00000770(me->unk_60) && f_DllTitle_00000770(me->unk_64)) {
            f_DllTitle_00000778(me->unk_60);
            f_DllTitle_00000778(me->unk_64);
            if (me->unk_A4) {
                PlayStart();
            }
            f_DllTitle_00000790(2);
            Start(me, true);
        }
        break;
    case 2:
        f_DllTitle_00011778(me);
        if (IsOver(me) || (f_DllTitle_00000798(me->unk_60) && f_DllTitle_00000798(me->unk_64) && f_DllTitle_000007A0(0x10000))) {
            me->unk_70++;
        }
        break;
    case 3: {
        f_DllTitle_00011778(me);
        me->unk_74 = GetNext(me);
        if (me->unk_74 != 0) {
            RaiseBoth(me);
            f_DllTitle_000007B8(0x3C);
            me->unk_70++;
        } else if (!f_DllTitle_000007A0(0x10000) && !me->unk_A4) {
            StepWith(me->unk_74, 4, me->unk_70);
        }
        break;
    }
    case 4:
        f_DllTitle_00011778(me);
        me->unk_70++;
        break;
    case 5:
        f_DllTitle_00011778(me);
        if (f_DllTitle_00000528() && f_DllTitle_000007C0(0)) {
            me->unk_70++;
        }
        break;
    case 6:
        me->unk_78 = false;
        f_DllTitle_000007C8(me->unk_60);
        f_DllTitle_000007C8(me->unk_64);
        me->unk_70++;
        break;
    case 7:
        f_DllTitle_00017EA8(me);
        f_DllTitle_000007D0(me->unk_44);
        f_DllTitle_000007D8(me->unk_44);
        delete me->unk_44;
        delete me->unk_48;
        f_DllTitle_000007E0(&me->unk_2C);
        f_DllTitle_000007E8(me->unk_20, 1);
        me->unk_70++;
        break;
    case 8:
        if (me->unk_20 != 0) {
            if (!f_DllTitle_000007F0(me->unk_20)) {
                break;
            }
            f_DllTitle_000007F8();
            f_DllTitle_00000568(me->unk_20);
            delete me->unk_28;
            delete me->unk_24;
            me->unk_20 = 0;
        }
        if (!f_DllTitle_00000800()) {
            me->unk_70 = 0;
            return me->unk_74;
        }
        break;
    }
    return 0;
}
