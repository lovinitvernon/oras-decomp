#include "types.h"

// Whether a character can climb or drop at the place ahead, and two script commands around eggs and cards.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_WMade;
struct Unk_WScene;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000290(void* a0, u32 a1, void* a2);
void f_DllField_000006B8(void* a0);
Unk_WMade* f_DllField_00000C40(void* a0, u32 a1, u32 a2, u16 a3, u32 a4, u32 a5, u32 a6);
void f_DllField_00000CA8(void* a0, u32 a1, void* a2, u32 a3);
void f_DllField_00000CB0(void* a0, void* a1, u32* a2);
void f_DllField_00000DC0(void* a0, void* a1);
void f_DllField_00000E28(void* a0, void* a1);
Unk_WScene* f_DllField_00001048();
u32 f_DllField_00001208(void* a0);
u32 f_DllField_00001500(void* a0);
void f_DllField_00001680(void* a0, void* a1, u32 a2);
bool f_DllField_00001688(void* a0, u32 a1);
s32 f_DllField_00001690(void* a0, s32 a1, u32 a2);
bool f_DllField_000016A0(u32 a0);
bool f_DllField_000016A8(u32 a0);
bool f_DllField_00001A98(void* a0, void* a1, void* a2);
void f_DllField_000020F8(void* a0, u32 a1);
void f_DllField_00002AC0(void* a0, u32 a1);
void f_DllField_00002B00(void* a0);
void f_DllField_00002B10(void* a0);
void f_DllField_00002B18(void* a0);
u8* f_DllField_00002BF0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_000033C8(void* a0);
void f_DllField_000033D0(void* a0);
bool f_DllField_00003400(void* a0);
void f_DllField_00003408(void* a0);
void f_DllField_000034A8(void* a0);
void f_DllField_000034B0(void* a0, void* a1);
void f_DllField_00003508(void* a0, void* a1, u32 a2);
bool f_DllField_00003510(void* a0);
u32 f_DllField_00003518(void* a0);
void f_DllField_00003520(void* a0, void* a1);
void f_DllField_00003528(void* a0, unsigned long long a1);
u32 f_DllField_00003530(void* a0, u32 a1);
u32 f_DllField_00003570(void* a0);
u32 f_DllField_00003650(void* a0);
u32 f_DllField_00003658(void* a0);
void f_DllField_00003660(void* a0, void* a1);
void f_DllField_00003668(void* a0, void* a1, u32 a2);
void f_DllField_00003670(void* a0, void* a1);
void* f_DllField_0007E840(void* a0);
void f_DllField_0008F0B4(void* a0, Vec3* a1);
void f_DllField_0008F6EC(void* a0, void* a1, void* a2);
bool f_DllField_00090008(void* a0, u32 a1);
void f_DllField_00090314(void* a0, void* a1, void* a2);
}

struct Unk_WScene {
    u8 pad_0[0xC];
    struct Unk_WSceneC* unk_C;
};

struct Unk_WSceneC {
    u8 pad_0[0x18];
    void* unk_18;
    u8** unk_1C;
};

struct Unk_WSum {
    u32 unk_0[2];
    unsigned long long unk_8;
};

struct Unk_WMade {
    u8 pad_0[0x28];
    u8 unk_28;
};

struct Unk_WMat {
    f32 unk_0[14];
};

