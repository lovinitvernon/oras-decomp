#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_BufferPlan {
    u32 unk_0;
    bool unk_4;
    u8 pad_5[0x3];
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
};

static inline u32 GetCount(u32 mode) {
    u32 count = 0;
    switch (mode) {
    case 0:
        count = 4;
        break;
    case 1:
        count = 3;
        break;
    case 2:
    case 3:
    case 4:
        count = 2;
        break;
    }
    return count;
}

static inline u32 Limit(u32 count) {
    return count > 3 ? 3 : count;
}

//! 0x00148D40 sub_00148D40
extern "C" void sub_00148D40(Unk_BufferPlan* object) {
    u32 offset = Limit(GetCount(object->unk_1C)) * 0x14000;
    object->unk_18 = 0;
    object->unk_14 = 0;
    u32 count = GetCount(object->unk_10);
    object->unk_C = offset;
    object->unk_8 = offset;
    offset += Limit(count) * 0x19000;
    if (object->unk_4) {
        count = GetCount(object->unk_10);
        object->unk_C = offset;
        offset += Limit(count) * 0x19000;
    }
    object->unk_0 = offset + Limit(count) * 0x7000;
}

struct Unk_KeyEvent {
    u32 type;
    u8 pad_4[0x6];
    u16 mask;
    u16 ids[16];
};

class Unk_KeyListener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void Reset();
    virtual void Press(u16 id);
    virtual void Release(u16 id);
    u16 unk_4;
    u8 pad_6[0x2];
    u32 unk_8;
    u8 pad_C[0x20];
    u16 ids[16];
};

//! 0x002BBD74 sub_002BBD74 set=fpreg
extern "C" void sub_002BBD74(Unk_KeyListener* listener, const Unk_KeyEvent* event) {
    switch (event->type) {
    case 11:
        listener->Reset();
        break;
    case 6:
    case 9:
    case 10:
        for (u8 i = 0; i < 16; ++i) {
            if (event->mask & (1 << i)) {
                if (event->ids[i] != 0) {
                    if (listener->ids[i] == 0) {
                        listener->Press(event->ids[i]);
                    } else if (event->ids[i] != listener->ids[i]) {
                        listener->Release(listener->ids[i]);
                        listener->Press(event->ids[i]);
                    }
                    listener->ids[i] = event->ids[i];
                } else if (listener->ids[i] != 0) {
                    listener->Release(listener->ids[i]);
                    listener->ids[i] = 0;
                }
            }
        }
        break;
    case 3:
        if (listener->unk_8 == 6 || listener->unk_8 == 9 || listener->unk_8 == 10) {
            listener->Release(1);
        }
        break;
    default:
        if (listener->unk_4 != 0) {
            listener->Release(1);
        }
        break;
    }
}

struct Unk_PadState {
    u8 pad_0[0x2];
    u16 unk_2;
    u16 unk_4;
};

extern "C" {
void sub_0014EA9C(u32, u32, u32);
}

//! 0x003C789C sub_003C789C
extern "C" bool sub_003C789C(const Unk_PadState* state, u32 button) {
    switch (state->unk_4) {
    case 0:
        if (button == 0) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 4 || button == 5) {
            return true;
        }
        break;
    case 1:
        if (button == 3) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 5 || button == 7) {
            return true;
        }
        break;
    case 2:
        if (button == 2) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 4 || button == 6) {
            return true;
        }
        break;
    case 3:
        if (button == 1) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 7 || button == 6) {
            return true;
        }
        break;
    case 5:
        if (button == 2 || button == 3) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 7 || button == 6 || button == 4 || button == 5) {
            return true;
        }
        break;
    case 6:
        if (button == 0 || button == 1) {
            return true;
        }
        if (state->unk_2 == 1) {
            break;
        }
        if (button == 7 || button == 6 || button == 4 || button == 5) {
            return true;
        }
        break;
    case 4:
        return true;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return false;
}

