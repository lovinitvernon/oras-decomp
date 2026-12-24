#include "Unk_Vector3.h"

// Steps of what a character does on the field, one function a step: 1 goes on, 2 comes back in the next frame.
// Each keeps what it needs in the buffer at +0x10, and each reads that buffer as its own type: a byte
// (DllField:0x0003A23C), a halfword (0x00045A04), a signed halfword (0x0004B070) or two floats (0x0003B298).
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

class Unk_Character;
struct Unk_BufferStep;

struct Unk_Pose {
    u32 unk_0[11];
};

// what plays on the character: the frame it is at and how many it has
struct Unk_StepAnimation {
    u8 pad_0[0x14];
    f32 m_frame;
    u32 unk_18;
    f32 m_length;
    u8 pad_20[0x1B8];
    bool m_playing;

    f32 GetFrame() const { return m_playing ? m_frame : 0.0f; }
    f32 GetLength() const { return m_playing ? m_length : 0.0f; }
};

Unk_StepAnimation* f_DllField_00000BD0(Unk_Character* character);
const Unk_Pose* f_DllField_00000BE0(Unk_Character* character);
void f_DllField_00000C68(Unk_Character* character, const Vec3& v);
void f_DllField_00000C70(Unk_Character* character, const Vec3& v);
void f_DllField_00000D10(Unk_Character* character, Vec3* position);
void f_DllField_00000EB0(Unk_Character* character, u32 a1, u32 a2);
void f_DllField_00001AB8(Unk_Character* character);
void f_DllField_00001B68(Unk_Character* character, const Vec3* offset);
void f_DllField_00001D20(void* target, Vec3* position);
void f_DllField_00001D50(Unk_Character* character, u8 direction);
void f_DllField_00001D68(Unk_Character* character, u32 a1);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
void f_DllField_00001F78(Unk_Character* character, Vec3* v);
void f_DllField_00001F88(Unk_Character* character, const Vec3* v);
void f_DllField_00001FE8(Unk_Character* character, const Vec3* v);
void f_DllField_000020F8(Unk_Character* character, u8 direction);
void f_DllField_00002100(Unk_Character* character);
void f_DllField_00002210(Unk_Character* character, void* target);
void f_DllField_00002218(Unk_Character* character, void* target);
void f_DllField_000811E0(const Vec3* from, const Vec3* to, void* a2, void* a3);
void f_DllField_00081718(Unk_BufferStep* step, u32 a1, const Vec3* a2, const Vec3* a3, const Vec3* a4, u32 a5);
void f_DllField_00081B60(Unk_BufferStep* step, Vec3* out, const Vec3* v);

// what the steps keep in the buffer
struct Unk_WorkFrame {
    s16 m_frame;
};

struct Unk_WorkTimer {
    u16 m_frame;
};

struct Unk_WorkIndex {
    s8 m_index;
    s8 m_count;
};

struct Unk_WorkWait {
    s16 unk_0;
    s16 m_wait;
};

struct Unk_WorkTurn {
    u16 unk_0;
    u16 m_direction;
};

struct Unk_WorkTurnBack {
    s16 m_frame;
    s8 m_direction;
};

struct Unk_WorkPlace {
    u16 m_frame;
    Vec3 m_position;
};

struct Unk_WorkRise {
    f32 m_height;
    f32 m_speed;

    Unk_WorkRise(f32 height, f32 speed) : m_height(height), m_speed(speed) {}
};

struct Unk_WorkFollow {
    u32 unk_0;
    Vec3 m_position;
    Vec3 unk_10;
    u16 unk_1C;
    u16 unk_1E;
    u16 unk_20;
    u16 unk_22;
    Unk_Pose unk_24;
};

