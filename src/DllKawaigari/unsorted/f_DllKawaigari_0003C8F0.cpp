// file: src/main/unsorted/f_DllKawaigari_0003C8F0__DllKawaigari_0x0003C8F0.cpp
#include "types.h"
// Takes down the scene of the petting game. All names are guesses; only the offsets come from the game.
//! DllKawaigari:0x0003C8F0 f_DllKawaigari_0003C8F0 set=fpreg
struct Unk_Owned {
    virtual ~Unk_Owned();
};
class t_DllKawaigari_00000788 { public: ~t_DllKawaigari_00000788(); u32 unk_0; };
class t_DllKawaigari_00000798 { public: ~t_DllKawaigari_00000798(); u32 unk_0; };
class t_DllKawaigari_000007A0 { public: ~t_DllKawaigari_000007A0(); u32 unk_0; };
class t_0039E1B8 { public: ~t_0039E1B8(); u32 unk_0; };
class Unk_Resources {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(void* resource);
    virtual void vf10();
    virtual void vf14();
    virtual bool vf18();
    Unk_Resources* unk_4;
};
struct Unk_Sound { u32 unk_0; void* unk_4; u8 unk_8[8]; u8 unk_10; };
struct Unk_Shared { Unk_Sound* unk_0; u8 unk_4[0xC]; Unk_Owned* unk_10; };
struct Unk_Scene3C8F0 {
    u32 unk_0;
    Unk_Resources* unk_4;
    Unk_Owned* unk_8;
    void* unk_C;
    t_DllKawaigari_000007A0* unk_10;
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C;
    t_0039E1B8* unk_20;
    Unk_Owned* unk_24;
    t_DllKawaigari_00000798* unk_28;
    Unk_Owned* unk_2C[5];
    Unk_Owned* unk_40[10];
    Unk_Owned* unk_68;
    t_0039E1B8* unk_6C[2];
    void* unk_74[2][6];
    t_0039E1B8* unk_A4;
    Unk_Owned* unk_A8[8];
    Unk_Owned* unk_C8[8];
    Unk_Owned* unk_E8;
    Unk_Owned* unk_EC;
    Unk_Owned* unk_F0;
    t_DllKawaigari_00000788* unk_F4;
    Unk_Owned* unk_F8;
    u8 unk_FC[8];
    u32 unk_104;
    u8 unk_108[0x20];
    void* unk_128[2];
    u8 unk_130[0xC];
    u8 unk_13C;
};
extern "C" {
extern Unk_Shared data_DllKawaigari_0010CD64;
void f_DllKawaigari_00000748(void*, u32, u32, f32, f32);
u32 f_DllKawaigari_00000688(u32);
u32 f_DllKawaigari_00000680(u32);
void f_DllKawaigari_00000750();
void f_DllKawaigari_00000758();
void f_DllKawaigari_00000760();
void f_DllKawaigari_00000480(void*);
void f_DllKawaigari_000006B0(void*, void*, u32, s32);
void f_DllKawaigari_000006B8(void*, void*);
void f_DllKawaigari_00000768(void*);
void f_DllKawaigari_00000770(void*);
void f_DllKawaigari_00000778(void*);
void f_DllKawaigari_00000780(void*);
void f_DllKawaigari_00000790(void*);
void f_DllKawaigari_000007A8();
void f_DllKawaigari_000007B0(void*);
void f_DllKawaigari_000004A0(const char*);
}
struct Unk_SoundOwner : Unk_Sound {
    ~Unk_SoundOwner() {
        f_DllKawaigari_00000688(0);
        f_DllKawaigari_00000680(unk_10);
        f_DllKawaigari_00000750();
        f_DllKawaigari_00000758();
        f_DllKawaigari_00000760();
        f_DllKawaigari_00000480(unk_4);
    }
};
static void EndSound() {
    delete static_cast<Unk_SoundOwner*>(data_DllKawaigari_0010CD64.unk_0);
    data_DllKawaigari_0010CD64.unk_0 = 0;
}
static void EndNext(Unk_Scene3C8F0* me) {
    u32 next = 1 - me->unk_13C;
    if (me->unk_6C[next] != 0) {
        delete[] me->unk_6C[next];
        me->unk_6C[next] = 0;
    }
    for (s32 i = 0; i < 6; i++) {
        if (me->unk_74[next][i] != 0) {
            f_DllKawaigari_00000480(me->unk_74[next][i]);
            me->unk_74[next][i] = 0;
        }
    }
}
extern "C" bool f_DllKawaigari_0003C8F0(Unk_Scene3C8F0* me) {
    f_DllKawaigari_00000748(me->unk_C, 0, 1, 1.0f, 1.0f);
    f_DllKawaigari_00000748(me->unk_C, 1, 1, 1.0f, 1.0f);
    if (!me->unk_4->unk_4->vf18()) {
        f_DllKawaigari_000004A0("Graphic memory is broken\n");
        return true;
    }
    for (s32 i = 0; i < 2; i++) {
        me->unk_4->vf0C(me->unk_128[i]);
    }
    EndSound();
    for (s32 i = 0; i < 5; i++) {
        if (me->unk_2C[i] != 0) {
            f_DllKawaigari_000006B0(me->unk_14, me->unk_2C[i], 0, -1);
            f_DllKawaigari_000006B8(me->unk_14, me->unk_2C[i]);
        }
    }
    for (s32 i = 0; i < 10; i++) {
        if (me->unk_40[i] != 0) {
            f_DllKawaigari_000006B8(me->unk_14, me->unk_40[i]);
        }
    }
    f_DllKawaigari_000006B8(me->unk_14, me->unk_68);
    delete me->unk_68;
    for (s32 i = 0; i < 5; i++) {
        if (me->unk_2C[i] != 0) {
            delete me->unk_2C[i];
            me->unk_2C[i] = 0;
        }
    }
    for (s32 i = 0; i < 10; i++) {
        if (me->unk_40[i] != 0) {
            delete me->unk_40[i];
            me->unk_40[i] = 0;
        }
    }
    f_DllKawaigari_00000768(me->unk_14);
    f_DllKawaigari_00000770(me->unk_14);
    delete[] me->unk_20;
    delete me->unk_24;
    delete data_DllKawaigari_0010CD64.unk_10;
    data_DllKawaigari_0010CD64.unk_10 = 0;
    if (me->unk_F8 != 0) {
        f_DllKawaigari_00000778(me->unk_F8);
        delete me->unk_F8;
        me->unk_F8 = 0;
    }
    f_DllKawaigari_00000780(me->unk_F4);
    delete me->unk_F4;
    if (me->unk_28 != 0) {
        f_DllKawaigari_00000790(me->unk_28);
        delete me->unk_28;
    }
    EndNext(me);
    for (s32 i = 0; i < 8; i++) {
        delete me->unk_A8[i];
    }
    delete[] me->unk_A4;
    delete me->unk_F0;
    delete me->unk_E8;
    delete me->unk_EC;
    delete me->unk_18;
    delete me->unk_1C;
    delete me->unk_14;
    delete me->unk_10;
    for (s32 i = 0; i < 8; i++) {
        if (me->unk_C8[i] != 0) {
            delete me->unk_C8[i];
            me->unk_C8[i] = 0;
        }
    }
    me->unk_104 = 0;
    f_DllKawaigari_000007A8();
    f_DllKawaigari_000007B0(me->unk_C);
    delete me->unk_8;
    return true;
}