//! 0x0040306C sub_0040306C
extern "C" bool sub_0040306C(u32 code, u8* side) {
    switch (code >> 24) {
    case 0xE2:
        if (side != 0) {
            *side = 9;
        }
        return true;
    case 0xFB:
        if (side != 0) {
            *side = 9;
        }
        return true;
    case 0xE3:
        if (side != 0) {
            *side = 0;
        }
        return true;
    case 0xE4:
        if (side != 0) {
            *side = 1;
        }
        return true;
    case 0xE5:
        if (side != 0) {
            *side = 2;
        }
        return true;
    case 0xE6:
        if (side != 0) {
            *side = 3;
        }
        return true;
    case 0xE7:
        if (side != 0) {
            *side = 0;
        }
        return true;
    case 0xE8:
        if (side != 0) {
            *side = 1;
        }
        return true;
    case 0xE9:
        if (side != 0) {
            *side = 2;
        }
        return true;
    case 0xEA:
        if (side != 0) {
            *side = 3;
        }
        return true;
    case 0xEC:
        if (side != 0) {
            *side = 0;
        }
        return true;
    case 0xED:
        if (side != 0) {
            *side = 1;
        }
        return true;
    case 0xEE:
        if (side != 0) {
            *side = 2;
        }
        return true;
    case 0xEF:
        if (side != 0) {
            *side = 3;
        }
        return true;
    default:
        return false;
    }
}

struct Unk_FlagData {
    u8 pad_0[0x3D8];
    u8 flag0 : 1;
    u8 flag1 : 1;
    u8 flag2 : 1;
    u8 flag3 : 1;
    u8 flag4 : 1;
    u8 flag5 : 1;
    u8 flag6 : 1;
    u8 flag7 : 1;
    u8 flag8 : 1;
    u8 flag9 : 1;
    u8 flag10 : 1;
};

struct Unk_FlagOwner {
    u8 pad_0[0x4];
    Unk_FlagData* unk_4;
};

extern "C" {
void sub_0011F074(u32, u32, u32);
}

//! 0x004E9A68 sub_004E9A68
extern "C" bool sub_004E9A68(Unk_FlagOwner* object, u32 index) {
    if (object->unk_4 == 0) {
        sub_0011F074(0, 0, 0);
    }
    switch (index) {
    case 0:
        return object->unk_4->flag0;
    case 1:
        return object->unk_4->flag1;
    case 2:
        return object->unk_4->flag2;
    case 3:
        return object->unk_4->flag3;
    case 4:
        return object->unk_4->flag4;
    case 5:
        return object->unk_4->flag5;
    case 6:
        return object->unk_4->flag6;
    case 7:
        return object->unk_4->flag7;
    case 8:
        return object->unk_4->flag8;
    case 9:
        return object->unk_4->flag9;
    case 10:
        return object->unk_4->flag10;
    }
    sub_0011F074(0, 0, 0);
    return false;
}

//! 0x00503058 sub_00503058
extern "C" u32 sub_00503058(u32 color, u32 format) {
    u8 alpha = color >> 24;
    u8 blue = color >> 16;
    u8 red = color;
    u8 green = color >> 8;
    switch (format) {
    case 0:
        return alpha | (red << 24 | green << 16 | blue << 8);
    case 1:
        return red << 16 | green << 8 | blue;
    case 2:
        return (alpha > 0x7F ? 1 : 0) | (red >> 3 << 11 | green >> 3 << 6 | blue >> 3 << 1);
    case 3:
        return red >> 3 << 11 | green >> 2 << 5 | blue >> 3;
    case 4:
        return red >> 4 << 12 | green >> 4 << 8 | blue >> 4 << 4 | alpha >> 4;
    case 5:
        return alpha | ((green + (red >> 1) + (blue >> 1)) >> 1 | (blue & 1)) << 8;
    case 6:
        return green | red << 8;
    case 7:
        return (green + (red >> 1) + (blue >> 1)) >> 1 | (blue & 1);
    case 9:
        {
            u8 luma = (green + (red >> 1) + (blue >> 1)) >> 1 | (blue & 1);
            return (luma & 0xF0) | alpha >> 4;
        }
    case 8:
        return alpha;
    }
    return 0;
}
