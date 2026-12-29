// file: src/DllField/field/subscreen/pss/subproc/PssSubProcConnectWifi/f_DllField_000B6F54.cpp
#include "types.h"
// Every name is a guess: only the offsets, the values and the calls are the game's.
//! DllField:0x000B6F54 f_DllField_000B6F54 set=fpreg
class Unk_Heap;
extern "C" void* memset(void*, int, unsigned int);
class Unk_Opened {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08(void* a0);
};
struct Unk_OpenParam {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10;
    u8 pad_11[0x17];
    u32 unk_28;
    u32 unk_2C[3];
};
struct Unk_Game { u8 pad_0[0x1AC]; void* unk_1AC; };
struct Unk_From { u8 pad_0[0x1C]; Unk_Game* unk_1C; u8 pad_20[4]; void* unk_24; };
struct Unk_Page {
    u8 pad_0[0x18];
    Unk_From* unk_18;
    void* unk_1C;
    Unk_Opened* unk_20;
    u8 pad_24[4];
    Unk_OpenParam* unk_28;
    void* unk_2C;
    u8 pad_30[8];
    u8 unk_38;
    u8 unk_39;
    f32 unk_3C;
    void* unk_40;
    void* unk_44;
    void* unk_48;
    void* unk_4C;
    void* unk_50;
    s8 unk_54;
    u32 unk_58;
    u32 unk_5C;
    u8 unk_60;
};
extern "C" {
void* f_DllField_00070CA8(void* a0, void* a1, u32 a2, u32 a3, void* a4);
bool f_DllField_00003A70(u32 a0);
void f_DllField_00003A78(u32 a0);
Unk_Heap* f_DllField_00000278(u32 a0);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
void* f_DllField_00000200(u32 a0);
void f_DllField_000704D8(Unk_Page* a0);
bool f_DllField_00003B88();
Unk_Opened* f_DllField_00003C78(void* a0, Unk_OpenParam* a1);
void f_DllField_000B67CC(Unk_Page* a0, s32 a1);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
class t_DllField_00000208 {
public:
    t_DllField_00000208(void* from, u32 file, Unk_Heap* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};
class t_DllField_00003E10 {
public:
    t_DllField_00003E10(Unk_Heap* heap);
    u8 unk_0[0x28];
};
class t_DllField_00005210 {
public:
    t_DllField_00005210(u32 a, u32 b);
    u8 unk_0[0x50];
};
static void Set(Unk_Page* me, u8 kind, f32 rate) {
    me->unk_38 = kind;
    me->unk_3C = rate;
}
struct Unk_Ask { u32 a4; f32 a5; };
extern "C" Unk_Page* f_DllField_000B6F54(Unk_Page* me, u8 kind, void* a2, u32 a3, Unk_Ask ask, void* a6, u32 a7, bool a8) {
    f_DllField_00070CA8(me, a2, ask.a4, a3, a6);
    if (!f_DllField_00003A70(1)) {
        f_DllField_00003A78(1);
    }
    Unk_Heap* heap = f_DllField_00000278(0xED);
    Unk_Heap* data = f_DllField_00000278(0xEE);
    Set(me, kind, ask.a5);
    me->unk_40 = new (heap) t_DllField_00000208(f_DllField_00000200(8), 0x43, data, 1, 5);
    me->unk_44 = new (heap) t_DllField_00003E10(heap);
    Unk_From* from = me->unk_18;
    me->unk_4C = from->unk_1C->unk_1AC;
    me->unk_50 = from->unk_24;
    me->unk_54 = kind != 0;
    me->unk_58 = 0;
    me->unk_60 = a7;
    if (a8 != 0 && me->unk_54 != 0) {
        me->unk_48 = new (f_DllField_00000278(0xD)) t_DllField_00005210(2, 0);
        f_DllField_000704D8(me);
    } else if (me->unk_54 == 0 && f_DllField_00003B88()) {
        Unk_OpenParam* param = me->unk_28;
        memset(param, 0, sizeof(Unk_OpenParam));
        param->unk_4 = me->unk_2C;
        param->unk_8 = me->unk_40;
        param->unk_C = me->unk_44;
        param->unk_10 = 3;
        param->unk_28 = 0xC;
        me->unk_20 = f_DllField_00003C78(me->unk_1C, param);
        me->unk_20->vf08(me->unk_1C);
        me->unk_39 = 0;
    } else {
        f_DllField_000B67CC(me, me->unk_54);
    }
    return me;
}
