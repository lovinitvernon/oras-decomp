// file: src/main/unsorted/f_DllBattle_00049B50.cpp
//! DllBattle:0x00049B50 f_DllBattle_00049B50 set=fpreg
#include "types.h"

// btl::BattleViewSystem::vf11 (shutdown state machine).
// Struct, field and helper names are guesses; offsets, types and calls are from the binary.

struct Unk_BattleViewSystem;

struct Unk_Virt {
    virtual ~Unk_Virt();
};

struct Unk_Actor {
    virtual ~Unk_Actor();
    virtual void vf2();  virtual void vf3();  virtual void vf4();  virtual void vf5();
    virtual void vf6();  virtual void vf7();  virtual void vf8();  virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45();
    virtual void vf46(); virtual void vf47(); virtual void vf48();
    virtual void vf49(); // +0xC4
};

struct Unk_ActorC {
    virtual ~Unk_ActorC();
    virtual void vf2();  virtual void vf3();  virtual void vf4();  virtual void vf5();
    virtual void vf6();  virtual void vf7();  virtual void vf8();  virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf20(); virtual void vf21();
    virtual void vf22(); virtual void vf23(); virtual void vf24(); virtual void vf25();
    virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void vf42(); virtual void vf43(); virtual void vf44(); virtual void vf45();
    virtual void vf46();
    virtual void vf47(u32 a); // +0xBC

    u8 unk_4[0xAC];
    Unk_BattleViewSystem* sys; // +0xB0
    u8 unk_B4[0xC];
    u32* unk_C0; // +0xC0
    u8 unk_C4[0x44];
    void* unk_108; // +0x108
    u8 unk_10C[8]; // +0x10C
    void* unk_114; // +0x114
    u8 unk_118[0x1C];
    void* unk_134; // +0x134
    Unk_Virt* unk_138; // +0x138
};

struct t_DllBattle_00001398 {
    ~t_DllBattle_00001398();
    u8 unk_0[0x90];
};

struct t_DllBattle_00001390 {
    ~t_DllBattle_00001390();
    u8 unk_0[4];
};

struct Unk_Cp {
    Unk_BattleViewSystem* sys; // +0x00
    u8 on;                     // +0x04
    u8 pad_5[3];
    Unk_Virt* data;            // +0x08
    t_DllBattle_00001398 cam;  // +0x0C
    t_DllBattle_00001390 motion; // +0x9C
};

struct t_DllBattle_0005A7A0 {
    ~t_DllBattle_0005A7A0();
    u8 unk_0[0x40];
};

struct Unk_198 {
    u8 unk_0[0x44];
    Unk_Virt* unk_44;
    Unk_Virt* unk_48;
    Unk_Virt* unk_4C;
    u8 unk_50[8];
    t_DllBattle_0005A7A0 unk_58;
    t_DllBattle_0005A7A0 unk_98;
};

struct t_DllBattle_00001458 {
    ~t_DllBattle_00001458();
    u8 unk_0[4];
};

struct Unk_194 {
    u32 unk_0;
    t_DllBattle_00001458 unk_4;
};

struct t_DllBattle_000001C0 {
    ~t_DllBattle_000001C0();
    u8 unk_0[4];
};

struct t_DllBattle_000013C0 {
    ~t_DllBattle_000013C0();
    u8 unk_0[4];
};

struct t_DllBattle_00001408 {
    ~t_DllBattle_00001408();
    u8 unk_0[4];
};

struct t_DllBattle_00001410 {
    ~t_DllBattle_00001410();
    u8 unk_0[4];
};

struct t_DllBattle_00001420 {
    ~t_DllBattle_00001420();
    u8 unk_0[4];
};

struct t_DllBattle_00001428 {
    ~t_DllBattle_00001428();
    u8 unk_0[4];
};

