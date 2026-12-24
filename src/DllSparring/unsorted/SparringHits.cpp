#include "types.h"
#include "Vec3.h"

// Actors, models and hits of the Super Training sparring. All names are guesses.

struct Unk_SparVec4 {
    f32 x, y, z, w;
};

struct Unk_SparMatrix {
    f32 m[3][4];
};

class Unk_SparObject {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* a, const void* b, const void* c);
    virtual void vf3();
    virtual void vf4(u32 a, u32 b);
    virtual void vf5(u32 a);
    virtual void vf6(f32 a);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a, s32 b, u32 c, s32 d);
    virtual void vf10(u32 a);
    virtual void vf11();
    virtual void vf12(const Unk_SparVec4* a, u32 b);
    virtual void vf13(const Unk_SparVec4* a, f32 b);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a);
    virtual void vf17();
    virtual void vf18(u32 a);
    virtual u32 vf19();
    virtual void vf20(s32 a, u32 b, u32 c);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_SparMatrix* vf26(u32 a);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u32 a, u32 b);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);

    u8 pad_4[0xB4];
    s32 unk_B8;
};

struct Unk_SparMark {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[3];
    Unk_SparVec4 unk_8;
    u8 unk_18;
    u8 pad_19[3];
};

struct Unk_SparHit {
    u8 pad_0[0x140];
    Unk_SparMark m_marks[3];
    f32 unk_194;
    f32 unk_198;
    f32 unk_19C;
    f32 unk_1A0;
    u32 unk_1A4;
    s32 unk_1A8;
    u8 unk_1AC;
    u8 pad_1AD[3];
    u32 unk_1B0;
};

struct Unk_SparHits {
    Unk_SparHit m_hits[4];
    u8 pad_6D0[0x10];
    u8 unk_6E0[4];
    u32 unk_6E4[4];
};

struct Unk_SparTimer {
    u8 pad_0[0x18];
    f32 unk_18;
    u32 unk_1C;
    u8 pad_20[0x15];
    u8 unk_35;
    u8 unk_36;
    u8 unk_37;
    u8 pad_38[0xC];
    s32 unk_44;
    s32 unk_48;
    u8 pad_4C[0xC];
    u32 unk_58;
    u32 unk_5C[3];
    u32 unk_68;
    u8 pad_6C[0x19];
    u8 unk_85;
    u8 unk_86;
};

struct Unk_SparProc {
    u8 pad_0[0xC];
    void* m_actors;
    u8 pad_10[0xC];
    Unk_SparTimer* unk_1C;
    Unk_SparHits* unk_20;
    void* unk_24;
    u8 pad_28[8];
    u32 unk_30;
};

struct Unk_SparSlot {
    u8 pad_0[0x10];
    Unk_SparObject* m_object;
};

struct Unk_SparSlots {
    Unk_SparSlot* m_slots;
    u8 pad_4[0x10];
    u8 unk_14[8];
};

struct Unk_SparGauge {
    u8 unk_0;
    u8 pad_1[3];
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    f32 unk_10;
    f32 unk_14;
    u8 pad_18[0xC];
};

struct Unk_SparGauges {
    Unk_SparGauge* m_gauges;
};

struct Unk_SparScores {
    u8 pad_0[0xBC4];
    s32 m_scores[4][5];
};

struct Unk_SparPlace {
    u8 pad_0[0x34];
    f32 unk_34;
    u8 pad_38[4];
    f32 unk_3C;
    u8 pad_40[0x88];
    s32 unk_C8;
};

// What the messages say: each function below takes one.
struct Unk_SparAttack {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    s8 unk_C;
    u8 pad_D[3];
    u32 unk_10;
    s8 unk_14;
};

struct Unk_SparAdd {
    u32 unk_0;
    s32 unk_4;
    s32 unk_8;
};

struct Unk_SparShow {
    u32 unk_0;
    u32 unk_4;
    s8 unk_8;
    u8 unk_9;
    u8 pad_A[2];
    u8 unk_C[0xC];
    u32 unk_18;
};

struct Unk_SparSound {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[3];
    u32 unk_8;
    u32 unk_C;
};

struct Unk_SparInitA {
    u8 unk_0;
    s32 unk_4;
    u32 unk_8;
    u32 unk_C;
    f32 unk_10;
    f32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};

