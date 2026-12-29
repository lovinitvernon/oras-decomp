#include "types.h"

// Class, field and function names are guesses.

extern u32 f_DllField_000822C8(u8 a0);
extern void f_DllField_00001F00(void* a0, u32 a1);

struct Unk_DllField_MoveAnim {
    void* m_0;
    u8 unk_4[6];
    u8 m_a;

    u32 f_DllField_000821D8();
    void f_DllField_0008212C(u8 a1, u32 a2, u32 a3, u32 a4, u32 a5);

    bool f_DllField_0003C168();
    bool f_DllField_00040504();
    bool f_DllField_00040580();
    bool f_DllField_000405FC();
    bool f_DllField_00040678();
    bool f_DllField_000406F4();
    bool f_DllField_00040770();
    bool f_DllField_00040C40();
    bool f_DllField_00040CBC();
    bool f_DllField_00040D38();
    bool f_DllField_00040DB4();
    bool f_DllField_00045CE0();
    bool f_DllField_00046438();
    bool f_DllField_000464B4();
};

//! DllField:0x0003C168 f_DllField_0003C168
bool Unk_DllField_MoveAnim::f_DllField_0003C168() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0xA;
    } else if ((a | b) != 0) {
        frames = 8;
    } else {
        frames = 6;
    }
    f_DllField_00001F00(m_0, 0x17);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040504 f_DllField_00040504
bool Unk_DllField_MoveAnim::f_DllField_00040504() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 5;
    } else if ((a | b) != 0) {
        frames = 4;
    } else {
        frames = 3;
    }
    f_DllField_00001F00(m_0, 0x14);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040580 f_DllField_00040580
bool Unk_DllField_MoveAnim::f_DllField_00040580() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 7;
    } else if ((a | b) != 0) {
        frames = 6;
    } else {
        frames = 4;
    }
    f_DllField_00001F00(m_0, 0x19);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x000405FC f_DllField_000405FC
bool Unk_DllField_MoveAnim::f_DllField_000405FC() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 8;
    } else if ((a | b) != 0) {
        frames = 7;
    } else {
        frames = 5;
    }
    f_DllField_00001F00(m_0, 0x18);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040678 f_DllField_00040678
bool Unk_DllField_MoveAnim::f_DllField_00040678() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0xA;
    } else if ((a | b) != 0) {
        frames = 8;
    } else {
        frames = 6;
    }
    f_DllField_00001F00(m_0, 0x11);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x000406F4 f_DllField_000406F4
bool Unk_DllField_MoveAnim::f_DllField_000406F4() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0xC;
    } else if ((a | b) != 0) {
        frames = 0xA;
    } else {
        frames = 7;
    }
    f_DllField_00001F00(m_0, 0x10);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040770 f_DllField_00040770
bool Unk_DllField_MoveAnim::f_DllField_00040770() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0xD;
    } else if ((a | b) != 0) {
        frames = 0xB;
    } else {
        frames = 8;
    }
    f_DllField_00001F00(m_0, 0xF);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040C40 f_DllField_00040C40
bool Unk_DllField_MoveAnim::f_DllField_00040C40() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0x14;
    } else if ((a | b) != 0) {
        frames = 0x11;
    } else {
        frames = 0xC;
    }
    f_DllField_00001F00(m_0, 0xC);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040CBC f_DllField_00040CBC
bool Unk_DllField_MoveAnim::f_DllField_00040CBC() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0x18;
    } else if ((a | b) != 0) {
        frames = 0x14;
    } else {
        frames = 0xE;
    }
    f_DllField_00001F00(m_0, 0xB);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040D38 f_DllField_00040D38
bool Unk_DllField_MoveAnim::f_DllField_00040D38() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0x1B;
    } else if ((a | b) != 0) {
        frames = 0x17;
    } else {
        frames = 0x10;
    }
    f_DllField_00001F00(m_0, 0xA);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00040DB4 f_DllField_00040DB4
bool Unk_DllField_MoveAnim::f_DllField_00040DB4() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0x37;
    } else if ((a | b) != 0) {
        frames = 0x2D;
    } else {
        frames = 0x20;
    }
    f_DllField_00001F00(m_0, 5);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00045CE0 f_DllField_00045CE0
bool Unk_DllField_MoveAnim::f_DllField_00045CE0() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 7;
    } else if ((a | b) != 0) {
        frames = 6;
    } else {
        frames = 4;
    }
    f_DllField_00001F00(m_0, 0x13);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x00046438 f_DllField_00046438
bool Unk_DllField_MoveAnim::f_DllField_00046438() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 7;
    } else if ((a | b) != 0) {
        frames = 6;
    } else {
        frames = 4;
    }
    f_DllField_00001F00(m_0, 0xE8);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}

//! DllField:0x000464B4 f_DllField_000464B4
bool Unk_DllField_MoveAnim::f_DllField_000464B4() {
    u32 a = f_DllField_000822C8(m_a);
    u32 b = f_DllField_000821D8();
    u32 frames;
    if ((a & b) != 0) {
        frames = 0x14;
    } else if ((a | b) != 0) {
        frames = 0x11;
    } else {
        frames = 0xC;
    }
    f_DllField_00001F00(m_0, 0x1A);
    f_DllField_0008212C(m_a, frames, 0, 0, 1);
    return true;
}