struct Unk_WLook {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_WBody {
    u8 pad_0[0x10C];
    Unk_WLook* unk_10C;
};

struct Unk_WHoldC {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_WWorld {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_At89C3C {
    u32 unk_0;
    Unk_WWorld* unk_4;
    u8 pad_8[8];
    Unk_WBody* unk_10;
    Unk_WHoldC* unk_14;
    u8 pad_18[0x18];
    void* unk_30;
};

//! DllField:0x00024AA8 f_DllField_00024AA8 set=fpreg
extern "C" bool f_DllField_00024AA8(Unk_At89C3C* a0, u8 a1) {
    Unk_WBody* body = a0->unk_10;
    Unk_WHoldC* hold = a0->unk_14;
    void* map = hold->unk_C;
    u32 kind;
    Unk_WMat place;
    f_DllField_0008F6EC(&place, body->unk_10C->unk_7C, body->unk_10C);
    f_DllField_00000DC0(map, &place);
    f_DllField_00000CB0(map, &place, &kind);
    if (!f_DllField_00090008(hold, a1) && f_DllField_000016A0(kind)) {
        f_DllField_00000C40(a0->unk_4, 0x2759, 0, 0, 0, 0, 0)->unk_28 = a1;
        return true;
    }
    Unk_WMat next;
    f_DllField_0008F6EC(&next, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
    f_DllField_00000CA8(map, a1, &next, 1);
    f_DllField_00000CB0(map, &next, &kind);
    if (f_DllField_00090008(hold, a1)) {
        f_DllField_00000C40(a0->unk_4, 0x2757, 0, 0, 0, 0, 0)->unk_28 = a1;
        return true;
    }
    if (f_DllField_000016A8(kind)) {
        f_DllField_00000C40(a0->unk_4, 0x2758, 0, 0, 0, 0, 0)->unk_28 = a1;
        return true;
    }
    return false;
}

//! DllField:0x000611A0 ScrCmd_SecretBaseOthersBaseRandom set=fpreg
extern "C" u32 ScrCmd_SecretBaseOthersBaseRandom(void* a0, const u32* a1) {
    u32 times = (u8)a1[2];
    u32 who = (u16)a1[1];
    u32 out = a1[3];
    u8** game = f_DllField_00001048()->unk_C->unk_1C;
    u32 step[2];
    f_DllField_00003508(step, *game + 0x20400, who);
    u32 egg[4];
    f_DllField_000034A8(egg);
    if (f_DllField_00003400(step)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_000033D0(egg);
        f_DllField_00003408(step);
        return 0;
    }
    f_DllField_000034B0(step, egg);
    unsigned long long more = f_DllField_00001500(*game + 0x1044);
    if (!f_DllField_000033C8(egg)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_000033D0(egg);
        f_DllField_00003408(step);
        return 0;
    }
    unsigned long long sum;
    if (f_DllField_00003510(egg)) {
        sum = f_DllField_00003518(egg) + more;
    } else {
        Unk_WSum found;
        f_DllField_00003520(egg, &found);
        sum = found.unk_8 + more;
    }
    u32 dice[4];
    f_DllField_00002B00(dice);
    f_DllField_00003528(dice, sum);
    for (s32 i = times; i > 0; i--) {
        f_DllField_00002B10(dice);
    }
    u32 value = f_DllField_00003530(dice, out);
    f_DllField_00002B18(dice);
    f_DllField_000033D0(egg);
    f_DllField_00003408(step);
    return value;
}

//! DllField:0x00089C3C f_DllField_00089C3C
extern "C" bool f_DllField_00089C3C(Unk_At89C3C* a0, u32 a1) {
    u32 kind[4];
    f_DllField_00001680(a0->unk_4->unk_48, kind, a1);
    if (!f_DllField_00001688(kind, 2)) {
        Unk_WMat place;
        Unk_WMat way;
        Unk_WMat goal;
        f_DllField_0008F6EC(&place, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00090314(&way, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00090314(&goal, a0->unk_10->unk_10C->unk_7C, a0->unk_10->unk_10C);
        f_DllField_00000CA8(a0->unk_14->unk_C, a1, &place, 2);
        f_DllField_00000E28(&place, &goal);
        if (f_DllField_00001A98(a0->unk_14->unk_C, &goal, &goal)) {
            Vec3 to;
            f_DllField_0008F0B4(&goal, &to);
            if (f_DllField_00001A98(a0->unk_14->unk_C, a0->unk_30, &way)) {
                Vec3 from;
                f_DllField_0008F0B4(&way, &from);
                if (from.y > to.y) {
                    s32 id = f_DllField_00001690(a0->unk_4->unk_1C, -1, 0x7F);
                    if (id != -1) {
                        f_DllField_000020F8(a0->unk_14->unk_C, a1);
                        f_DllField_00000C40(a0->unk_4, 0x2753, 0, id, 0, 0, 0);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

//! DllField:0x00094550 ScrCmd_SecretBaseCallOthersTokikakeCommendation
extern "C" u32 ScrCmd_SecretBaseCallOthersTokikakeCommendation() {
    Unk_WSceneC* scene = f_DllField_00001048()->unk_C;
    void* bag = *scene->unk_1C + 0x20400;
    u32 step[2];
    f_DllField_00003508(step, bag, f_DllField_00001208(bag));
    if (!f_DllField_00003400(step) && f_DllField_00003650(step) != 0) {
        void* window = f_DllField_0007E840(scene->unk_18);
        f_DllField_00002AC0(window, 4);
        u8* card = f_DllField_00002BF0(window, 0x19, 0x3C, 0, 0);
        card[0] = 2;
        card[1] = 0;
        card[2] = 1;
        *(u16*)(card + 4) = f_DllField_00003650(step);
        card[0x3B] = f_DllField_00003658(step);
        void* heap = f_DllField_00000278(8);
        u32 name[4];
        f_DllField_00000290(name, 13, heap);
        f_DllField_00003660(step, name);
        f_DllField_00003668(name, card + 6, 13);
        u32 owner[4];
        f_DllField_00000290(owner, 13, heap);
        f_DllField_00003670(step, name);
        f_DllField_00003668(name, card + 0x20, 13);
        card[0x3A] = f_DllField_00003570(step);
        f_DllField_000006B8(owner);
        f_DllField_000006B8(name);
        f_DllField_00003408(step);
        return 0;
    }
    f_DllField_00000330(0, 0, 0);
    f_DllField_00003408(step);
    return 0;
}