struct Unk_SparInitB {
    u32 unk_0;
    u8 unk_4;
    u32 unk_8;
    u32 unk_C;
    f32 unk_10;
    f32 unk_14;
    u8 unk_18;
};

struct Unk_SparChoice {
    u32 unk_0;
    s32 unk_4;

    void Reset() {
        unk_0 = 0;
        unk_4 = -1;
    }
};

struct Unk_SparInitC {
    u8 pad_0[0xC];
    u32 unk_C;
    u32 unk_10;
    u8 pad_14[4];
    f32 unk_18;
    u8 pad_1C[4];
    u32 unk_20, unk_24, unk_28, unk_2C, unk_30;
    u8 unk_34, unk_35, unk_36, unk_37, unk_38;
    u32 unk_3C, unk_40, unk_44, unk_48, unk_4C;
    Unk_SparChoice unk_50;
    u32 unk_58;
    u8 pad_5C[0x1C];
    u32 unk_78, unk_7C, unk_80;
    u8 unk_84, unk_85, unk_86;
};

void* f_DllSparring_00000180(u32 size);
void f_DllSparring_00000238(u32 a, u32 b, u32 c);
void f_DllSparring_00000290(u32 a, u32 b, s32 c, u32 d);
u32 f_DllSparring_00000320(u32 a, u32 b, u32 c);
u32 f_DllSparring_000069D4(void* a);
void f_DllSparring_00008F9C(void* a, u32 b, u32 c, s32 d, u32 e, const void* f, u32 g);
Unk_SparObject* f_DllSparring_0000A828(void* a, u32 b, u32 c);
void f_DllSparring_0000A920(Unk_SparTimer* a, u32 b, f32 c);
bool f_DllSparring_0000AEC4(void* a, u32 b, u32 c);
void* f_DllSparring_00015260(void* self);

