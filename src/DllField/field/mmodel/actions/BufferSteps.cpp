#include "Unk_Vector3.h"

// Steps of what a character does on the field, one function a step: 1 goes on, 2 comes back in the next frame.
// Each keeps what it needs in the buffer at +0x10, and each reads that buffer as its own type: a byte
// (DllField:0x0003A23C), a halfword (0x00045A04), a signed halfword (0x0004B070) or two floats (0x0003B298).
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.
// The getter keeps the address in a local of its own; what is read through it shows that (0x00049258, 0x000460E0).
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole. The steps
// without it match with both sets.

class Unk_Character;
struct Unk_BufferStep;

extern const f32 data_DllField_000F6F20[15];
extern const f32 data_DllField_000F6F5C[14];
extern const f32 data_DllField_000F6F94[9];

struct Unk_Pose {
    u32 unk_0[11];
};

struct Unk_Place {
    u8 pad_0[0x10];
    f32 m_height;
    u8 pad_14[0x24];
};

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
    u8 pad_0[0x8B4];
    Unk_Field* m_field;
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

bool f_DllField_00000CA8(Unk_Character* character, u8 direction, const Unk_Place* place, u32 a3);
f32 f_DllField_000013F8(Unk_Character* character);
f32 f_DllField_00001728(f32 angle);
void f_DllField_00001A90(const Unk_Place* from, Unk_Place* to);
bool f_DllField_00001A98(Unk_Character* character, Unk_Place* a1, Unk_Place* a2);
f32 f_DllField_00001DF0(f32 angle);
bool f_DllField_00001F18(Unk_Character* character, u32 a1);
void f_DllField_00002118(Unk_Character* character, const Unk_Place* place);
bool f_DllField_00002120(Unk_Character* character, u32 a1);
void f_DllField_00002128(Unk_Character* character, u32 a1);
bool f_DllField_00081D90(const Unk_Place* place);
void f_DllField_00086FA0(Unk_Place* place, void* a1, Unk_Map* map, const Unk_Pose* pose);
void f_DllField_0008F530(Unk_Place* place, f32 x, f32 z);
void f_DllField_0008F6EC(Unk_Place* place, void* a1, Unk_Map* map);
void f_DllField_00090314(Unk_Place* place, void* a1, Unk_Map* map);

