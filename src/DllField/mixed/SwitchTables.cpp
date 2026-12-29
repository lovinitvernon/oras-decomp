#include "types.h"

// More functions that choose by a `switch` with a jump table. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_IconView {
    u8 pad_0[0x50];
    void* icons[2];
    u8 unk_58;
    u8 pad_59[0x1b];
    u32 unk_74;
};

extern "C" {
void f_DllField_000017A0(void*, u32);
void f_DllField_000017B0(void*, u32);
void f_DllField_0003AE18(Unk_IconView*, u32, u32);
void f_DllField_000826D0(Unk_IconView*, u32, u32, u32);
bool f_DllField_00082D90(Unk_IconView*);
}

//! DllField:0x0003AC84 f_DllField_0003AC84 set=fpreg
extern "C" void f_DllField_0003AC84(Unk_IconView* view, u32 target, u32 shown, u32 focus, u32 second, u32 first) {
    for (u32 i = 0; i < 2; ++i) {
        f_DllField_000017A0(view->icons[i], first);
        f_DllField_000017B0(view->icons[i], second);
    }
    switch (view->unk_58) {
    case 0:
        if (shown != 0) {
            f_DllField_000826D0(view, target, 1, focus);
        }
        break;
    case 1:
        if (focus != 0) {
            f_DllField_000826D0(view, target, 4, focus);
        } else if (shown == 0) {
            f_DllField_000826D0(view, target, 2, focus);
        } else if (f_DllField_00082D90(view)) {
            f_DllField_000826D0(view, target, 3, focus);
        }
        break;
    case 2:
        if (shown != 0) {
            f_DllField_000826D0(view, target, 1, focus);
        } else if (f_DllField_00082D90(view)) {
            f_DllField_000826D0(view, target, 0, focus);
        }
        break;
    case 3:
        if (focus != 0) {
            f_DllField_000826D0(view, target, 4, focus);
        } else if (shown == 0) {
            f_DllField_000826D0(view, target, 2, focus);
        }
        break;
    case 4:
        if (focus == 0) {
            if (shown != 0) {
                f_DllField_000826D0(view, target, 1, focus);
            } else {
                f_DllField_000826D0(view, target, 2, focus);
            }
            break;
        }
        f_DllField_0003AE18(view, focus, target);
        break;
    }
    view->unk_74 = focus;
}

struct Unk_BoxArgs {
    u8 pad_0[0x4];
    u32 unk_4;
    u32 unk_8;
};

struct Unk_BoxField {
    u8 pad_0[0x1c];
    u8** unk_1C;
};

struct Unk_BoxOwner {
    u8 pad_0[0xc];
    Unk_BoxField* unk_C;
};

extern "C" {
void f_DllField_00000330(u32, u32, u32);
Unk_BoxOwner* f_DllField_00001048();
bool f_DllField_00001218(void**);
u32 f_DllField_00001228(void**);
void f_DllField_00001250(void**);
u8 f_DllField_000032B0(void**);
u32 f_DllField_000032B8(u8);
u32 f_DllField_000032C0(void**);
void f_DllField_00003350(void**, void*, u16, u32);
u32 f_DllField_00003358(void**);
u32 f_DllField_00003360(void**);
u32 f_DllField_00003368(void**);
bool f_DllField_00003370(void**);
}

struct Unk_BoxHandle {
    ~Unk_BoxHandle() { f_DllField_00001250(&unk_0); }

    void* unk_0;
};