static inline void Scale(Vec3* out, const Vec3& v, f32 scale) {
    out->x = v.x * scale;
    out->y = v.y * scale;
    out->z = v.z * scale;
}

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
        return reinterpret_cast<T*>(m_buffer);
    }

    void NextStep() {
        if (m_step + 1 >= 0) {
            m_step++;
        }
    }

    s32 Step_00039B34();
    s32 Step_0003A23C();
    s32 Step_0003B0EC();
    s32 Step_0003B250();
    s32 Step_0003B298();
    s32 Step_000408F4();
    s32 Step_00040E30();
    s32 Step_00040E78();
    s32 Step_0004121C();
    s32 Step_00045634();
    s32 Step_00045A04();
    s32 Step_00045AC4();
    s32 Step_00046214();
    s32 Step_000462D4();
    s32 Step_0004670C();
    s32 Step_00046A4C();
    s32 Step_00047CBC();
    s32 Step_00047D54();
    s32 Step_00047DA8();
    s32 Step_00047E40();
    s32 Step_000484E4();
    s32 Step_00048A4C();
    s32 Step_00048B0C();
    void Step_00049C94(void* target, u16 a1, u16 a2, u16 a3);
    s32 Step_0004A074();
    s32 Step_0004A6E0();
    s32 Step_0004AFCC();
    s32 Step_0004B070();
    s32 Step_0004B2D8();
    s32 Step_0004B3A4();
};

