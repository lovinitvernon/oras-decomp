#include "types.h"

// Choices of looks, texts and steps in the map code, a voice picker and two starts of events. Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the calls and the numbers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_Times;
struct Unk_Look6;
struct Unk_Pose2C;
struct Unk_Pick12;
struct Unk_Mon2;
struct Unk_AA0;
struct Unk_Sc164;
struct Unk_At14;
struct Unk_Ctx;
struct Unk_ScenePart;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
u32 f_DllField_00000420(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000970(void* a0, void* a1, u32 a2);
void f_DllField_00000978(void* a0, void* a1, u32 a2);
void* f_DllField_00000BD0(void* a0);
const Unk_Pose2C* f_DllField_00000BE0(void* a0);
u32 f_DllField_00000BF8(u32 a0);
void* f_DllField_00000C10(void* a0, u32 a1);
void* f_DllField_00000C18(void* a0);
void f_DllField_00000C28(void* a0, void* a1);
u32 f_DllField_00000D88(void* a0, u32 a1);
Unk_Ctx* f_DllField_00001048();
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001B68(void* a0, const Vec3* a1);
u32 f_DllField_00001C38(void* a0);
void f_DllField_00001D18(void* a0, Vec3* a1);
void f_DllField_00001D68(void* a0, u32 a1);
void f_DllField_000020F8(void* a0, u32 a1);
long long f_DllField_00002170();
void f_DllField_00002210(void* a0, u32 a1);
void f_DllField_00002218(void* a0, u32 a1);
u32 f_DllField_00002790(void* a0);
u32 f_DllField_00003308(void* a0);
Unk_At14* f_DllField_000035C0(void* a0, void* a1);
void f_DllField_000035C8(void* a0, void* a1);
u32 f_DllField_000038C0(void* a0);
void f_DllField_00003FB0(void* a0, u32 a1, u32 a2);
u32 f_DllField_00004268(u32 a0);
u32 f_DllField_00004308(u32 a0);
s32 f_DllField_00004328(void* a0);
u32 f_DllField_00004330(void* a0, s32 a1);
void f_DllField_000716CC(void* a0);
void f_DllField_000776F4(void* a0, u32 a1, u32 a2);
void f_DllField_000871F4(void* a0, u32 a1);
u8 f_DllField_00087210(void* a0);
void f_DllField_00087218(void* a0, u32 a1);
void f_DllField_000AEFD0(void* a0);
Unk_AA0* f_DllField_000E5D98(void* a0);
Unk_ScenePart* f_DllField_000E5DC8(Unk_Sc164* a0);
}

extern Unk_Times data_DllField_00141690;
extern const Unk_Look6 data_DllField_000F308C[];
extern const Unk_Pick12 data_DllField_000F3FEC[];

struct Unk_Say20 {
    u8 unk_0;
    u8 pad_1[0x18];
    u8 unk_19;
    u8 pad_1A[0x1];
    u8 unk_1B;
    u8 pad_1C[0x4];
    void* unk_20;
};

struct Unk_At75CA0 {
    u8 pad_0[0x14];
    u8 unk_14;
    u8 pad_15[0xB];
    u32 unk_20;
    u8 pad_24[0x671];
    u8 unk_695;
};

class Unk_Steps {
public:
    typedef u32 (Unk_Steps::*Step)(u32 a1);
    u8 pad_0[0x6C];
    Step unk_6C[7][2];
    u16 unk_DC;
    u16 unk_DE;
};

struct Unk_Times {
    u8 pad_0[0x40];
    long long unk_40;
};

struct Unk_Bytes0 {
    u8* unk_0;
};

class Unk_VtDraw {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28(void* a1, u32 a2, u32 a3);
};

struct Unk_At8047C {
    u8 pad_0[0x4];
    u8 unk_4;
    u8 pad_5[0x3];
    void* unk_8;
    Unk_VtDraw* unk_C;
    void* unk_10;
    void* unk_14;
    u8 pad_18[0x4];
    u32 unk_1C;
};

struct Unk_Look6 {
    u16 unk_0[3];
};