static void Show(Unk_SparProc* self, const Unk_SparShow* message) {
    f_DllSparring_00008F9C(self->unk_20, message->unk_0, message->unk_4, message->unk_8, message->unk_9, message->unk_C,
                           message->unk_18);
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x00010DA0 f_DllSparring_00010DA0 set=fpreg
void* f_DllSparring_00010DA0(u32 a, u32 b, u32 c) {
    void* memory = f_DllSparring_00000180(0x11C);
    void* actor = memory != 0 ? f_DllSparring_00015260(memory) : 0;
    static_cast<Unk_SparObject*>(actor)->vf5(c);
    return actor;
}

//! DllSparring:0x00008E44 f_DllSparring_00008E44
void f_DllSparring_00008E44(Unk_SparInitA* self) {
    self->unk_0 = 0;
    self->unk_4 = -1;
    self->unk_8 = 0;
    self->unk_C = 0;
    self->unk_10 = 0.0f;
    self->unk_14 = 0.0f;
    self->unk_18 = 0;
    self->unk_1C = 0;
}

//! DllSparring:0x00009120 f_DllSparring_00009120
void f_DllSparring_00009120(Unk_SparInitB* self) {
    self->unk_0 = 0;
    self->unk_4 = 0;
    self->unk_8 = 0;
    self->unk_C = 0;
    self->unk_10 = 0.0f;
    self->unk_14 = 0.0f;
    self->unk_18 = 0;
}

//! DllSparring:0x0000DE90 f_DllSparring_0000DE90
void f_DllSparring_0000DE90(Unk_SparInitC* self) {
    self->unk_C = 0;
    self->unk_10 = 0;
    self->unk_18 = 0.0f;
    self->unk_20 = 0;
    self->unk_24 = 0;
    self->unk_28 = 0;
    self->unk_2C = 0;
    self->unk_30 = 0;
    self->unk_34 = 0;
    self->unk_35 = 0;
    self->unk_36 = 0;
    self->unk_37 = 0;
    self->unk_38 = 0;
    self->unk_3C = 0;
    self->unk_40 = 0;
    self->unk_44 = 0;
    self->unk_48 = 0;
    self->unk_4C = 0;
    self->unk_50.Reset();
    self->unk_58 = 0;
    self->unk_78 = 0;
    self->unk_7C = 0;
    self->unk_80 = 0;
    self->unk_84 = 0;
    self->unk_85 = 0;
    self->unk_86 = 0;
}

// Matches with fpreg only: with the default set the same source differs (decision 0010).
//! DllSparring:0x0000A920 f_DllSparring_0000A920 set=fpreg
void f_DllSparring_0000A920(Unk_SparTimer* self, u32 force, f32 time) {
    if (self->unk_37 != 0 && force == 0) {
        return;
    }
    if (self->unk_35 != 0) {
        self->unk_1C = self->unk_68;
    } else {
        self->unk_1C = self->unk_5C[self->unk_58];
    }
    if (time != -1.0f) {
        self->unk_18 = time;
        self->unk_37 = 1;
    } else {
        self->unk_18 = 90.0f;
        self->unk_86 = 1;
        self->unk_85 = 0;
    }
}

//! DllSparring:0x0000AE54 f_DllSparring_0000AE54
void f_DllSparring_0000AE54(Unk_SparSlots* self, u32 number) {
    if (self->m_slots[number].m_object->vf33() != 0) {
        if (self->m_slots[number].m_object->vf35() != -1) {
            self->unk_14[self->m_slots[number].m_object->vf35()] = 0;
        }
    }
}

//! DllSparring:0x0000CF5C f_DllSparring_0000CF5C
void f_DllSparring_0000CF5C(Unk_SparGauges* self, u32 number, u32 a, u32 b, u32 c) {
    self->m_gauges[number].unk_0 = 1;
    self->m_gauges[number].unk_10 = self->m_gauges[number].unk_14 = f_DllSparring_00000320(a, b, self->m_gauges[number].unk_C);
    self->m_gauges[number].unk_8 = c;
}

//! DllSparring:0x0000ED04 f_DllSparring_0000ED04
void f_DllSparring_0000ED04(Unk_SparProc* self, u32 a, const Unk_SparAttack* message) {
    if (message->unk_4 == self->unk_30 && f_DllSparring_0000AEC4(self->m_actors, 0, message->unk_0)) {
        f_DllSparring_0000A828(self->m_actors, 0, message->unk_0)->vf9(message->unk_8, message->unk_C, message->unk_10, message->unk_14);
    }
}

//! DllSparring:0x0000F808 f_DllSparring_0000F808
void f_DllSparring_0000F808(Unk_SparProc* self, u32 a, const Unk_SparShow* message) {
    Show(self, message);
}

//! DllSparring:0x0001065C f_DllSparring_0001065C
void f_DllSparring_0001065C(Unk_SparProc* self) {
    Unk_SparTimer* timer = self->unk_1C;
    timer->unk_48++;
    timer->unk_44--;
    timer->unk_44 = timer->unk_44 > 0 ? timer->unk_44 : 0;
}

//! DllSparring:0x00010718 f_DllSparring_00010718
void f_DllSparring_00010718(Unk_SparScores* self, u32 a, const Unk_SparAdd* message) {
    self->m_scores[message->unk_0][message->unk_4] += message->unk_8;
    self->m_scores[message->unk_0][message->unk_4] = self->m_scores[message->unk_0][message->unk_4] > 0 ? self->m_scores[message->unk_0][message->unk_4] : 0;
}

//! DllSparring:0x00010790 f_DllSparring_00010790
void f_DllSparring_00010790(Unk_SparProc* self, u32 a, const Unk_SparSound* message) {
    if (message->unk_4 != 0) {
        if (!f_DllSparring_0000AEC4(self->m_actors, message->unk_8, message->unk_C)) {
            f_DllSparring_0000A828(self->m_actors, message->unk_8, message->unk_C)->vf45(message->unk_0, 1);
        }
    } else {
        f_DllSparring_00000290(message->unk_0, 0, -1, 0);
    }
}

//! DllSparring:0x00010938 f_DllSparring_00010938
u32 f_DllSparring_00010938(Unk_SparProc* self) {
    u32 result = f_DllSparring_000069D4(self->unk_24);
    if (result != 0 && result != 1) {
        f_DllSparring_00000238(0, 0, 0);
        result = 1;
    }
    return result;
}

//! DllSparring:0x0001368C f_DllSparring_0001368C
u32 f_DllSparring_0001368C(Unk_SparPlace* self) {
    u32 result = 0;
    if (self->unk_34 > 0.02f) {
        self->unk_34 -= 0.02f;
        self->unk_3C -= 0.02f;
    }
    self->unk_C8--;
    if (self->unk_C8 <= 0) {
        result = 2;
    }
    return result;
}