//! DllField:0x00039B34 _ZN14Unk_BufferStep13Step_00039B34Ev
s32 Unk_BufferStep::Step_00039B34() {
    Unk_WorkTurn* work = GetWork<Unk_WorkTurn>();
    if (work->m_direction != 9) {
        f_DllField_00001D50(m_character, work->m_direction);
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x0003A23C _ZN14Unk_BufferStep13Step_0003A23CEv
s32 Unk_BufferStep::Step_0003A23C() {
    Unk_WorkIndex* work = GetWork<Unk_WorkIndex>();
    if (++work->m_index < work->m_count) {
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x0003B0EC _ZN14Unk_BufferStep13Step_0003B0ECEv
s32 Unk_BufferStep::Step_0003B0EC() {
    Unk_WorkWait* work = GetWork<Unk_WorkWait>();
    if (--work->m_wait <= 0) {
        f_DllField_00001F00(m_character, 0);
        NextStep();
    }
    return 2;
}

//! DllField:0x0003B250 _ZN14Unk_BufferStep13Step_0003B250Ev set=fpreg
s32 Unk_BufferStep::Step_0003B250() {
    Unk_WorkRise* work = GetWork<Unk_WorkRise>();
    *work = Unk_WorkRise(0.0f, 16.0f);
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x0003B298 _ZN14Unk_BufferStep13Step_0003B298Ev set=fpreg
s32 Unk_BufferStep::Step_0003B298() {
    Unk_WorkRise* work = GetWork<Unk_WorkRise>();
    work->m_height += work->m_speed;
    Unk_Vector3 offset(0.0f, work->m_height, 0.0f);
    f_DllField_00001B68(m_character, &offset);
    if (work->m_height < work->m_speed * 20.0f) {
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x000408F4 _ZN14Unk_BufferStep13Step_000408F4Ev
s32 Unk_BufferStep::Step_000408F4() {
    Unk_WorkWait* work = GetWork<Unk_WorkWait>();
    if (--work->m_wait <= 0) {
        f_DllField_00001D68(m_character, 0x40);
        f_DllField_00001F00(m_character, 0);
        NextStep();
    }
    return 2;
}

//! DllField:0x00040E30 _ZN14Unk_BufferStep13Step_00040E30Ev set=fpreg
s32 Unk_BufferStep::Step_00040E30() {
    Unk_WorkRise* work = GetWork<Unk_WorkRise>();
    *work = Unk_WorkRise(320.0f, -16.0f);
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00040E78 _ZN14Unk_BufferStep13Step_00040E78Ev set=fpreg
s32 Unk_BufferStep::Step_00040E78() {
    Unk_WorkRise* work = GetWork<Unk_WorkRise>();
    work->m_height += work->m_speed;
    if (work->m_height <= 0.0f) {
        work->m_height = 0.0f;
    }
    Unk_Vector3 offset(0.0f, work->m_height, 0.0f);
    f_DllField_00001B68(m_character, &offset);
    if (work->m_height > 0.0f) {
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x0004121C _ZN14Unk_BufferStep13Step_0004121CEv
s32 Unk_BufferStep::Step_0004121C() {
    Unk_WorkPlace* work = GetWork<Unk_WorkPlace>();
    f_DllField_00001F78(m_character, &work->m_position);
    work->m_frame = 0;
    NextStep();
    return 1;
}

//! DllField:0x00045634 _ZN14Unk_BufferStep13Step_00045634Ev
s32 Unk_BufferStep::Step_00045634() {
    Unk_WorkTurn* work = GetWork<Unk_WorkTurn>();
    f_DllField_00000EB0(m_character, 1, 0);
    if (work->m_direction != 9) {
        f_DllField_000020F8(m_character, work->m_direction);
    }
    f_DllField_00001AB8(m_character);
    f_DllField_00002100(m_character);
    f_DllField_00001F00(m_character, 0x68);
    NextStep();
    return 1;
}

//! DllField:0x00045A04 _ZN14Unk_BufferStep13Step_00045A04Ev
s32 Unk_BufferStep::Step_00045A04() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    Vec3 rotation;
    f_DllField_00001F78(m_character, &rotation);
    Vec3 turned;
    f_DllField_00081B60(this, &turned, &rotation);
    f_DllField_00001FE8(m_character, &turned);
    f_DllField_00001F00(m_character, 0xA);
    NextStep();
    return 1;
}

//! DllField:0x00045AC4 _ZN14Unk_BufferStep13Step_00045AC4Ev
s32 Unk_BufferStep::Step_00045AC4() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x10u) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00046214 _ZN14Unk_BufferStep13Step_00046214Ev
s32 Unk_BufferStep::Step_00046214() {
    Unk_WorkTurnBack* work = GetWork<Unk_WorkTurnBack>();
    work->m_direction = m_direction;
    work->m_frame = 0;
    NextStep();
    return 1;
}

//! DllField:0x000462D4 _ZN14Unk_BufferStep13Step_000462D4Ev
s32 Unk_BufferStep::Step_000462D4() {
    Unk_WorkTurn* work = GetWork<Unk_WorkTurn>();
    if (work->m_direction != 9) {
        f_DllField_00001D50(m_character, work->m_direction);
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x0004670C _ZN14Unk_BufferStep13Step_0004670CEv
s32 Unk_BufferStep::Step_0004670C() {
    Unk_WorkTurnBack* work = GetWork<Unk_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x00046A4C _ZN14Unk_BufferStep13Step_00046A4CEv
s32 Unk_BufferStep::Step_00046A4C() {
    Unk_WorkTurnBack* work = GetWork<Unk_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x00047CBC _ZN14Unk_BufferStep13Step_00047CBCEv
s32 Unk_BufferStep::Step_00047CBC() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x48);
    NextStep();
    return 1;
}

//! DllField:0x00047D54 _ZN14Unk_BufferStep13Step_00047D54Ev
s32 Unk_BufferStep::Step_00047D54() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x1Eu) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0x41);
    NextStep();
    return 1;
}

//! DllField:0x00047DA8 _ZN14Unk_BufferStep13Step_00047DA8Ev
s32 Unk_BufferStep::Step_00047DA8() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x3F);
    NextStep();
    return 1;
}

//! DllField:0x00047E40 _ZN14Unk_BufferStep13Step_00047E40Ev
s32 Unk_BufferStep::Step_00047E40() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x1Eu) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0x38);
    NextStep();
    return 1;
}

//! DllField:0x000484E4 _ZN14Unk_BufferStep13Step_000484E4Ev
s32 Unk_BufferStep::Step_000484E4() {
    Unk_Vector3 still(0.0f, 0.0f, 0.0f);
    Vec3 direction;
    f_DllField_00001F78(m_character, &direction);
    Vec3 velocity;
    Scale(&velocity, direction, 18.0f);
    f_DllField_00000C68(m_character, velocity);
    f_DllField_00000C70(m_character, still);
    f_DllField_00081B60(this, &direction, &direction);
    f_DllField_00001F88(m_character, &direction);
    f_DllField_00081718(this, 1, &velocity, &still, &velocity, 0);
    f_DllField_00001F00(m_character, 0x16);
    return 1;
}

//! DllField:0x00048A4C _ZN14Unk_BufferStep13Step_00048A4CEv
s32 Unk_BufferStep::Step_00048A4C() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    Vec3 rotation;
    f_DllField_00001F78(m_character, &rotation);
    Vec3 turned;
    f_DllField_00081B60(this, &turned, &rotation);
    f_DllField_00001FE8(m_character, &turned);
    f_DllField_00001F00(m_character, 0x3F);
    NextStep();
    return 1;
}

//! DllField:0x00048B0C _ZN14Unk_BufferStep13Step_00048B0CEv
s32 Unk_BufferStep::Step_00048B0C() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x1Eu) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00049C94 _ZN14Unk_BufferStep13Step_00049C94EPvttt set=fpreg
void Unk_BufferStep::Step_00049C94(void* target, u16 a1, u16 a2, u16 a3) {
    Unk_WorkFollow* work = GetWork<Unk_WorkFollow>();
    work->unk_1C = a1;
    work->unk_1E = 0;
    work->unk_20 = a2;
    work->unk_22 = a3;
    Vec3 position;
    f_DllField_00000D10(m_character, &position);
    Vec3 place;
    f_DllField_00001D20(target, &place);
    f_DllField_000811E0(&position, &place, work, &work->unk_10);
    work->m_position = position;
    work->unk_24 = *f_DllField_00000BE0(m_character);
    f_DllField_00002210(m_character, target);
    f_DllField_00002218(m_character, target);
    f_DllField_00001D68(m_character, 0x20);
    NextStep();
}