struct Unk_2D4 {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_494 {
    virtual ~Unk_494();
    u8 unk_4[0xAC];
    u32 unk_B0;
};

struct Unk_Sky {
    Unk_BattleViewSystem* sys; // +0x00
    void* unk_4;               // +0x04
    void* unk_8;               // +0x08
    void* unk_C;               // +0x0C
    void* unk_10;              // +0x10
    u8 unk_14[8];
    u8 unk_1C;                 // +0x1C
    u8 unk_1D;                 // +0x1D
};

struct Unk_View9C4 {
    virtual void vf0();  virtual void vf1();  virtual void vf2();  virtual void vf3();
    virtual void vf4();  virtual void vf5();  virtual void vf6();  virtual void vf7();
    virtual void vf8();  virtual void vf9();  virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void vf18(); // +0x48
};

struct Unk_Vf14 {
    u8 unk_0[0x2C];
    void* unk_2C;
};

struct Unk_Vf15 {
    u8 unk_0[0x1FC];
    u8 unk_1FC;
    u8 unk_1FD;
    u8 unk_1FE;

    void SetFlag1(u8 v) {
        unk_1FD = v;
        unk_1FE = 0;
    }
    void SetFlag2(u8 v) {
        unk_1FC = v;
        unk_1FE = 0;
    }
};

struct Unk_Vf73 {
    u8 unk_0[0x19];
    u8 unk_19;
};

extern "C" {
void f_DllBattle_000001D0(void*);
u32 f_DllBattle_000002F0(u32);
void f_DllBattle_00000228(void*);
void f_DllBattle_00000298(void*);
void f_DllBattle_00000C80(void*, void*);
void f_DllBattle_00000CD0(void*);
void f_DllBattle_00000CD8(void*);
void f_DllBattle_00000DB8(void*, void*);
void f_DllBattle_00000E10(void*, u32, u32);
void f_DllBattle_00000E18(void*, u16);
u32 f_DllBattle_00000E20(void*);
void f_DllBattle_00000E28(void*, u16, u32);
void f_DllBattle_00000E30(void*);
void f_DllBattle_00000E98(void*, u32, u32, f32, f32);
bool f_DllBattle_000010D0(void*, void*);
void f_DllBattle_00001120(void*);
void f_DllBattle_00001128(void*);
void f_DllBattle_00001250(u32, u32);
void f_DllBattle_00001258(u32, f32);
void f_DllBattle_00001368(void*);
void f_DllBattle_00001370(void*);
void f_DllBattle_00001378();
void f_DllBattle_00001380();
void f_DllBattle_00001388(void*);
void f_DllBattle_000013A0(void*, u32);
void f_DllBattle_000013A8(void*, void*, s32);
void f_DllBattle_000013B0(void*, void*, u32, s32);
void f_DllBattle_000013B8(void*, void*);
void f_DllBattle_000013C8(void*);
void f_DllBattle_000013D0(void*, void*);
void f_DllBattle_000013D8(void*);
void f_DllBattle_000013E0(void*);
void f_DllBattle_000013E8(void*);
void f_DllBattle_000013F0(void*);
void f_DllBattle_000013F8(void*);
void f_DllBattle_00001400(void*);
void f_DllBattle_00001418();
void f_DllBattle_00001430(void*, u32);
bool f_DllBattle_00001438(void*);
bool f_DllBattle_00001440();
void f_DllBattle_00001448(void*, u32);
void f_DllBattle_00001450(void*);
void f_DllBattle_00001460();
void f_DllBattle_00001468();
void f_DllBattle_0005BD24(void*, u32, u32);
void f_DllBattle_000634A8(void*);
void f_DllBattle_000648E8(void*, void*);
void f_DllBattle_0007E304(void*);
void f_DllBattle_000A0CEC();
void f_DllBattle_000A5F7C();
void f_DllBattle_000ACF84(void*);
}

struct Unk_BattleView {
    u8 unk_0[0x18];
    u32* unk_18;
    u8 unk_1C[0x8E0];
    Unk_Virt* unk_8FC;
    Unk_Virt* unk_900;
    u8 unk_904[0xC0];
    Unk_View9C4* unk_9C4;