class Unk_VtAsk {
public:
    virtual bool vf0();
};

struct Unk_Voice {
    Unk_VtAsk* unk_0;
    u8 unk_4;
    bool unk_5;
};

struct Unk_Voices {
    u8 pad_0[0x44];
    Unk_Voice* unk_44[8];
    Unk_Voice* unk_64;
    u8 unk_68;
    u32 unk_6C;
};

static void Choose(Unk_Voices* a0) {
    if (a0->unk_68 == 1) {
        a0->unk_64 = 0;
    } else if (a0->unk_64 != 0) {
        if (!a0->unk_64->unk_5 || !a0->unk_64->unk_0->vf0()) {
            a0->unk_64 = 0;
        }
    } else {
        for (u32 i = 0; i < 8; i++) {
            Unk_Voice* voice = a0->unk_44[i];
            if (voice != 0 && voice->unk_5 && voice->unk_0->vf0()) {
                a0->unk_64 = a0->unk_44[i];
                break;
            }
        }
    }
}

class Unk_Body148 {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10(u32 a1);
    u8 pad_4[0x144];
    Unk_Voices unk_148;
};

struct Unk_Pose2C {
    f32 unk_0[11];
};

struct Unk_Move38 {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u8 unk_8;
    Unk_Pose2C unk_C;
};

static void AddOne(s32* step) {
    s32 next = *step + 1;
    if (next >= 0) {
        *step += 1;
    }
}

struct Unk_At8212C {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;
    Unk_Move38 unk_10;
};

struct Unk_Pick12 {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
};

struct Unk_Mon2 {
    u8 pad_0[0x2];
    u8 unk_2;
};

struct Unk_Save28 {
    u8* unk_0;
    u8 pad_4[0x24];
    void* unk_28;
};

struct Unk_CC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_AA0 {
    u8 pad_0[0xAA0];
    void* unk_AA0;
};

struct Unk_Sc164 {
    u8 pad_0[0x100];
    Unk_AA0* unk_100;
    u8 pad_104[0x60];
    Unk_CC* unk_164;
};

extern "C" const Vec3 data_00672DB8;

struct Unk_At331C4 {
    u8 pad_0[0x1C];
    Unk_Sc164* unk_1C;
    u8 pad_20[0x3D];
    u8 unk_5D;
};

static bool IsSpecial(u32 id) {
    return id == 0xB || id == 0xE || id == 0xCC || id == 0x10A || id == 0x10C || id == 0x124 || id == 0x299;
}

struct Unk_At698DC {
    u8 pad_0[0x14C];
    u16 unk_14C;
    u8 pad_14E[0xE];
    u32 unk_15C;
    u32 unk_160;
};

union Unk_Either {
    f32 unk_0;
    u32 unk_4;
};

extern "C" void* data_005F46F0;

struct Unk_At14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_GC {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Save28* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xC];
    Unk_GC* unk_C;
};

static Unk_At14* Make(void* parent) {
    void* data = f_DllField_00000C10(data_005F46F0, 0);
    void* memory = f_DllField_000001F8(0x8C, f_DllField_00000C18(parent));
    Unk_At14* made = memory != 0 ? f_DllField_000035C0(memory, f_DllField_00000C18(parent)) : 0;
    made->unk_14 = data;
    f_DllField_00000C28(parent, made);
    return made;
}

struct Unk_ScenePart {
    u8 pad_0[0xC];
    void* unk_C;

    void* GetModel() const;
};

static void SetStep(Unk_Steps* a0, u8 step) {
    a0->unk_DC = step;
    a0->unk_DE = 0;
}

static Vec3 Times(const Vec3& a, f32 b) {
    Vec3 made;
    made.x = a.x * b;
    made.y = a.y * b;
    made.z = a.z * b;
    return made;
}

static void AddTo(Vec3* to, const Vec3& way) {
    to->x += way.x;
    to->y += way.y;
    to->z += way.z;
}