//! DllField:0x0005FF20 ScrCmd_SecretBaseGetBaseParam
extern "C" u32 ScrCmd_SecretBaseGetBaseParam(void* object, const Unk_BoxArgs* args) {
    u16 index = args->unk_4;
    u8 kind = args->unk_8;
    Unk_BoxHandle handle;
    f_DllField_00003350(&handle.unk_0, *f_DllField_00001048()->unk_C->unk_1C + 0x20400, index, 0);
    if (f_DllField_00001218(&handle.unk_0)) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    switch (kind) {
    case 0:
        return f_DllField_000032C0(&handle.unk_0);
    case 1:
        return f_DllField_00003358(&handle.unk_0);
    case 2:
        return f_DllField_00003360(&handle.unk_0);
    case 3:
        return f_DllField_000032B0(&handle.unk_0);
    case 4:
        return f_DllField_00001228(&handle.unk_0);
    case 5:
        return f_DllField_00003368(&handle.unk_0);
    case 6:
        if (f_DllField_00003370(&handle.unk_0)) {
            return 1;
        }
        break;
    case 7:
        {
            u8 next = f_DllField_000032B0(&handle.unk_0) + 1;
            if (next == 5) {
                break;
            }
            return f_DllField_000032B8(next);
        }
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}

struct Unk_PartyMenu {
    u8 pad_0[0xe8];
    void* unk_E8;
};

struct Unk_MoodRow {
    u16 unk_0;
    u16 unk_2;
    u8 pad_4[0x4];
    u16 unk_8;
    u8 pad_A[0x2];
};

extern "C" {
extern const Unk_MoodRow data_DllField_000FA088[];
bool f_DllField_00000B38(void*, u32);
bool f_DllField_00000B40(void*);
void* f_DllField_000010A8(void*, u32);
bool f_DllField_00002588(void*);
u32 f_DllField_00003C00(void*);
u32 f_DllField_00003C08(void*);
s32 f_DllField_00003C10(void*);
void f_DllField_00003C18(void*, u8);
void f_DllField_00003C20(void*, u8);
}

//! DllField:0x0006D970 f_DllField_0006D970 set=fpreg
extern "C" void f_DllField_0006D970(Unk_PartyMenu* menu) {
    for (s32 i = 0; i < 6; ++i) {
        void* member = f_DllField_000010A8(menu->unk_E8, i);
        u32 mood = f_DllField_00003C00(member);
        if (!f_DllField_00000B40(member)) {
            continue;
        }
        if (f_DllField_00000B38(member, 2)) {
            continue;
        }
        if (f_DllField_00002588(member) && mood != 5) {
            u32 item = f_DllField_00003C08(member);
            s32 count = f_DllField_00003C10(member);
            if (item != 0 && count == 0) {
                switch (data_DllField_000FA088[item].unk_2) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 11:
                case 12:
                case 13:
                    mood = 4;
                    break;
                }
            }
        }
        if (f_DllField_00002588(member) && mood == 5) {
            mood = 0;
        }
        if (!f_DllField_00002588(member) && mood != 5) {
            u32 item = f_DllField_00003C08(member);
            s32 count = f_DllField_00003C10(member);
            if (item != 0 && (count > 0 || mood == 4)) {
                f_DllField_00003C18(member, data_DllField_000FA088[item].unk_8);
            }
            mood = 5;
        }
        f_DllField_00003C20(member, mood);
    }
}

//! DllField:0x0009A194 f_DllField_0009A194
extern "C" bool f_DllField_0009A194(u32 id) {
    switch (id) {
    case 0:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 155:
    case 156:
    case 161:
    case 162:
    case 163:
    case 164:
    case 165:
    case 166:
    case 167:
    case 171:
    case 175:
    case 176:
    case 177:
    case 178:
    case 179:
    case 180:
    case 232:
    case 246:
        return true;
    }
    return false;
}

struct Unk_ShotTask {
    u8 pad_0[0x14];
    void* unk_14;
    u8 pad_18[0x1c];
    void* unk_34;
};

extern "C" {
void f_DllField_00003BA8(void*, u32);
void f_DllField_00003BB0(void*, u32);
void f_DllField_00003BB8(void*, u32);
}