bool f_DllField_000821D8(Unk_BufferStep* step);
bool f_DllField_000822C8(u8 direction);
s32 f_DllField_000830D8(Unk_BufferStep* step, u32 a1);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00002238(Unk_Character* character);
void f_DllField_00081BE4(Unk_BufferStep* step, u8 direction, u32 a2, u32 a3, s8 frames);
void f_DllField_0008212C(Unk_BufferStep* step, u8 direction, s32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00082534(Unk_BufferStep* step, u8 direction, u32 a2, u32 a3);
void f_DllField_00082680(Unk_BufferStep* step, s16 a1, u32 a2, u8 a3);
s32 f_DllField_000812EC(Unk_BufferStep* step);
void f_DllField_00001D30(Unk_Character* character, u32 a1);
void f_DllField_00002138(Unk_Character* character);
u8 f_DllField_00000CD0(u8 direction);
void* f_DllField_00000C30(Unk_Character* character);
void* f_DllField_000021A0(Unk_Character* character);
void f_DllField_00002188(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00001FA0(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_000021B0(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_000021B8(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00002168(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, Vec3* a5);
void f_DllField_00001F80(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00001FF8(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00002160(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4);
void f_DllField_00002108(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_000021A8(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_000020E0(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_00002230(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_00002248(Unk_Character* character, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
void f_DllField_000020E8(Unk_Character* character, Vec3* a1, Vec3* a2, u32 a3, Vec3* a4, Vec3* a5, u32 a6);

// the same object, as the steps that start a movement see it: m_state and m_change are also written as one halfword
struct Unk_StepMotion {
    u8 pad_0[0x1E0];
    bool unk_1E0;
    u32 unk_1E4;
    u8 pad_1E8[0x54];
    union {
        u8 m_state;
        u16 m_both;
    };
    u16 unk_23E;

    void Set(u32 change, u16 count) {
        if (m_state != 7) {
            unk_23E = count;
            m_both = (m_both & ~0xFF00) | (change << 8);
        }
    }
    void Restart() { Set(1, 0); }
};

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

struct Unk_WorkKind {
    u8 unk_0;
    u8 unk_1;
    u8 m_kind;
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

struct Unk_WorkTurnAngle {
    s16 m_frame;
    Vec3 m_rotation;
};

struct Unk_WorkJump {
    u16 m_frame;
    f32 m_height;
};

struct Unk_WorkMove {
    s16 m_length;
    s16 m_frame;
    u8 m_direction;
    Unk_Pose m_start;
    f32 m_x;
    f32 m_z;
};

struct Unk_WorkRise {
    f32 m_height;
    f32 m_speed;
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

// the part of a length that one frame covers
static inline f32 GetRate(f32 length, u32 frames) {
    return length / static_cast<f32>(frames);
}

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
        T* work = reinterpret_cast<T*>(m_buffer);
        return work;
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
    s32 Step_00040854();
    s32 Step_000408F4();
    s32 Step_0004094C();
    s32 Step_00040B7C();
    s32 Step_00040E30();
    s32 Step_00040E78();
    s32 Step_0004121C();
    s32 Step_000412F0();
    s32 Step_0004131C();
    s32 Step_00041374();
    s32 Step_000413CC();
    s32 Step_00041434();
    s32 Step_0004148C();
    s32 Step_00041534();
    s32 Step_000415B4();
    s32 Step_00045100();
    s32 Step_000451A0();
    s32 Step_000453DC();
    s32 Step_00045518();
    s32 Step_000455C4();
    s32 Step_00045634();
    s32 Step_000456D8();
    s32 Step_00045784();
    s32 Step_00045878();
    s32 Step_00045970();
    s32 Step_00045A04();
    s32 Step_00045AC4();
    s32 Step_00045D5C();
    s32 Step_00045DE0();
    s32 Step_000460E0();
    s32 Step_00046214();
    s32 Step_000462D4();
    s32 Step_00046530();
    s32 Step_000466B8();
    s32 Step_0004670C();
    s32 Step_000469F8();
    s32 Step_00046A4C();
    s32 Step_00046D38();
    s32 Step_00046DE0();
    s32 Step_00046E8C();
    s32 Step_00047B40();
    s32 Step_00047CBC();
    s32 Step_00047D54();
    s32 Step_00047DA8();
    s32 Step_00047E40();
    s32 Step_00048204();
    s32 Step_00048250();
    s32 Step_000482C4();
    s32 Step_00048340();
    s32 Step_000483BC();
    s32 Step_00048450();
    s32 Step_000484E4();
    s32 Step_000485FC();
    s32 Step_000486A8();
    s32 Step_0004879C();
    s32 Step_00048A4C();
    s32 Step_00048B0C();
    s32 Step_00048DCC();
    s32 Step_00049258();
    s32 Step_000492A8();
    void Step_00049C94(void* target, u16 a1, u16 a2, u16 a3);
    s32 Step_00049FAC();
    s32 Step_0004A074();
    s32 Step_0004A0F0();
    s32 Step_0004A14C();
    s32 Step_0004A208();
    s32 Step_0004A54C();
    s32 Step_0004A598();
    s32 Step_0004A5EC();
    s32 Step_0004A68C();
    s32 Step_0004A6E0();
    s32 Step_0004A754();
    s32 Step_0004AA74();
    s32 Step_0004AFCC();
    s32 Step_0004B070();
    s32 Step_0004B288();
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
    work->m_height = 0.0f;
    work->m_speed = 16.0f;
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

// (this one reads the buffer without the getter)
//! DllField:0x0003B298 _ZN14Unk_BufferStep13Step_0003B298Ev set=fpreg
s32 Unk_BufferStep::Step_0003B298() {
    Unk_WorkRise* work = reinterpret_cast<Unk_WorkRise*>(m_buffer);
    work->m_height += work->m_speed;
    Unk_Vector3 offset(0.0f, work->m_height, 0.0f);
    f_DllField_00001B68(m_character, &offset);
    if (work->m_height < work->m_speed * 20.0f) {
        return 2;
    }
    NextStep();
    return 1;
}

//! DllField:0x00040854 _ZN14Unk_BufferStep13Step_00040854Ev
s32 Unk_BufferStep::Step_00040854() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0xB;
        f_DllField_00001F00(m_character, 0x21);
    } else {
        frames = 8;
        f_DllField_00001F00(m_character, 0x22);
    }
    f_DllField_00081BE4(this, m_direction, 1, 1, frames);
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

//! DllField:0x0004094C _ZN14Unk_BufferStep13Step_0004094CEv
s32 Unk_BufferStep::Step_0004094C() {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00001F80(m_character, &from, &to, &start, &end);
    f_DllField_00000C68(m_character, start);
    f_DllField_00000C70(m_character, end);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &start, 1);
    f_DllField_00001F00(m_character, 0x58);
    return 1;
}

//! DllField:0x00040B7C _ZN14Unk_BufferStep13Step_00040B7CEv
s32 Unk_BufferStep::Step_00040B7C() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00001FA0(m_character, &from, &to, &start, &end, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x58);
    return 1;
}

//! DllField:0x00040E30 _ZN14Unk_BufferStep13Step_00040E30Ev set=fpreg
s32 Unk_BufferStep::Step_00040E30() {
    Unk_WorkRise* work = GetWork<Unk_WorkRise>();
    work->m_height = 320.0f;
    work->m_speed = -16.0f;
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00040E78 _ZN14Unk_BufferStep13Step_00040E78Ev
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

//! DllField:0x0004121C _ZN14Unk_BufferStep13Step_0004121CEv set=fpreg
s32 Unk_BufferStep::Step_0004121C() {
    Unk_WorkPlace* work = GetWork<Unk_WorkPlace>();
    f_DllField_00001F78(m_character, &work->m_position);
    work->m_frame = 0;
    NextStep();
    return 1;
}

//! DllField:0x000412F0 _ZN14Unk_BufferStep13Step_000412F0Ev set=fpreg
s32 Unk_BufferStep::Step_000412F0() {
    s32 result = f_DllField_000812EC(this);
    if (result == 1) {
        f_DllField_00001F00(m_character, 0);
    }
    return result;
}

//! DllField:0x0004131C _ZN14Unk_BufferStep13Step_0004131CEv
s32 Unk_BufferStep::Step_0004131C() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x17;
        f_DllField_00001F00(m_character, 0x1F);
    } else {
        frames = 0x10;
        f_DllField_00001F00(m_character, 0x20);
    }
    f_DllField_00081BE4(this, m_direction, 1, 1, frames);
    return 1;
}

//! DllField:0x00041374 _ZN14Unk_BufferStep13Step_00041374Ev
s32 Unk_BufferStep::Step_00041374() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x17;
        f_DllField_00001F00(m_character, 0x1F);
    } else {
        frames = 0x10;
        f_DllField_00001F00(m_character, 0x20);
    }
    f_DllField_00081BE4(this, m_direction, 2, 1, frames);
    return 1;
}

//! DllField:0x000413CC _ZN14Unk_BufferStep13Step_000413CCEv
s32 Unk_BufferStep::Step_000413CC() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x17;
        f_DllField_00001F00(m_character, 0x20);
    } else {
        frames = 0x10;
        f_DllField_00001F00(m_character, 0x20);
    }
    f_DllField_00081BE4(this, m_direction, 3, 4, frames);
    return 1;
}

//! DllField:0x00041434 _ZN14Unk_BufferStep13Step_00041434Ev
s32 Unk_BufferStep::Step_00041434() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x22;
        f_DllField_00001F00(m_character, 0x1D);
    } else {
        frames = 0x18;
        f_DllField_00001F00(m_character, 0x1E);
    }
    f_DllField_00081BE4(this, m_direction, 3, 1, frames);
    return 1;
}

//! DllField:0x0004148C _ZN14Unk_BufferStep13Step_0004148CEv
s32 Unk_BufferStep::Step_0004148C() {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00001FF8(m_character, &from, &to, &start, &end);
    f_DllField_00000C68(m_character, start);
    f_DllField_00000C70(m_character, end);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &start, 0);
    f_DllField_00001F00(m_character, 0x58);
    return 1;
}

//! DllField:0x00041534 _ZN14Unk_BufferStep13Step_00041534Ev
s32 Unk_BufferStep::Step_00041534() {
    Unk_StepMotion* motion = reinterpret_cast<Unk_StepMotion*>(f_DllField_00000BD0(m_character));
    if (motion) {
        motion->unk_1E0 = true;
        motion->unk_1E4 = 0xC;
        motion->Restart();
    }
    f_DllField_00082534(this, m_direction, 12, 2);
    f_DllField_00001F00(m_character, 0xA0);
    return 2;
}

//! DllField:0x000415B4 _ZN14Unk_BufferStep13Step_000415B4Ev
s32 Unk_BufferStep::Step_000415B4() {
    Unk_StepMotion* motion = reinterpret_cast<Unk_StepMotion*>(f_DllField_00000BD0(m_character));
    if (motion) {
        motion->unk_1E0 = true;
        motion->unk_1E4 = 0xC;
        motion->Restart();
    }
    f_DllField_00082534(this, m_direction, 12, 3);
    f_DllField_00001F00(m_character, 0x9F);
    return 2;
}

//! DllField:0x00045100 _ZN14Unk_BufferStep13Step_00045100Ev
s32 Unk_BufferStep::Step_00045100() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_000020E0(m_character, &from, &to, &start, &end, 1, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x2E);
    return 1;
}

//! DllField:0x000451A0 _ZN14Unk_BufferStep13Step_000451A0Ev
s32 Unk_BufferStep::Step_000451A0() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_000020E8(m_character, &from, &to, 16, &start, &end, 1);
    f_DllField_00000C68(m_character, start);
    f_DllField_00000C70(m_character, end);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 16, &start, &end, &start, 1);
    f_DllField_00001F00(m_character, 0x20);
    return 1;
}

