// file: src/main/unsorted/f_DllWazaOboe_00005BD4.cpp
#include "types.h"
// Ends the screen that lets a Pokemon remember a move, one step a call. All names are guesses.
struct t_DllWazaOboe_000007B0 {
    ~t_DllWazaOboe_000007B0();
};
struct t_DllWazaOboe_000007B8 {
    ~t_DllWazaOboe_000007B8();
    u8 unk_0[0x64];
    void* unk_64;
};
struct t_DllWazaOboe_000007D0 {
    ~t_DllWazaOboe_000007D0();
};
struct t_DllWazaOboe_000007D8 {
    ~t_DllWazaOboe_000007D8();
};
struct t_DllWazaOboe_00000698 {
    ~t_DllWazaOboe_00000698();
};
class Unk_Deletable {
public:
    virtual ~Unk_Deletable();
};
struct Unk_View : Unk_Deletable {
    u8 unk_4[0x28];
    void* unk_2C;
};
struct Unk_Oboe {
    u32 unk_0;
    u32 step;
    u8 unk_8[0x18];
    void* unk_20;
    void* unk_24;
    Unk_Deletable* unk_28;
    Unk_Deletable* unk_2C;
    t_DllWazaOboe_000007B8* unk_30;
    t_DllWazaOboe_000007B0* unk_34;
    u8 unk_38[8];
    Unk_Deletable* unk_40;
    Unk_Deletable* unk_44;
    Unk_Deletable* unk_48;
    Unk_Deletable* unk_4C;
    Unk_View* unk_50;
    t_DllWazaOboe_000007D0* unk_54;
    bool unk_58;
    Unk_Deletable* unk_5C;
    t_DllWazaOboe_00000698* unk_60;
    t_DllWazaOboe_000007D8* unk_64;
};
extern "C" {
void f_DllWazaOboe_00000238();
void f_DllWazaOboe_00000258(u32 a, u32 b, u32 c);
void* f_DllWazaOboe_00000398();
void f_DllWazaOboe_00000780(void* a);
void f_DllWazaOboe_00000790(u32 a, u32 b, u32 c, u32 d);
u32 f_DllWazaOboe_00000798();
u32 f_DllWazaOboe_000007A0(void* a);
u32 f_DllWazaOboe_000007A8(void* a);
void f_DllWazaOboe_000007C0(void* a);
void f_DllWazaOboe_000007C8(void* a);
void f_DllWazaOboe_000007E0(void* heap);
void f_DllWazaOboe_000007E8(void* a);
void f_DllWazaOboe_000007F0(void* a);
void f_DllWazaOboe_000027EC(Unk_View* view);
void f_DllWazaOboe_00002F44();
}
static bool Close(Unk_Oboe* me) {
    if (f_DllWazaOboe_00000798()) {
        Unk_View* view = me->unk_50;
        if (f_DllWazaOboe_000007A0(view->unk_2C)) {
            f_DllWazaOboe_000027EC(view);
            return true;
        }
    }
    return false;
}
//! DllWazaOboe:0x00005BD4 f_DllWazaOboe_00005BD4 set=fpreg
extern "C" u32 f_DllWazaOboe_00005BD4(Unk_Oboe* me) {
    if (me->unk_30 != 0) {
        f_DllWazaOboe_00000780(me->unk_30);
    }
    switch (me->step) {
    default:
        f_DllWazaOboe_00000258(0, 0, 0);  // and goes on as step 0
    case 0:
        f_DllWazaOboe_00000790(2, 0, 2, 0);
        me->step++;
        break;
    case 1:
        if (Close(me)) {
            me->step++;
        }
        break;
    case 2:
        if (me->unk_30 == 0 || !f_DllWazaOboe_000007A8(me->unk_30->unk_64)) {
            delete me->unk_50;
            delete me->unk_4C;
            delete me->unk_48;
            delete me->unk_44;
            delete me->unk_40;
            f_DllWazaOboe_00002F44();
            if (me->unk_34 == 0) {
                f_DllWazaOboe_00000258(0, 0, 0);
            }
            delete me->unk_34;
            if (me->unk_30 == 0) {
                f_DllWazaOboe_00000258(0, 0, 0);
            }
            delete me->unk_30;
            if (!me->unk_58) {
                f_DllWazaOboe_000007C0(me->unk_54);
                f_DllWazaOboe_000007C8(me->unk_54);
                if (me->unk_54 != 0) {
                    delete me->unk_54;
                    me->unk_54 = 0;
                }
            }
            if (me->unk_64 != 0) {
                delete me->unk_64;
                me->unk_64 = 0;
            }
            if (me->unk_60 != 0) {
                delete me->unk_60;
                me->unk_60 = 0;
            }
            if (me->unk_5C != 0) {
                delete me->unk_5C;
                me->unk_5C = 0;
            }
            delete me->unk_28;
            delete me->unk_2C;
            f_DllWazaOboe_000007E0(me->unk_20);
            f_DllWazaOboe_000007E0(me->unk_24);
            f_DllWazaOboe_00000238();
            void* unk = f_DllWazaOboe_00000398();
            f_DllWazaOboe_000007E8(unk);
            f_DllWazaOboe_000007F0(unk);
            me->step = 0;
            return 1;
        }
        break;
    }
    return 0;
}
