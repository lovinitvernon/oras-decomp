// file: src/main/unsorted/sub_0040570C__0x0040570C.cpp
#include "types.h"
// Takes down the parts of a screen's system step by step, as far as asked. All names are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct t_0019C938 { ~t_0019C938(); };
struct t_0019C948 { ~t_0019C948(); };
struct t_0019C958 { ~t_0019C958(); };
struct t_0019C968 { ~t_0019C968(); };
struct t_0019C970 { ~t_0019C970(); void* first; };
struct t_00395B48 { ~t_00395B48(); };
struct t_003724A0 { ~t_003724A0(); };
struct t_001EF26C { ~t_001EF26C(); };
struct Unk_Slots40570C {
    u8 unk_0[0x14];
    void* unk_14[4];
    u8 unk_24[0x24];
    u32 unk_48;
    u32 unk_4C;
    Unk_Owned* unk_50;
    Unk_Owned* unk_54;
};
struct Unk_System40570C {
    u8 unk_0[4];
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    void* unk_8;
    void* unk_C;
    u8 unk_10[4];
    void* unk_14;
    void* unk_18;
    u8 unk_1C[0x20];
    Unk_Owned* unk_3C;
    t_001EF26C* unk_40;
    t_00395B48* unk_44;
    Unk_Owned* unk_48;
    t_003724A0* unk_4C[2];
    Unk_Slots40570C* unk_54;
    t_0019C970* unk_58;
    t_0019C938* unk_5C;
    u32 unk_60;
    u8 unk_64[0x14];
    void* unk_78;
    u8 unk_7C[4];
    void* unk_80;
    u8 unk_84[4];
    t_0019C968* unk_88;
    t_0019C958* unk_8C;
    t_0019C948* unk_90;
    void* unk_94[3];
};
extern "C" {
void sub_0014EA9C(u32, u32, u32);
void sub_0019C930(t_0019C938*, u32);
void sub_0044F290(void*);
void sub_0037432C(void*, u32);
void sub_00404F2C(Unk_System40570C*);
void sub_0044F218(void*);
void sub_0019C940(t_0019C948*);
void sub_0019C950(t_0019C958*);
void sub_0019C960(t_0019C968*);
void sub_0038E7C8(Unk_Owned*);
void sub_0038F588(Unk_Owned*);
void sub_0038D060(Unk_Owned*);
void sub_003A3334();
void* sub_00117514(void*);
void sub_00371864(void*);
void sub_00404854(Unk_System40570C*);
u32 sub_0011FCC4(u32);
u32 sub_0041951C(u32);
void* sub_0010E060(void*);
void sub_00139DA4(void*);
bool sub_001234B0(void*, u32);
void sub_0010A350(void*, u32);
void sub_003AA244(void*);
}
//! 0x0040570C sub_0040570C set=fpreg
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static void* GetSlot(Unk_Slots40570C* slots, u32 at) {
    if (at >= 4) {
        sub_0014EA9C(0, 0, 0);
        at = 0;
    }
    return slots->unk_14[at];
}
static void CloseSlots(Unk_System40570C* me, u32 depth) {
    if (depth == 4) {
        return;
    }
    if (me->unk_54 != 0 && me->unk_5C != 0) {
        sub_0019C930(me->unk_5C, 1);
        if (me->unk_60 == 4) {
            for (u32 i = 0; i < 4; i++) {
                void* slot = GetSlot(me->unk_54, 3 - i);
                if (slot != 0) {
                    sub_0044F290(slot);
                }
            }
            me->unk_60 = 0;
        }
        Unk_Slots40570C* slots = me->unk_54;
        if (slots->unk_54 != 0) {
            sub_0037432C(slots->unk_50, 1);
            delete slots->unk_50;
            slots->unk_50 = 0;
            sub_0037432C(slots->unk_54, 1);
            delete slots->unk_54;
            slots->unk_48 = 2;
            slots->unk_54 = 0;
        }
    }
}
static bool HasPanes(const Unk_System40570C* const& me) { return me->unk_4C[0] != 0; }
static void Release(void* heap, const u32& id) {
    if (sub_001234B0(heap, id)) {
        sub_0010A350(heap, id);
    }
}
static void FreeLayers(Unk_System40570C* me, u32 depth) {
    if (depth == 4) {
        return;
    }
    if (depth != 2 && me->unk_54 != 0) {
        sub_00404F2C(me);
        me->unk_54 = 0;
    }
    if (depth < 3 && me->unk_C != 0) {
        if (depth != 1) {
            sub_0044F218(me->unk_C);
        }
        SafeDelete(me->unk_5C);
        sub_0019C940(me->unk_90);
        SafeDelete(me->unk_90);
        sub_0019C950(me->unk_8C);
        delete me->unk_8C;
        me->unk_8C = 0;
        sub_0019C960(me->unk_88);
        delete me->unk_88;
        me->unk_88 = 0;
        me->unk_5 = 0;
        if (me->unk_58->first == 0) {
            delete me->unk_58;
            me->unk_58 = 0;
            sub_0038E7C8(me->unk_48);
            sub_0038F588(me->unk_48);
            sub_0038D060(me->unk_48);
            delete me->unk_48;
            me->unk_48 = 0;
            delete me->unk_44;
            me->unk_44 = 0;
            if (HasPanes(me)) {
                for (u32 i = 0; i < 2; i++) {
                    delete me->unk_4C[i];
                    me->unk_4C[i] = 0;
                }
            }
            sub_003A3334();
            sub_00371864(sub_00117514(me->unk_8));
            sub_00404854(me);
        }
    }
}
extern "C" void sub_0040570C(Unk_System40570C* me, u32 depth) {
    CloseSlots(me, depth);
    FreeLayers(me, depth);
    if (me->unk_4 != 0 && depth < 2 && me->unk_14 != 0) {
        SafeDelete(me->unk_80);
        SafeDelete(me->unk_78);
        SafeDelete(me->unk_40);
        u32 first = sub_0011FCC4(8);
        u32 second = sub_0041951C(8);
        void* heap = sub_0010E060(me->unk_8);
        for (u32 i = 0; i < 3; i++) {
            if (me->unk_94[i] != 0) {
                sub_00139DA4(me->unk_94[i]);
                me->unk_94[i] = 0;
            }
        }
        Release(heap, first);
        Release(heap, second);
        void* system = sub_0010E060(me->unk_8);
        sub_0010A350(system, 0x40);
        sub_0010A350(system, 0xB0);
        delete me->unk_3C;
        me->unk_3C = 0;
        sub_003AA244(me->unk_18);
        me->unk_18 = 0;
        sub_003AA244(me->unk_14);
        me->unk_14 = 0;
        me->unk_4 = 0;
    }
    me->unk_7 = depth;
}
