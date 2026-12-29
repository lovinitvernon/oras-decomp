#include "types.h"

// A placed corner, a wait with a limit, the rounds of a title card, a walking cursor and the end of a gift.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Rect;
struct Unk_Quad;
struct Unk_Cursor;
struct Unk_Clock;
struct Unk_TitleCard;
struct Unk_Pads;
struct Unk_Context;

extern "C" {
Unk_Context* f_DllField_00001048();
Unk_Pads* f_DllField_000013E0(Unk_Context* a0);
bool f_DllField_00001260(void* a0, u32 a1);
f32 f_DllField_00003E40(void* a0, u32 a1);
long long f_DllField_00000818(Unk_Clock* a0);
void f_DllField_000002D8(void* a0);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000808(Unk_Clock* a0);
void f_DllField_00000828(Unk_Clock* a0);
void f_DllField_00000860(Unk_Clock* a0);
void f_DllField_00000AE0(void* a0, Unk_Rect* a1);
void f_DllField_000028A0(void* a0, u16 a1, u16 a2);
void f_DllField_000721C8(Unk_TitleCard* a0, u32 a1);
void f_DllField_00074630(Unk_TitleCard* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00078024(Unk_Cursor* a0, void* a1);
void f_DllField_00078044(Unk_Cursor* a0, void* a1);
void f_DllField_00086A0C(Unk_Cursor* a0, u32 a1, u32 a2, const void* a3);
void f_DllField_0008B278(Unk_Cursor* a0, u32 a1, u32 a2, const void* a3);
}

struct Unk_Rect {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

struct Unk_At173D0 {
    u8 pad_0[0x20];
    u32 unk_20;
};

static Unk_Rect* RefUnk_Rect(Unk_Rect& a) {
    return &a;
}

static void CopyVec(Vec3* to, const Unk_Vector3& from) {
    f32 x = from.x;
    f32 y = from.y;
    f32 z = from.z;
    to->x = x;
    to->y = y;
    to->z = z;
}

static f32 Abs(f32 x) {
    return x >= 0.0f ? x : -x;
}

struct Unk_Clock {
    u8 unk_0[8];
};

struct Unk_ClockWait {
    u8 pad_0[8];
    Unk_Clock unk_8;
    u32 unk_10;
};

struct Unk_TitleCard {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x68];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x4F];
    u32 unk_17C;
    u32 unk_180[5];
    void* unk_194;
    u8 pad_198[0x30];
    u32 unk_1C8;
};

static void NextRound(Unk_TitleCard* card) {
    if (card->unk_1C8 == 0) {
        f_DllField_00000328(0x6006C, 0, -1, 0);
        f_DllField_00074630(card, 0, 5, 1);
        f_DllField_000721C8(card, 1);
        return;
    }
    f_DllField_00074630(card, 0, 0x15, 1);
}

struct Unk_Quad {
    u32 unk_0[4];
};

class Unk_Rail {
public:
    virtual void vf0();
    virtual void vf4();
    virtual bool vf8(const Unk_Quad* from, Unk_Quad* to, u32 a3, f32 a4, f32 a5, Vec3* a6, Vec3* a7, u32 a8);
    virtual bool vfC(Unk_Quad* to, const u32* from, u32 a3, f32 a4, f32 a5, void* a6, Vec3* a7, Vec3* a8, u32 a9, u32 a10);
    virtual void vf10();
    virtual bool vf14(const Unk_Quad* from, const void* a2, Unk_Quad* to, Vec3* a4, Vec3* a5, u32 a6);
};

struct Unk_Cursor {
    u32 unk_0;
    Unk_Rail* unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_Quad unk_10;
    Vec3 unk_20;
    Vec3 unk_2C;
};

struct Unk_Walker {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u8 pad_A[0x2A];
    bool unk_34;
};

static bool StepR(Unk_Cursor* cursor, f32 a2, f32 a3) {
    Unk_Rail* rail = cursor->unk_4;
    Unk_Quad to;
    Vec3 a;
    Vec3 b;
    bool moved = rail->vf8(&cursor->unk_10, &to, 0, a3, a2, &a, &b, false);
    if (moved) {
        cursor->unk_10 = to;
        cursor->unk_20 = a;
        cursor->unk_2C = b;
    }
    return moved;
}

struct Unk_Pads {
    u8 pad_0[0x90];
    void* unk_90;
};