    ~Unk_BattleView() {
        if (unk_9C4 != 0) {
            unk_9C4->vf18();
        }
        delete unk_18;
        f_DllBattle_000A0CEC();
        delete unk_8FC;
        delete unk_900;
    }
};

struct Unk_CA4 {
    Unk_Virt* unk_0;
    u8 unk_4[0x18];
    Unk_Virt* unk_1C;
    t_DllBattle_000013C0* unk_20;
};

struct Unk_StackBuf {
    u8 unk_0[0xDFF8];
};

struct Unk_BattleViewSystem {
    virtual void vf0();  virtual void vf1();  virtual void vf2();  virtual void vf3();
    virtual void vf4();  virtual void vf5();  virtual void vf6();  virtual void vf7();
    virtual void vf8();  virtual void vf9();  virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual Unk_Vf14* vf14(); // +0x38
    virtual Unk_Vf15* vf15(); // +0x3C
    virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf30(); virtual void vf31();
    virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35();
    virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual void vf40(); virtual void vf41(); virtual void vf42(); virtual void vf43();
    virtual void vf44(); virtual void vf45(); virtual void vf46(); virtual void vf47();
    virtual void vf48(); virtual void vf49(); virtual void vf50(); virtual void vf51();
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57(); virtual void vf58(); virtual void vf59();
    virtual void vf60(); virtual void vf61(); virtual void vf62(); virtual void vf63();
    virtual void vf64(); virtual void vf65(); virtual void vf66(); virtual void vf67();
    virtual void vf68(); virtual void vf69(); virtual void vf70(); virtual void vf71();
    virtual void vf72();
    virtual Unk_Vf73* vf73(); // +0x124
    virtual void vf74();
    virtual bool vf75();      // +0x12C
    virtual void vf76(); virtual void vf77(); virtual void vf78(); virtual void vf79();
    virtual void vf80();
    virtual bool vf81();      // +0x144
    virtual void vf82(); virtual void vf83(); virtual void vf84(); virtual void vf85();
    virtual void vf86(); virtual void vf87(); virtual void vf88(); virtual void vf89();
    virtual u32 vf90();       // +0x168

    void CloseArc(u32 id) {
        f_DllBattle_00001448(unk_CC, id);
    }