//! DllField:0x000453DC _ZN14Unk_BufferStep13Step_000453DCEv
s32 Unk_BufferStep::Step_000453DC() {
    s32 frames;
    f_DllField_00001D68(m_character, 0x10000);
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x22;
        f_DllField_00001F00(m_character, 0x1D);
    } else {
        frames = 0x18;
        f_DllField_00001F00(m_character, 0x1E);
    }
    f_DllField_00081BE4(this, m_direction, 3, 1, frames);
    return 1;
}

//! DllField:0x00045518 _ZN14Unk_BufferStep13Step_00045518Ev
s32 Unk_BufferStep::Step_00045518() {
    f_DllField_00081BE4(this, m_direction, 0, 2, 8);
    f_DllField_00001F00(m_character, 0x22);
    return 1;
}

//! DllField:0x000455C4 _ZN14Unk_BufferStep13Step_000455C4Ev
s32 Unk_BufferStep::Step_000455C4() {
    s32 count;
    if (f_DllField_000822C8(m_direction)) {
        count = 0x17;
    } else {
        count = 0x10;
    }
    f_DllField_00001F00(m_character, 0x6C);
    f_DllField_00000EB0(m_character, 1, 1);
    f_DllField_0008212C(this, m_direction, count, 0, 0, 1);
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

//! DllField:0x000456D8 _ZN14Unk_BufferStep13Step_000456D8Ev
s32 Unk_BufferStep::Step_000456D8() {
    s32 count;
    if (f_DllField_000822C8(m_direction)) {
        count = 0x14;
    } else {
        count = 0xE;
    }
    f_DllField_00001F00(m_character, 0x6A);
    f_DllField_00000EB0(m_character, 1, 0);
    f_DllField_0008212C(this, m_direction, count, 0, 0, 1);
    return 1;
}

//! DllField:0x00045784 _ZN14Unk_BufferStep13Step_00045784Ev
s32 Unk_BufferStep::Step_00045784() {
    Unk_WorkJump* work = GetWork<Unk_WorkJump>();
    Unk_Map* map = m_character->m_field->m_map;
    f_DllField_00001F00(m_character, 0xA3);
    f_DllField_000020F8(m_character, m_direction);
    work->m_frame = 0;
    work->m_height = 0.0f;
    Unk_Place next;
    f_DllField_0008F6EC(&next, map->unk_7C, map);
    Unk_Place here;
    f_DllField_00090314(&here, map->unk_7C, map);
    if (f_DllField_00000CA8(m_character, m_direction, &next, 1) && !f_DllField_00081D90(&next)) {
        f32 height = f_DllField_000013F8(m_character);
        f_DllField_00001A90(&next, &here);
        if (f_DllField_00001A98(m_character, &here, &here)) {
            work->m_height = here.m_height - height;
        }
    }
    NextStep();
    return 1;
}

//! DllField:0x00045878 _ZN14Unk_BufferStep13Step_00045878Ev
s32 Unk_BufferStep::Step_00045878() {
    Unk_WorkJump* work = GetWork<Unk_WorkJump>();
    if (work->m_frame < 14) {
        f32 position = work->m_frame / 14.0f * 14.0f;
        u32 index = (u32)position;
        f32 rate = index >= 14 ? 0.0f : data_DllField_000F6F5C[index];
        Unk_Vector3 offset(0.0f, 0.0f, 0.0f);
        offset.y = work->m_height * rate;
        f_DllField_00001B68(m_character, &offset);
        work->m_frame++;
        return 2;
    } else {
        Unk_Vector3 offset(0.0f, 0.0f, 0.0f);
        f_DllField_00001B68(m_character, &offset);
    }
    NextStep();
    return 1;
}

//! DllField:0x00045970 _ZN14Unk_BufferStep13Step_00045970Ev
s32 Unk_BufferStep::Step_00045970() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002108(m_character, &from, &to, &start, &end, 1);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &start, 0);
    f_DllField_00001F00(m_character, 0x2D);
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