//! DllField:0x0004A074 _ZN14Unk_BufferStep13Step_0004A074Ev
s32 Unk_BufferStep::Step_0004A074() {
    Unk_StepAnimation* animation = f_DllField_00000BD0(m_character);
    if (animation != 0 && animation->GetLength() - 1.0f <= animation->GetFrame()) {
        NextStep();
        return 1;
    }
    return 2;
}

//! DllField:0x0004A6E0 _ZN14Unk_BufferStep13Step_0004A6E0Ev
s32 Unk_BufferStep::Step_0004A6E0() {
    Unk_WorkTurnBack* work = GetWork<Unk_WorkTurnBack>();
    if (work->m_direction <= 0x10) {
        work->m_direction++;
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x0004AFCC _ZN14Unk_BufferStep13Step_0004AFCCEv
s32 Unk_BufferStep::Step_0004AFCC() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x52);
    f_DllField_00001D68(m_character, 0x20);
    NextStep();
    return 1;
}

//! DllField:0x0004B070 _ZN14Unk_BufferStep13Step_0004B070Ev
s32 Unk_BufferStep::Step_0004B070() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (work->m_frame < 8u) {
        work->m_frame++;
        return 2;
    }
    f_DllField_00001F00(m_character, 0x4B);
    f_DllField_00001D68(m_character, 0x40);
    NextStep();
    return 1;
}

//! DllField:0x0004B2D8 _ZN14Unk_BufferStep13Step_0004B2D8Ev
s32 Unk_BufferStep::Step_0004B2D8() {
    Unk_WorkTimer* work = GetWork<Unk_WorkTimer>();
    work->m_frame = 0;
    Vec3 rotation;
    f_DllField_00001F78(m_character, &rotation);
    Vec3 turned;
    f_DllField_00081B60(this, &turned, &rotation);
    f_DllField_00001FE8(m_character, &turned);
    f_DllField_00000C68(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00000C70(m_character, Unk_Vector3(0.0f, 0.0f, 0.0f));
    f_DllField_00001F00(m_character, 0x52);
    f_DllField_00001D68(m_character, 0x20);
    NextStep();
    return 1;
}

//! DllField:0x0004B3A4 _ZN14Unk_BufferStep13Step_0004B3A4Ev
s32 Unk_BufferStep::Step_0004B3A4() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 8u) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0x4B);
    f_DllField_00001D68(m_character, 0x40);
    NextStep();
    return 1;
}