//! DllField:0x000331C4 f_DllField_000331C4
extern "C" void f_DllField_000331C4(Unk_At331C4* a0) {
    Unk_ScenePart* part = f_DllField_000E5DC8(a0->unk_1C);
    void* model = part->GetModel();
    void* path = f_DllField_00000BD0(model);
    if (path != 0) {
    f_DllField_000871F4(path, 0);
    }
    f_DllField_00087218(f_DllField_000E5D98(a0->unk_1C)->unk_AA0, 0);
    Vec3 place;
    f_DllField_00001D18(model, &place);
    AddTo(&place, Times(data_00672DB8, 100.0f));
    f_DllField_00001B68(model, &place);
    a0->unk_5D = f_DllField_00087210(part);
    f_DllField_00001AA0(model, 0x1000000);
}

//! DllField:0x00061C40 ScrCmd_SecretBaseCallGoodsLayoutEvent set=fpreg
extern "C" s32 ScrCmd_SecretBaseCallGoodsLayoutEvent() {
    Unk_GC* game = f_DllField_00001048()->unk_C;
    Unk_Save28* save = game->unk_1C;
    if (f_DllField_00001C38(save->unk_28) != 10) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (f_DllField_00003308(save->unk_0 + 0x20400)) {
        void* parent = game->unk_18;
        void* scene = game->unk_48;
        f_DllField_000035C8(Make(parent), scene);
        return 0;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

//! DllField:0x000698DC f_DllField_000698DC
extern "C" u32 f_DllField_000698DC(Unk_At698DC* a0) {
    u32 id = a0->unk_14C;
    u32 most = IsSpecial(id) ? 0xFF : a0->unk_15C;
    u32 now = a0->unk_160;
    if (now >= most) {
        if (most < 0x32) {
            return f_DllField_00000BF8(3) + 0x39;
        }
    } else if (now < 0x32) {
        return f_DllField_00000BF8(3) + 0x33;
    }
    bool good;
    if (!IsSpecial(id)) {
        good = a0->unk_15C >= 0xC8 && now >= 0xC8;
    } else {
        good = now >= 0xC8;
    }
    if (good) {
        return f_DllField_00000BF8(3) + 0x36;
    }
    return -1;
}

//! DllField:0x0006C158 f_DllField_0006C158 set=fpreg
extern "C" u32 f_DllField_0006C158(Unk_Body148* a0) {
    a0->vf10(0);
    f_DllField_000AEFD0(a0);
    f_DllField_000716CC(a0);
    Choose(&a0->unk_148);
    return a0->unk_148.unk_6C;
}

//! DllField:0x00075CA0 f_DllField_00075CA0
extern "C" void f_DllField_00075CA0(Unk_At75CA0* a0, const Unk_Say20* a1) {
    if (a1->unk_0 == 9) {
        f_DllField_00000330(0, 0, 0);
        a0->unk_14 = 0;
        return;
    }
    u32 text;
    if (a1->unk_1B) {
        text = 0x10;
    } else if (a1->unk_19) {
        text = a0->unk_695 ? 0x11 : 0xE;
        a0->unk_20 |= 0x20;
    } else {
        text = a0->unk_695 ? 0x11 : 0x13;
    }
    f_DllField_000776F4(a0, text, a1->unk_0);
    void* other = a1->unk_20;
    if (other != 0 && f_DllField_000038C0(other)) {
        f_DllField_00003FB0(other, text, a1->unk_0);
    }
    a0->unk_14 = 1;
}

//! DllField:0x0007E090 f_DllField_0007E090
extern "C" const Unk_Look6* f_DllField_0007E090(void* a0, u32 a1, u32 a2, const u8* a3) {
    u32 flags = f_DllField_00004308(a1);
    s32 kind = f_DllField_00004268(a1);
    s32 look;
    if (kind == 0x42) {
        look = 2;
    } else if (flags & 2) {
        look = 8;
    } else {
        switch (kind) {
        case 0x1F:
            look = 1;
            break;
        case 0x20:
            look = 0;
            break;
        case 0x24:
            look = 5;
            break;
        case 0x25:
            look = 0xB;
            break;
        case 0x27:
            look = 4;
            break;
        case 0x2B:
            look = 7;
            break;
        case 0x2D:
            look = 0xA;
            break;
        default:
            if (a2 == 0xFF) {
                return 0;
            }
            f_DllField_00000330(0, 0, 0);
            look = a3[a2] - 1;
            if (look < 0) {
                return 0;
            }
            break;
        }
    }
    return &data_DllField_000F308C[look];
}

//! DllField:0x0007EB9C f_DllField_0007EB9C set=fpreg
extern "C" s32 f_DllField_0007EB9C(Unk_Bytes0* a0) {
    void* list = a0->unk_0 + 0x1A420;
    s32 count = f_DllField_00004328(list);
    for (s32 i = 0; i < count; i++) {
        if (!f_DllField_00004330(list, i)) {
            return i;
        }
    }
    if (f_DllField_00002790(a0->unk_0 + 0x27ED8) && !f_DllField_00000D88(a0->unk_0 + 0x13140, 0xBC2) && !f_DllField_00000D88(a0->unk_0 + 0x13140, 0xBC3)) {
        return 0x18;
    }
    return -1;
}

//! DllField:0x0008047C f_DllField_0008047C
extern "C" void f_DllField_0008047C(Unk_At8047C* a0, void* a1) {
    switch (a0->unk_4) {
    case 1:
        if (a0->unk_8 != 0) {
            if (!f_DllField_00000970(a1, a0->unk_8, a0->unk_1C)) {
                f_DllField_00000420(0, 0, 0);
            }
            f_DllField_00000978(a1, a0->unk_8, 0);
        }
        break;
    case 2:
        if (a0->unk_C != 0) {
            a0->unk_C->vf28(a1, a0->unk_1C, 0);
        }
        break;
    }
    if (a0->unk_10 != 0) {
        f_DllField_00000970(a1, a0->unk_10, 6);
        f_DllField_00000978(a1, a0->unk_10, 0xF);
    }
    if (a0->unk_14 != 0) {
        f_DllField_00000970(a1, a0->unk_14, 6);
    }
}

//! DllField:0x0008212C f_DllField_0008212C set=fpreg
extern "C" void f_DllField_0008212C(Unk_At8212C* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_Move38* move = &a0->unk_10;
    move->unk_0 = a2;
    move->unk_2 = 0;
    move->unk_4 = a3;
    move->unk_6 = a4;
    move->unk_C = *f_DllField_00000BE0(a0->unk_0);
    move->unk_8 = a1;
    f_DllField_00002210(a0->unk_0, a1);
    if (a5) {
        f_DllField_000020F8(a0->unk_0, a1);
    } else {
        f_DllField_00002218(a0->unk_0, a1);
    }
    f_DllField_00001D68(a0->unk_0, 0x20);
    AddOne(&a0->unk_C);
}

//! DllField:0x00088298 f_DllField_00088298
extern "C" u16 f_DllField_00088298(void* a0, u32 a1, u32 a2) {
    if (a2) {
        for (s32 i = 0; i < 12; i++) {
            if (data_DllField_000F3FEC[i].unk_4 == a1) {
                return data_DllField_000F3FEC[i].unk_A;
            }
        }
    } else {
        for (s32 i = 0; i < 12; i++) {
            if (data_DllField_000F3FEC[i].unk_4 == a1) {
                return data_DllField_000F3FEC[i].unk_8;
            }
        }
    }
    return 0;
}

//! DllField:0x0008BD00 f_DllField_0008BD00
extern "C" bool f_DllField_0008BD00(Unk_Steps* a0, u32 a1) {
    data_DllField_00141690.unk_40 = f_DllField_00002170();
    if (a0->unk_6C[a0->unk_DC][a1] != 0) {
        switch ((a0->*a0->unk_6C[a0->unk_DC][a1])(a1)) {
        case 0:
            break;
        case 1:
            SetStep(a0, a0->unk_DC + 1);
            break;
        case 2:
            SetStep(a0, 0);
            return true;
        }
    }
    return false;
}