//! DllField:0x000B43F8 f_DllField_000B43F8
extern "C" void f_DllField_000B43F8(Unk_ShotTask* task, u32 mode) {
    switch (mode) {
    case 0:
        break;
    case 11:
        f_DllField_00003BA8(task->unk_14, 0x14);
        f_DllField_00003BB0(task->unk_14, 0x14);
        f_DllField_00003BB8(task->unk_34, 11);
        break;
    case 10:
        f_DllField_00003BA8(task->unk_14, 0x13);
        f_DllField_00003BB8(task->unk_34, 10);
        break;
    case 5:
        f_DllField_00003BA8(task->unk_14, 0x10);
        f_DllField_00003BB8(task->unk_34, 6);
        break;
    case 1:
        f_DllField_00003BA8(task->unk_14, 11);
        f_DllField_00003BB8(task->unk_34, 0);
        break;
    case 9:
        f_DllField_00003BA8(task->unk_14, 12);
        f_DllField_00003BB8(task->unk_34, 3);
        break;
    case 2:
        f_DllField_00003BA8(task->unk_14, 10);
        f_DllField_00003BB8(task->unk_34, 1);
        break;
    case 7:
        f_DllField_00003BA8(task->unk_14, 13);
        f_DllField_00003BB8(task->unk_34, 8);
        break;
    case 6:
        f_DllField_00003BA8(task->unk_14, 0x11);
        f_DllField_00003BB8(task->unk_34, 7);
        break;
    case 8:
        f_DllField_00003BA8(task->unk_14, 0x12);
        f_DllField_00003BB8(task->unk_34, 5);
        break;
    case 3:
        f_DllField_00003BA8(task->unk_14, 8);
        f_DllField_00003BB8(task->unk_34, 2);
        break;
    case 4:
        f_DllField_00003BA8(task->unk_14, 15);
        f_DllField_00003BB8(task->unk_34, 9);
        break;
    }
}

struct Unk_CameraScene {
    u8 pad_0[0xe0];
    u32 unk_E0;
};

struct Unk_CameraMenu {
    u8 pad_0[0x48];
    Unk_CameraScene* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xc];
    u32 unk_B0;
    u8 pad_B4[0x6a];
    u8 unk_11E;
};

extern "C" {
extern const u32 data_DllField_000FAB48[];
u32 f_DllField_000005F8();
u8 f_DllField_00000600(u32);
u32 f_DllField_0006B910(void*);
void f_DllField_0006CF10(Unk_CameraScene*, u32);
void f_DllField_0006D1EC(Unk_CameraMenu*, void*, u32, u32);
void f_DllField_000B231C(void*, u32);
void f_DllField_000B322C(void*);
void f_DllField_000B33E8(void*);
void f_DllField_000B34A8(void*);
void f_DllField_000B35EC(void*);
void f_DllField_000B36CC(void*);
}

static inline void SetShown(Unk_CameraMenu* menu, u32 mode, bool shown) {
    menu->unk_A0 = mode;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(menu, menu->unk_74, data_DllField_000FAB48[i], shown);
    }
    menu->unk_9C = shown;
}

//! DllField:0x000CD6C4 f_DllField_000CD6C4 set=fpreg
extern "C" u32 f_DllField_000CD6C4(Unk_CameraMenu* menu) {
    f_DllField_0006CF10(menu->unk_48, 1);
    switch (f_DllField_0006B910(&menu->unk_48->unk_E0)) {
    case 0x20:
        f_DllField_000B231C(&menu->unk_48->unk_E0, 0);
        return 0x12;
    case 0x21:
        f_DllField_000B34A8(&menu->unk_48->unk_E0);
        return 0x13;
    case 0x22:
        f_DllField_000B33E8(&menu->unk_48->unk_E0);
        return 0x16;
    case 0x23:
        f_DllField_000B36CC(&menu->unk_48->unk_E0);
        menu->unk_11E = f_DllField_00000600(f_DllField_000005F8());
        return 0x1D;
    case 0x24:
        f_DllField_000B35EC(&menu->unk_48->unk_E0);
        menu->unk_11E = f_DllField_00000600(f_DllField_000005F8());
        return 0x19;
    case 0x26:
        menu->unk_B0 |= 0x1000;
        SetShown(menu, 0, false);
        return 1;
    case 0x25:
        f_DllField_000B322C(&menu->unk_48->unk_E0);
        return 0x22;
    }
    return 0xB;
}