//! DllField:0x00045AC4 _ZN14Unk_BufferStep13Step_00045AC4Ev set=fpreg
s32 Unk_BufferStep::Step_00045AC4() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x10u) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00045D5C _ZN14Unk_BufferStep13Step_00045D5CEv
s32 Unk_BufferStep::Step_00045D5C() {
    f_DllField_00001F00(m_character, 0xEA);
    f_DllField_00081BE4(this, m_direction, 1, 1, 12);
    return 1;
}

//! DllField:0x00045DE0 _ZN14Unk_BufferStep13Step_00045DE0Ev
s32 Unk_BufferStep::Step_00045DE0() {
    f_DllField_00081BE4(this, m_direction, 0, 2, 16);
    f_DllField_00001F00(m_character, 0x20);
    return 1;
}

//! DllField:0x000460E0 _ZN14Unk_BufferStep13Step_000460E0Ev
s32 Unk_BufferStep::Step_000460E0() {
    Unk_WorkMove* work = GetWork<Unk_WorkMove>();
    Unk_Map* map = m_character->m_field->m_map;
    Unk_Place place;
    f_DllField_00086FA0(&place, map->unk_7C, map, &work->m_start);
    work->m_frame++;
    f_DllField_0008F530(&place, work->m_x * work->m_frame / work->m_length, work->m_z * work->m_frame / work->m_length);
    f_DllField_00002118(m_character, &place);
    if (!f_DllField_00002120(m_character, 1) && f_DllField_00001F18(m_character, 0x10000000)) {
        f_DllField_00002128(m_character, 0x10000000);
    } else if (work->m_frame < work->m_length) {
        return 2;
    }
    f_DllField_00001D68(m_character, 0x40);
    f_DllField_00001AB8(m_character);
    f_DllField_00002100(m_character);
    f_DllField_000020F8(m_character, work->m_direction);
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

//! DllField:0x00046530 _ZN14Unk_BufferStep13Step_00046530Ev
s32 Unk_BufferStep::Step_00046530() {
    f_DllField_00081BE4(this, m_direction, 0, 4, 8);
    f_DllField_00001F00(m_character, 0x22);
    return 1;
}

//! DllField:0x000466B8 _ZN14Unk_BufferStep13Step_000466B8Ev
s32 Unk_BufferStep::Step_000466B8() {
    f_DllField_00081BE4(this, m_direction, 2, 1, 12);
    f_DllField_00001F00(m_character, 0x49);
    f_DllField_00001D30(m_character, 0x200000);
    f_DllField_00002138(m_character);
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

//! DllField:0x000469F8 _ZN14Unk_BufferStep13Step_000469F8Ev
s32 Unk_BufferStep::Step_000469F8() {
    f_DllField_00081BE4(this, m_direction, 2, 1, 12);
    f_DllField_00001F00(m_character, 0x40);
    f_DllField_00001D30(m_character, 0x200000);
    f_DllField_00002138(m_character);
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

//! DllField:0x00046D38 _ZN14Unk_BufferStep13Step_00046D38Ev
s32 Unk_BufferStep::Step_00046D38() {
    Vec3 from;
    Vec3 start;
    Vec3 to;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002160(m_character, &from, &to, &start, &end);
    f_DllField_00000C68(m_character, start);
    f_DllField_00000C70(m_character, end);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &start, 0);
    f_DllField_00001F00(m_character, 0x56);
    return 1;
}

//! DllField:0x00046DE0 _ZN14Unk_BufferStep13Step_00046DE0Ev
s32 Unk_BufferStep::Step_00046DE0() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002168(m_character, &from, &to, &start, &end, &other);
    f_DllField_00000C68(m_character, start);
    f_DllField_00000C70(m_character, end);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x58);
    return 1;
}