    u8 unk_4;                      // +0x004
    u8 initialized;                // +0x005
    u8 pad_6[2];
    s32 seq;                       // +0x008
    u8 pad_C[0x20];
    void* unk_2C;                  // +0x02C
    void* unk_30[6];               // +0x030
    void* unk_48[6];               // +0x048
    void* unk_60;                  // +0x060
    void* unk_64;                  // +0x064
    Unk_Virt* unk_68;              // +0x068
    Unk_Virt* unk_6C;              // +0x06C
    Unk_Virt* unk_70;              // +0x070
    Unk_Virt* unk_74;              // +0x074
    Unk_Virt* unk_78;              // +0x078
    void* unk_7C;                  // +0x07C
    t_DllBattle_00001428* unk_80;  // +0x080
    u8 pad_84[4];
    t_DllBattle_00001420* unk_88;  // +0x088
    t_DllBattle_00001408* unk_8C;  // +0x08C
    t_DllBattle_00001410* unk_90;  // +0x090
    u8 unk_94;                     // +0x094
    u8 pad_95[0x17];
    Unk_Virt* unk_AC;              // +0x0AC
    u8 pad_B0[0x1C];
    void* unk_CC;                  // +0x0CC
    u8 pad_D0[0x1C];
    u8 unk_EC;                     // +0x0EC
    u8 pad_ED[0xF];
    u16 unk_FC;                    // +0x0FC
    u8 pad_FE[2];
    Unk_Actor* unk_100[6];         // +0x100
    Unk_ActorC* unk_118[4];        // +0x118
    Unk_Virt* unk_128;             // +0x128
    u8 pad_12C[4];
    u32* unk_130;                  // +0x130
    u8 pad_134[4];
    Unk_Virt* unk_138[7];          // +0x138
    Unk_Actor* unk_154[6];         // +0x154
    Unk_Virt* unk_16C;             // +0x16C
    Unk_Virt* unk_170;             // +0x170
    Unk_Actor* unk_174[2];         // +0x174
    Unk_Actor* unk_17C[2];         // +0x17C
    Unk_Virt* unk_184;             // +0x184
    Unk_Actor* unk_188;            // +0x188
    Unk_Actor* unk_18C;            // +0x18C
    Unk_BattleView* unk_190;       // +0x190
    Unk_194* unk_194;              // +0x194
    Unk_198* unk_198;              // +0x198
    Unk_Sky* unk_19C;              // +0x19C
    u32* unk_1A0;                  // +0x1A0
    Unk_Virt* unk_1A4;             // +0x1A4
    u32* unk_1A8;                  // +0x1A8
    u8 pad_1AC[0xC];
    u32* unk_1B8[2];               // +0x1B8
    u8 pad_1C0[8];
    Unk_Virt* unk_1C8;             // +0x1C8
    Unk_Virt* unk_1CC[3];          // +0x1CC
    Unk_Virt* unk_1D8;             // +0x1D8
    Unk_Virt* unk_1DC;             // +0x1DC
    Unk_Virt* unk_1E0[2];          // +0x1E0
    t_DllBattle_000001C0* unk_1E8; // +0x1E8
    Unk_Virt* scene;               // +0x1EC
    u8 pad_1F0[4];
    Unk_Virt* unk_1F4[2];          // +0x1F4
    Unk_Virt* unk_1FC;             // +0x1FC
    u8 pad_200[0x54];
    Unk_Virt* unk_254;             // +0x254
    Unk_Virt* unk_258[2];          // +0x258
    u8 pad_260[0xC];
    u8 unk_26C[0x18];              // +0x26C
    u8 unk_284[0x2C];              // +0x284
    Unk_Cp* unk_2B0[2];            // +0x2B0
    u8 pad_2B8[0x10];
    s32 unk_2C8;                   // +0x2C8
    u8 pad_2CC[8];
    Unk_2D4* unk_2D4;              // +0x2D4
    u8 pad_2D8[0x16C];
    Unk_Virt* unk_444;             // +0x444
    u8 pad_448[0x2C];
    Unk_Virt* unk_474[6];          // +0x474
    Unk_Actor* unk_48C;            // +0x48C
    u8 pad_490[4];
    Unk_494* unk_494;              // +0x494
    u8 pad_498[0x1FC];
    Unk_Virt* unk_694;             // +0x694
    u8 pad_698[4];
    u32* unk_69C;                  // +0x69C
    u32* unk_6A0;                  // +0x6A0
    Unk_Virt* unk_6A4;             // +0x6A4
    u8 pad_6A8[0x19C];
    void* unk_844;                 // +0x844
    u8 pad_848[8];
    u32* unk_850;                  // +0x850
    u8 pad_854[0x34];
    u32 unk_888;                   // +0x888
    u8 pad_88C[4];
    u8 unk_890[0xB9];              // +0x890
    u8 unk_949;                    // +0x949
    u8 pad_94A[2];
    u8 unk_94C[0xB0];              // +0x94C
    Unk_Virt* unk_9FC;             // +0x9FC
    void* unk_A00;                 // +0xA00
    void* unk_A04;                 // +0xA04
    u8 pad_A08[0x29C];
    Unk_CA4* unk_CA4;              // +0xCA4
};

#define SAFE_DELETE(p) \
    if ((p) != 0) { \
        delete (p); \
        (p) = 0; \
    }

static void EndExtraPanel(Unk_BattleViewSystem* me) {
    if (me->unk_888 != 0) {
        f_DllBattle_000648E8(me->unk_890, me);
    }
}

static void StopCamera(Unk_Cp* cp, void* scene) {
    if (cp->on != 0) {
        f_DllBattle_00000C80(scene, &cp->cam);
        f_DllBattle_00000CD0(&cp->motion);
        f_DllBattle_00000CD8(&cp->cam);
        delete cp->data;
        cp->data = 0;
        cp->on = 0;
    }
}

static void EndActorC(Unk_ActorC* actor) {
    void* scene = actor->sys->scene;
    actor->unk_114 = 0;
    f_DllBattle_000013A8(actor->unk_10C, scene, -1);
    SAFE_DELETE(actor->unk_138);
    if (actor->unk_134 != 0) {
        f_DllBattle_00000228(actor->unk_134);
        actor->unk_134 = 0;
    }
    if (actor->unk_108 != 0) {
        f_DllBattle_000013B0(actor->unk_108, scene, 1, -1);
        f_DllBattle_000013B8(actor->sys->unk_90, actor->unk_108);
        actor->unk_108 = 0;
        SAFE_DELETE(actor->unk_C0);
    }
    actor->vf47(0);
}

static void EndCA4(Unk_CA4* obj) {
    delete obj->unk_20;
    obj->unk_20 = 0;
    delete obj->unk_1C;
    obj->unk_1C = 0;
    f_DllBattle_0007E304(obj);
    delete obj->unk_0;
}

static void EndSky(Unk_Sky* sky) {
    if (sky->unk_4 != 0) {
        if (sky->sys->vf75()) {
            f_DllBattle_000013D0(sky->unk_4, sky->sys->scene);
            f_DllBattle_000013D8(sky->unk_4);
        }
        f_DllBattle_000013E0(sky->unk_10);
        f_DllBattle_000013E8(sky->unk_8);
        f_DllBattle_000013F0(sky->unk_C);
        if (sky->unk_1D == 1) {
            f_DllBattle_000013F8(sky->unk_4);
            sky->unk_1D = 0;
        }
    }
}

extern "C" bool f_DllBattle_00049B50(Unk_BattleViewSystem* me) {
    switch (me->seq) {
        case 0:
            if (me->initialized) {
                f_DllBattle_00001368(me->scene);
                f_DllBattle_00001370(me->scene);
                me->unk_94 = 0;
                me->seq++;
            } else {
                me->seq = 30;
            }
            break;

        case 1:
            if (me->vf90() != 3 && me->unk_94 == 0) {
                return false;
            }
            if (me->unk_949 != 0) {
                if (me->unk_A00 != 0) {
                    f_DllBattle_00001120(me->unk_A00);
                    f_DllBattle_00001128(me->unk_A00);
                }
                f_DllBattle_00000228(me->unk_A04);
                SAFE_DELETE(me->unk_9FC);
                me->unk_A00 = 0;
                f_DllBattle_000648E8(me->unk_94C, me);
            }
            EndExtraPanel(me);
            f_DllBattle_00001378();
            f_DllBattle_00001380();
            SAFE_DELETE(me->unk_1A4);
            SAFE_DELETE(me->unk_1A8);
            f_DllBattle_00001388(me->unk_284);
            if (me->unk_1C8 != 0) {
                f_DllBattle_000634A8(me->unk_1C8);
                SAFE_DELETE(me->unk_1C8);
            }
            for (s32 i = 0; i < 3; i++) {
                SAFE_DELETE(me->unk_1CC[i]);
            }
            for (s32 i = 0; i < 2; i++) {
                SAFE_DELETE(me->unk_1B8[i]);
            }
            me->unk_19C->unk_1C = 0;
            f_DllBattle_00001250(0x90004, 0);
            f_DllBattle_00001258(0x90004, 1.0f);
            me->unk_48C->vf49();
            delete me->unk_48C;
            if (me->unk_494 != 0) {
                Unk_494* p = me->unk_494;
                f_DllBattle_00000DB8(&me->unk_2D4->unk_4, &p->unk_B0);
                delete p;
                me->unk_494 = 0;
            }
            delete me->unk_6A4;
            for (s32 i = 0; i < 6; i++) {
                delete me->unk_474[i];
            }
            if (me->unk_69C != 0) {
                f_DllBattle_000648E8(me->unk_69C, me);
                delete me->unk_69C;
            }
            if (me->unk_6A0 != 0) {
                f_DllBattle_000648E8(me->unk_6A0, me);
                delete me->unk_6A0;
            }
            for (s32 i = 0; i < 2; i++) {
                Unk_Cp* cp = me->unk_2B0[i];
                StopCamera(cp, cp->sys->scene);
                delete me->unk_2B0[i];
            }
            for (s32 i = 0; i < 2; i++) {
                f_DllBattle_000634A8(me->unk_258[i]);
                SAFE_DELETE(me->unk_258[i]);
            }
            SAFE_DELETE(me->unk_254);
            f_DllBattle_0005BD24(me, 1, 1);
            me->unk_188->vf49();
            delete me->unk_188;
            me->unk_18C->vf49();
            delete me->unk_18C;
            SAFE_DELETE(me->unk_184);
            for (s32 i = 0; i < 2; i++) {
                if (me->unk_174[i] != 0) {
                    me->unk_174[i]->vf49();
                    delete me->unk_174[i];
                }
                if (me->unk_17C[i] != 0) {
                    me->unk_17C[i]->vf49();
                    delete me->unk_17C[i];
                }
            }
            SAFE_DELETE(me->unk_170);
            SAFE_DELETE(me->unk_16C);
            for (s32 i = 0; i < 6; i++) {
                if (me->unk_154[i] != 0) {
                    me->unk_154[i]->vf49();
                    delete me->unk_154[i];
                }
            }
            for (s32 i = 0; i < 7; i++) {
                SAFE_DELETE(me->unk_138[i]);
            }
            SAFE_DELETE(me->unk_130);
            {
                Unk_198* p = me->unk_198;
                SAFE_DELETE(p->unk_44);
                SAFE_DELETE(p->unk_48);
                SAFE_DELETE(p->unk_4C);
            }
            f_DllBattle_000013A0(me->unk_128, 1);
            for (s32 i = 0; i < 4; i++) {
                if (me->unk_118[i] != 0) {
                    EndActorC(me->unk_118[i]);
                    delete me->unk_118[i];
                }
            }
            for (s32 i = 0; i < me->unk_2C8; i++) {
                if (me->unk_100[i] != 0) {
                    me->unk_100[i]->vf49();
                    delete me->unk_100[i];
                }
            }
            delete me->unk_AC;
            me->unk_AC = 0;
            f_DllBattle_000ACF84(me->unk_190);
            delete me->unk_190;
            f_DllBattle_00000C80(me->scene, me->unk_694);
            delete me->unk_694;
            f_DllBattle_00000C80(me->scene, me->unk_1FC);
            delete me->unk_1FC;
            for (s32 i = 0; i < 2; i++) {
                f_DllBattle_00000C80(me->scene, me->unk_1F4[i]);
                delete me->unk_1F4[i];
            }
            if (me->unk_CA4 != 0) {
                EndCA4(me->unk_CA4);
                if (me->unk_CA4 != 0) {
                    delete me->unk_CA4;
                }
                me->unk_CA4 = 0;
            }
            f_DllBattle_000013C8(me->unk_26C);
            f_DllBattle_00001368(me->scene);
            SAFE_DELETE(me->unk_1DC);
            SAFE_DELETE(me->unk_1D8);
            EndSky(me->unk_19C);
            f_DllBattle_00001400(me->unk_8C);
            delete me->unk_8C;
            delete me->unk_90;
            f_DllBattle_00001418();
            delete me->scene;
            delete me->unk_88;
            delete me->unk_80;
            f_DllBattle_00000E98(me->unk_7C, 0, 1, 1.0f, 1.0f);
            f_DllBattle_00000E98(me->unk_7C, 1, 1, 1.0f, 1.0f);
            if (me->unk_844 != 0) {
                f_DllBattle_00000228(me->unk_844);
            }
            me->seq++;
            break;

        case 2:
            if (me->unk_EC != 0) {
                f_DllBattle_00001430(me->unk_7C, 1);
                me->seq++;
            } else {
                me->seq = 50;
            }
            break;

        case 3:
            if (f_DllBattle_00001438(me->unk_7C)) {
                me->seq = 50;
            }
            break;

        case 30:
            if (f_DllBattle_000010D0(me->unk_CC, &me->unk_844)) {
                f_DllBattle_00001418();
                SAFE_DELETE(me->unk_90);
                for (s32 i = 0; i < 2; i++) {
                    SAFE_DELETE(me->unk_258[i]);
                }
                for (s32 i = 0; i < 6; i++) {
                    SAFE_DELETE(me->unk_474[i]);
                }
                for (s32 i = 0; i < me->unk_2C8; i++) {
                    SAFE_DELETE(me->unk_100[i]);
                }
                SAFE_DELETE(me->unk_18C);
                SAFE_DELETE(me->unk_188);
                for (s32 i = 0; i < 2; i++) {
                    SAFE_DELETE(me->unk_17C[i]);
                    SAFE_DELETE(me->unk_174[i]);
                }
                for (s32 i = 0; i < 6; i++) {
                    SAFE_DELETE(me->unk_154[i]);
                }
                for (s32 i = 0; i < 4; i++) {
                    SAFE_DELETE(me->unk_118[i]);
                }
                if (me->unk_844 != 0) {
                    f_DllBattle_00000228(me->unk_844);
                }
                delete me->unk_8C;
                me->seq = 50;
            }
            break;

        case 50:
            if (f_DllBattle_00001440()) {
                break;
            }
            f_DllBattle_00000298(me->unk_7C);
            me->CloseArc(6);
            me->CloseArc(0xA0);
            me->CloseArc(3);
            me->CloseArc(0x1F);
            me->CloseArc(0x20);
            me->CloseArc(0x21);
            me->CloseArc(0x69);
            me->CloseArc(f_DllBattle_000002F0(8));
            delete me->unk_850;
            f_DllBattle_00001450(me->unk_128);
            delete me->unk_128;
            delete me->unk_1A0;
            delete me->unk_19C;
            delete me->unk_444;
            delete me->unk_2D4;
            delete me->unk_198;
            delete me->unk_194;
            f_DllBattle_000A5F7C();
            delete me->unk_1E8;
            for (s32 i = 0; i < 2; i++) {
                delete me->unk_1E0[i];
            }
            delete me->unk_68;
            delete me->unk_6C;
            delete me->unk_70;
            f_DllBattle_00001460();
            delete me->unk_78;
            delete me->unk_74;
            f_DllBattle_000001D0(me->unk_64);
            f_DllBattle_000001D0(me->unk_60);
            if (!me->vf81()) {
                f_DllBattle_000001D0(me->unk_2C);
            }
            if (me->vf90() == 5) {
                for (s32 i = 1; i < me->unk_2C8; i++) {
                    f_DllBattle_000001D0(me->unk_48[i]);
                    f_DllBattle_000001D0(me->unk_30[i]);
                }
            } else {
                for (s32 i = 0; i < me->unk_2C8; i++) {
                    f_DllBattle_000001D0(me->unk_48[i]);
                    f_DllBattle_000001D0(me->unk_30[i]);
                }
            }
            me->unk_4 = 0;
            if (me->vf15() != 0) {
                me->vf15()->SetFlag1(0);
                me->vf15()->SetFlag2(0);
            }
            if (me->vf90() == 0 && me->vf73()->unk_19 != 0) {
                Unk_StackBuf buf;
                f_DllBattle_00000E10(&buf, 0, 1);
                f_DllBattle_00000E18(&buf, me->unk_FC);
                void* dst = me->vf14()->unk_2C;
                f_DllBattle_00000E28(dst, me->unk_FC, f_DllBattle_00000E20(&buf));
                f_DllBattle_00000E30(&buf);
            }
            if (me->initialized) {
                f_DllBattle_00001468();
            }
            return true;
    }
    return false;
}
