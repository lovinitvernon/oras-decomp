#include "Unk_Vector3.h"

// Steps that stop a character, put it where it stands and start a motion, each with its own number.
// Every name here is a guess: only the offsets, the calls and the numbers are the game's.

class Unk_Character;

void f_DllField_00000D10(Unk_Character* character, Vec3* position);
void f_DllField_00001F98(Unk_Character* character, const Vec3* position);
void f_DllField_00000C68(Unk_Character* character, const Vec3& v);
void f_DllField_00000C70(Unk_Character* character, const Vec3& v);
void f_DllField_00001F00(Unk_Character* character, u32 motion);

struct Unk_MotionSteps {
    Unk_Character* m_character;
    u32 unk_4;
    u32 unk_8;
    s32 m_step;

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }

    s32 Start_00040ACC();
    s32 Start_00045050();
    s32 Start_00045254();
    s32 Start_00046948();
    s32 Start_00046C88();
    s32 Start_0004A9C4();
};

//! DllField:0x00040ACC _ZN15Unk_MotionSteps14Start_00040ACCEv
s32 Unk_MotionSteps::Start_00040ACC() {
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x54);
    NextStep();
    return 1;
}

//! DllField:0x00045050 _ZN15Unk_MotionSteps14Start_00045050Ev
s32 Unk_MotionSteps::Start_00045050() {
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00045254 _ZN15Unk_MotionSteps14Start_00045254Ev
s32 Unk_MotionSteps::Start_00045254() {
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00046948 _ZN15Unk_MotionSteps14Start_00046948Ev
s32 Unk_MotionSteps::Start_00046948() {
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x41);
    NextStep();
    return 1;
}

//! DllField:0x00046C88 _ZN15Unk_MotionSteps14Start_00046C88Ev
s32 Unk_MotionSteps::Start_00046C88() {
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x38);
    NextStep();
    return 1;
}

//! DllField:0x0004A9C4 _ZN15Unk_MotionSteps14Start_0004A9C4Ev
s32 Unk_MotionSteps::Start_0004A9C4() {
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    f_DllField_00001F98(m_character, &position);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x9C);
    NextStep();
    return 1;
}