//! DllField:0x00046E8C _ZN14Unk_BufferStep13Step_00046E8CEv
s32 Unk_BufferStep::Step_00046E8C() {
    f_DllField_00001F00(m_character, 0);
    f_DllField_00001D50(m_character, f_DllField_00000CD0(m_direction));
    f_DllField_0008212C(this, m_direction, 7, 0, 0, 0);
    return 1;
}

//! DllField:0x00047B40 _ZN14Unk_BufferStep13Step_00047B40Ev
s32 Unk_BufferStep::Step_00047B40() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002188(m_character, &from, &to, &start, &end, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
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

//! DllField:0x00047D54 _ZN14Unk_BufferStep13Step_00047D54Ev set=fpreg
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

//! DllField:0x00047E40 _ZN14Unk_BufferStep13Step_00047E40Ev set=fpreg
s32 Unk_BufferStep::Step_00047E40() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x1Eu) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0x38);
    NextStep();
    return 1;
}

//! DllField:0x00048204 _ZN14Unk_BufferStep13Step_00048204Ev
s32 Unk_BufferStep::Step_00048204() {
    f_DllField_00001F00(m_character, 0xE8);
    f_DllField_0008212C(this, m_direction, 4, 0, 0, 1);
    return 1;
}

//! DllField:0x00048250 _ZN14Unk_BufferStep13Step_00048250Ev
s32 Unk_BufferStep::Step_00048250() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0x11;
        f_DllField_00001F00(m_character, 0x6E);
    } else {
        frames = 0xC;
        f_DllField_00001F00(m_character, 0x6F);
    }
    f_DllField_00000EB0(m_character, 1, 1);
    f_DllField_0008212C(this, m_direction, frames, 0, 0, 1);
    return 1;
}

