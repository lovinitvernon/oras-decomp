#include "Unk_Vector3.h"

// More steps of what a character does on the field (BufferSteps.cpp has the first ones and what a step is).
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Character;
struct Unk_BufferStep;

struct Unk_Map {
    u8 pad_0[0x7C];
    void* unk_7C;
};

struct Unk_Field {
    u8 pad_0[0x18];
    Unk_Map* m_map;
};

class Unk_Character {
public:
    u8 pad_0[0x880];
    f32 unk_880;
    u8 pad_884[0x30];
    Unk_Field* m_field;
};

void f_DllField_00000D10(Unk_Character* character, Vec3* position);
void f_DllField_00000EB0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_00001F00(Unk_Character* character, u32 motion);

bool f_DllField_000821D8(Unk_BufferStep* step);
bool f_DllField_000822C8(u8 direction);
void f_DllField_0008212C(Unk_BufferStep* step, u8 direction, s32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00082534(Unk_BufferStep* step, u8 direction, u32 a2, u32 a3);

u32 f_DllField_00000B78(u8 direction);
void f_DllField_00083DC8(Vec3* out, const Vec3* v, u32 a2);
void f_DllField_00049C94(Unk_BufferStep* step, u8 direction, u32 a2, u32 a3, u32 a4);

struct Unk_BufferStep {
    Unk_Character* m_character;
    u32 unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 m_direction;
    u8 unk_B;
    s32 m_step;
    u32 m_buffer[0x18];

    template <class T>
    T* GetWork() {
        T* work = reinterpret_cast<T*>(m_buffer);
        return work;
    }

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }

    s32 Step_00040494();
    s32 Step_00048E98();
    s32 Step_00041664();
    s32 Step_00046EF0();
};

//! DllField:0x00040494 _ZN14Unk_BufferStep13Step_00040494Ev
s32 Unk_BufferStep::Step_00040494() {
    bool a = f_DllField_000822C8(m_direction);
    bool b = f_DllField_000821D8(this);
    // three cases as in 0x00048E98 below, two of them with the same number
    u32 kind = a && b ? 3 : (a || b ? 3 : 2);
    f_DllField_00001F00(m_character, 0x15);
    f_DllField_0008212C(this, m_direction, kind, 0, 0, 1);
    return 1;
}

//! DllField:0x00048E98 _ZN14Unk_BufferStep13Step_00048E98Ev
s32 Unk_BufferStep::Step_00048E98() {
    bool a = f_DllField_000822C8(m_direction);
    bool b = f_DllField_000821D8(this);
    u32 kind;
    if (a && b) {
        kind = 7;
    } else if (a || b) {
        kind = 6;
    } else {
        kind = 4;
    }
    f_DllField_00001F00(m_character, 0x19);
    f_DllField_00049C94(this, m_direction, kind, 0, 0);
    return 1;
}

//! DllField:0x00041664 _ZN14Unk_BufferStep13Step_00041664Ev set=fpreg
s32 Unk_BufferStep::Step_00041664() {
    f_DllField_00000EB0(m_character, 1, 0);
    f_DllField_00082534(this, m_direction, 0xE, 9);
    u32 direction = f_DllField_00000B78(m_direction);
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    Vec3 turned;
    f_DllField_00083DC8(&turned, &position, direction);
    f_DllField_00001F00(m_character, turned.y > 0.0f ? 0x70 : 0x71);
    return 1;
}

//! DllField:0x00046EF0 _ZN14Unk_BufferStep13Step_00046EF0Ev set=fpreg
s32 Unk_BufferStep::Step_00046EF0() {
    f_DllField_00000EB0(m_character, 1, 0);
    f_DllField_00082534(this, m_direction, 0xA, 9);
    u32 direction = f_DllField_00000B78(m_direction);
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    Vec3 turned;
    f_DllField_00083DC8(&turned, &position, direction);
    f_DllField_00001F00(m_character, turned.y > 0.0f ? 0x72 : 0x73);
    return 1;
}