struct Unk_GiftHold {
    u32 unk_0;
    u8* unk_4;
    void* unk_8;
    u16 unk_C;
};

struct Unk_Game {
    void* unk_0;
    u32 unk_4;
    u32 unk_8;
};

struct Unk_HeapLink {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_FieldMap {
    u8 pad_0[0x60];
    Unk_HeapLink* unk_60;
    u8 pad_64[0xA4];
    void* unk_108;
    u8 pad_10C[0x94];
    void* unk_1A0;
};

struct Unk_ContextPart {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Game* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldMap* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
    u8 pad_10[0xC];
    Unk_Game* unk_1C;
};

//! DllField:0x000173D0 f_DllField_000173D0 set=fpreg
extern "C" void f_DllField_000173D0(Unk_At173D0* a0, u32 a1, Vec3* a2) {
    Unk_Rect rect;
    rect.unk_0 = 0.0f;
    rect.unk_4 = 0.0f;
    rect.unk_8 = 0.0f;
    rect.unk_C = 0.0f;
    f_DllField_00000AE0(&a0->unk_20, RefUnk_Rect(rect));
    f32 width = Abs(rect.unk_8 - rect.unk_0);
    f32 height = Abs(rect.unk_C - rect.unk_4);
    CopyVec(a2, Unk_Vector3(0.0f, 0.0f, 0.0f));
    switch (a1) {
    case 0:
        a2->y = height;
        a2->x = -width;
        break;
    case 1:
        a2->y = height;
        a2->x = 0.0f;
        break;
    case 2:
        a2->x = -width;
        a2->y = 0.0f;
        break;
    case 3:
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
}

//! DllField:0x00070460 f_DllField_00070460
extern "C" bool f_DllField_00070460(Unk_ClockWait* wait, u32 limit) {
    wait->unk_10++;
    if (wait->unk_10 >= 10) {
        Unk_Clock clock;
        f_DllField_00000860(&clock);
        f_DllField_00000808(&clock);
        s32 past = f_DllField_00000818(&clock) - f_DllField_00000818(&wait->unk_8);
        wait->unk_10 = 0;
        bool done = past >= limit;
        f_DllField_00000828(&clock);
        return done;
    } else {
        return false;
    }
}

//! DllField:0x00071CF4 f_DllField_00071CF4
extern "C" bool f_DllField_00071CF4(Unk_TitleCard* card) {
    if (card->unk_1C8 == 0) {
        if (!f_DllField_00001260(card->unk_98, 5) && f_DllField_00003E40(card->unk_98, 5) < 50.0f) {
            return true;
        }
        return false;
    } else {
        if (f_DllField_00001260(card->unk_98, 0x15)) {
            card->unk_1C8--;
            NextRound(card);
        }
        return true;
    }
}

//! DllField:0x0008F530 f_DllField_0008F530
extern "C" bool f_DllField_0008F530(Unk_Walker* a0, f32 a1, f32 a2) {
    bool moved;
    if (a0->unk_8 == 0) {
        Unk_Cursor cursor;
        f_DllField_00086A0C(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        reinterpret_cast<f32*>(&cursor.unk_10)[0] += a1;
        reinterpret_cast<f32*>(&cursor.unk_10)[2] += a2;
        moved = true;
        f_DllField_00078024(&cursor, &a0->unk_8);
    } else {
        Unk_Cursor cursor;
        f_DllField_0008B278(&cursor, a0->unk_0, a0->unk_4, &a0->unk_8);
        moved = StepR(&cursor, a1, a2);
        f_DllField_00078044(&cursor, &a0->unk_8);
    }
    a0->unk_34 = !moved;
    return moved;
}

//! DllField:0x000966F4 f_DllField_000966F4
extern "C" void f_DllField_000966F4(Unk_GiftHold* hold) {
    void* work = f_DllField_000013E0(f_DllField_00001048())->unk_90;
    s32 count = hold->unk_4[1];
    if (hold->unk_4[0] == 0 || hold->unk_4[0] == 1 || hold->unk_4[0] == 5) {
        count = 6;
    }
    f_DllField_000028A0(work, hold->unk_C, count);
    if (hold->unk_8 != 0) {
        f_DllField_000002D8(hold->unk_8);
        hold->unk_8 = 0;
    }
    if (hold->unk_4 != 0) {
        f_DllField_000002D8(hold->unk_4);
        hold->unk_4 = 0;
    }
}