//! DllField:0x000482C4 _ZN14Unk_BufferStep13Step_000482C4Ev
s32 Unk_BufferStep::Step_000482C4() {
    s32 frames;
    u32 motion;
    if (f_DllField_00000C30(m_character) == f_DllField_000021A0(m_character)) {
        motion = 0x6A;
        frames = 0xE;
        f_DllField_00000EB0(m_character, 1, 0);
    } else {
        motion = 0x6C;
        frames = 0x10;
        f_DllField_00000EB0(m_character, 1, 0);
    }
    f_DllField_00082680(this, frames, motion, m_direction);
    return 1;
}

//! DllField:0x00048340 _ZN14Unk_BufferStep13Step_00048340Ev
s32 Unk_BufferStep::Step_00048340() {
    s32 frames;
    if (f_DllField_000822C8(m_direction)) {
        frames = 0xE;
        f_DllField_00001F00(m_character, 0x6A);
    } else {
        frames = 0xA;
        f_DllField_00001F00(m_character, 0x6D);
    }
    f_DllField_00000EB0(m_character, 1, 0);
    f_DllField_0008212C(this, m_direction, frames, 0, 0, 1);
    return 1;
}

//! DllField:0x000483BC _ZN14Unk_BufferStep13Step_000483BCEv
s32 Unk_BufferStep::Step_000483BC() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    f_DllField_00001F78(m_character, &from);
    f_DllField_000021A8(m_character, &from, &to, &start, &end, 1);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &start, 0);
    f_DllField_00001F00(m_character, 0x2A);
    return 1;
}

//! DllField:0x00048450 _ZN14Unk_BufferStep13Step_00048450Ev
s32 Unk_BufferStep::Step_00048450() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_000021B0(m_character, &from, &to, &start, &end, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x2E);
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

//! DllField:0x000485FC _ZN14Unk_BufferStep13Step_000485FCEv
s32 Unk_BufferStep::Step_000485FC() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_000021B8(m_character, &from, &to, &start, &end, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x55);
    return 1;
}

