#include "types.h"

// the steps of a session: from its start to its end. All names are guesses.

struct Unk_41B9B8_Player {
    u8 pad_0[0x8];
    unsigned long long id;
};

struct Unk_41B9B8 {
    u8 pad_0[0x4];
    void* heap;
    u8 pad_8[0x4];
    void* unk_C;
    void* unk_10;
    void* unk_14;
    Unk_41B9B8_Player* player;
    u8 pad_1C[0x14];
    unsigned long long id;
    u8 pad_38[0xC8];
    u32 state;
    u8 unk_104;
    u8 unk_105;
    u8 unk_106;
    s8 unk_107;
};

extern "C" {
void* sub_001235A8(u32, void*);
u32 sub_00139C3C();
void sub_0041BBA0(u32, u8);
void sub_00421D20(void*);
void sub_00428524(void*);
bool sub_00428528(void*, u32);
bool sub_004288A0(void*);
bool sub_0042890C(void*);
bool sub_00428918(void*);
bool sub_004289D4(void*);
void sub_00428B30(void*);
void sub_00428C2C(void*);
void sub_00428E5C(void*, Unk_41B9B8_Player*);
void sub_00428F14(void*);
bool sub_00429140(void*);
void sub_0042C580(void*);
bool sub_0042C910(void*);
void sub_0042D2B4(void*);
void sub_0042D768(Unk_41B9B8_Player*, unsigned long long);
Unk_41B9B8_Player* sub_0042D770(void*);
}

static inline Unk_41B9B8_Player* Create(void* heap) {
    void* memory = sub_001235A8(0x10, heap);
    return memory != 0 ? sub_0042D770(memory) : 0;
}

//! 0x0041B9B8 sub_0041B9B8
extern "C" void sub_0041B9B8(Unk_41B9B8* object) {
    sub_00428C2C(object->unk_10);
    switch (object->state) {
    case 0:
        sub_00428524(object->unk_10);
        ++object->state;
        break;
    case 1:
        if (sub_004288A0(object->unk_10)) {
            ++object->state;
        }
        if (object->unk_107 == 1) {
            object->state = 5;
        }
        break;
    case 2:
        sub_0042C580(object->unk_14);
        object->player = Create(object->heap);
        sub_0042D768(object->player, object->id);
        sub_00428E5C(object->unk_10, object->player);
        ++object->state;
        break;
    case 3:
        if (object->unk_107 == 1) {
            object->state = 5;
        } else if (sub_0042C910(object->unk_14) && sub_0042890C(object->unk_10)) {
            ++object->state;
            sub_00421D20(object->unk_C);
        }
        break;
    case 4:
        object->unk_105 = 1;
        if (object->unk_107 == 1) {
            object->state = 5;
        }
        break;
    case 5:
        if (sub_00428528(object->unk_10, 0)) {
            ++object->state;
        }
        break;
    case 6:
        if (sub_004289D4(object->unk_10)) {
            sub_00428F14(object->unk_10);
            sub_0042D2B4(object->unk_14);
            ++object->state;
        }
        break;
    case 7:
        if (sub_00428918(object->unk_10)) {
            sub_00428B30(object->unk_10);
            ++object->state;
        }
        break;
    case 8:
        if (sub_00429140(object->unk_10)) {
            object->unk_106 = 1;
            sub_0041BBA0(sub_00139C3C(), 1);
        }
        break;
    }
}