//! DllField:0x000486A8 _ZN14Unk_BufferStep13Step_000486A8Ev
s32 Unk_BufferStep::Step_000486A8() {
    Unk_WorkJump* work = GetWork<Unk_WorkJump>();
    Unk_Map* map = m_character->m_field->m_map;
    f_DllField_00001F00(m_character, 0xA4);
    f_DllField_000020F8(m_character, m_direction);
    work->m_frame = 0;
    work->m_height = 0.0f;
    Unk_Place next;
    f_DllField_0008F6EC(&next, map->unk_7C, map);
    Unk_Place here;
    f_DllField_00090314(&here, map->unk_7C, map);
    if (f_DllField_00000CA8(m_character, m_direction, &next, 1) && !f_DllField_00081D90(&next)) {
        f32 height = f_DllField_000013F8(m_character);
        f_DllField_00001A90(&next, &here);
        if (f_DllField_00001A98(m_character, &here, &here)) {
            work->m_height = here.m_height - height;
        }
    }
    NextStep();
    return 1;
}

//! DllField:0x0004879C _ZN14Unk_BufferStep13Step_0004879CEv set=fpreg
s32 Unk_BufferStep::Step_0004879C() {
    Unk_WorkJump* work = GetWork<Unk_WorkJump>();
    if (work->m_frame < 9) {
        f32 position = work->m_frame / 9.0f * 9.0f;
        u32 index = (u32)position;
        f32 rate = index >= 9 ? 1.0f : data_DllField_000F6F94[index];
        Unk_Vector3 offset(0.0f, 0.0f, 0.0f);
        offset.y = work->m_height * rate;
        f_DllField_00001B68(m_character, &offset);
        work->m_frame++;
        return 2;
    }
    NextStep();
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

//! DllField:0x00048B0C _ZN14Unk_BufferStep13Step_00048B0CEv set=fpreg
s32 Unk_BufferStep::Step_00048B0C() {
    Unk_WorkFrame* work = GetWork<Unk_WorkFrame>();
    if (++work->m_frame < 0x1Eu) {
        return 2;
    }
    f_DllField_00001F00(m_character, 0);
    NextStep();
    return 1;
}

//! DllField:0x00048DCC _ZN14Unk_BufferStep13Step_00048DCCEv set=fpreg
s32 Unk_BufferStep::Step_00048DCC() {
    bool a = f_DllField_000822C8(m_direction);
    bool b = f_DllField_000821D8(this);
    u32 frames;
    if (a && b) {
        frames = 0x1B;
    } else if (a || b) {
        frames = 0x17;
    } else {
        frames = 0x10;
    }
    Vec3 v;
    f_DllField_00001D20(reinterpret_cast<void*>(m_direction), &v);
    Scale(&v, v, GetRate(16.0f, frames));
    f_DllField_00000C68(m_character, v);
    f_DllField_00001F00(m_character, 0x9B);
    f_DllField_0008212C(this, m_direction, frames, 0, 0, 1);
    return 1;
}

//! DllField:0x00049258 _ZN14Unk_BufferStep13Step_00049258Ev
s32 Unk_BufferStep::Step_00049258() {
    Unk_WorkPlace* work = GetWork<Unk_WorkPlace>();
    work->m_frame = 0;
    f_DllField_00000D10(m_character, &work->m_position);
    f_DllField_00001F00(m_character, 0x4A);
    f_DllField_00001D68(m_character, 0x20);
    NextStep();
    return 1;
}

//! DllField:0x000492A8 _ZN14Unk_BufferStep13Step_000492A8Ev set=fpreg
s32 Unk_BufferStep::Step_000492A8() {
    Unk_WorkTurnAngle* work = GetWork<Unk_WorkTurnAngle>();
    {
        f32 frame = work->m_frame;
        f32 position = frame / 14.0f * 14.0f;
        s32 index = (s32)position;
        f32 value = (u32)index >= 15 ? 180.0f : data_DllField_000F6F20[index];
        f32 angle = value * 0.711111112f;
        Vec3 rotation = work->m_rotation;
        f32 sine = f_DllField_00001DF0(angle);
        f32 cosine = f_DllField_00001728(angle);
        rotation.x = work->m_rotation.z * sine + work->m_rotation.x * cosine;
        rotation.z = work->m_rotation.z * cosine - work->m_rotation.x * sine;
        f_DllField_00001F88(m_character, &rotation);
    }
    if (work->m_frame < 14) {
        work->m_frame++;
        return 2;
    }
    {
        Vec3 rotation = work->m_rotation;
        rotation.x = -rotation.x;
        rotation.z = -rotation.z;
        f_DllField_00001FE8(m_character, &rotation);
    }
    f_DllField_00001D68(m_character, 0x40);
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

//! DllField:0x00049FAC _ZN14Unk_BufferStep13Step_00049FACEv
s32 Unk_BufferStep::Step_00049FAC() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002230(m_character, &from, &to, &start, &end, 1, &other);
    f_DllField_00081B60(this, &from, &from);
    f_DllField_00001F88(m_character, &from);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x33);
    return 2;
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

//! DllField:0x0004A0F0 _ZN14Unk_BufferStep13Step_0004A0F0Ev
s32 Unk_BufferStep::Step_0004A0F0() {
    f_DllField_00081BE4(this, m_direction, 0, 4, 0x28);
    f_DllField_00001F00(m_character, 0xFE);
    f_DllField_00001D68(m_character, 0x10000);
    f_DllField_00001D30(m_character, 4);
    f_DllField_00001D30(m_character, 0x1000000);
    return 1;
}

//! DllField:0x0004A14C _ZN14Unk_BufferStep13Step_0004A14CEv
s32 Unk_BufferStep::Step_0004A14C() {
    if (GetWork<Unk_WorkKind>()->m_kind == 0x10) {
        switch (f_DllField_00002238(m_character)) {
        case 0:
            f_DllField_00000328(0xA001B, 0, -1, 0);
            break;
        case 1:
            f_DllField_00000328(0xA003B, 0, -1, 0);
            break;
        default:
            f_DllField_00000330(0, 0, 0);
            break;
        }
    }
    return f_DllField_000830D8(this, 1);
}

//! DllField:0x0004A208 _ZN14Unk_BufferStep13Step_0004A208Ev
s32 Unk_BufferStep::Step_0004A208() {
    f_DllField_00001F00(m_character, 0);
    f_DllField_00001D50(m_character, f_DllField_00000CD0(m_direction));
    f_DllField_0008212C(this, m_direction, 4, 0, 0, 0);
    return 1;
}

//! DllField:0x0004A54C _ZN14Unk_BufferStep13Step_0004A54CEv
s32 Unk_BufferStep::Step_0004A54C() {
    f_DllField_00001F00(m_character, 0);
    f_DllField_0008212C(this, m_direction, 2, 0, 0, 1);
    return 1;
}

//! DllField:0x0004A598 _ZN14Unk_BufferStep13Step_0004A598Ev
s32 Unk_BufferStep::Step_0004A598() {
    f_DllField_00001F00(m_character, 0xB3);
    f_DllField_0008212C(this, m_direction, 4, 0, 0, 1);
    return 1;
}

//! DllField:0x0004A5EC _ZN14Unk_BufferStep13Step_0004A5ECEv
s32 Unk_BufferStep::Step_0004A5EC() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002248(m_character, &from, &to, &start, &end, 1, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x29);
    return 1;
}

//! DllField:0x0004A68C _ZN14Unk_BufferStep13Step_0004A68CEv
s32 Unk_BufferStep::Step_0004A68C() {
    f_DllField_00081BE4(this, m_direction, 2, 1, 12);
    f_DllField_00001F00(m_character, 0x49);
    f_DllField_00001D30(m_character, 0x200000);
    f_DllField_00002138(m_character);
    return 1;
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

//! DllField:0x0004A754 _ZN14Unk_BufferStep13Step_0004A754Ev
s32 Unk_BufferStep::Step_0004A754() {
    Vec3 from;
    Vec3 to;
    Vec3 start;
    Vec3 end;
    Vec3 other;
    f_DllField_00001F78(m_character, &from);
    f_DllField_00002230(m_character, &from, &to, &start, &end, 1, &other);
    f_DllField_00081B60(this, &to, &to);
    f_DllField_00001F88(m_character, &to);
    f_DllField_00081718(this, 1, &start, &end, &other, 0);
    f_DllField_00001F00(m_character, 0x29);
    return 1;
}

//! DllField:0x0004AA74 _ZN14Unk_BufferStep13Step_0004AA74Ev
s32 Unk_BufferStep::Step_0004AA74() {
    f_DllField_00001F00(m_character, 0);
    f_DllField_00001D50(m_character, f_DllField_00000CD0(m_direction));
    f_DllField_0008212C(this, m_direction, 2, 0, 0, 0);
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

//! DllField:0x0004B288 _ZN14Unk_BufferStep13Step_0004B288Ev
s32 Unk_BufferStep::Step_0004B288() {
    f_DllField_00001F00(m_character, 0x52);
    f_DllField_00081BE4(this, m_direction, 1, 5, 8);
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
