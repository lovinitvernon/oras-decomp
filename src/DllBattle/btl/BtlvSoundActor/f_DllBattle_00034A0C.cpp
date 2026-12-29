// file: src/DllBattle/btl/BtlvSoundActor/f_DllBattle_00034A0C.cpp
//! DllBattle:0x00034A0C f_DllBattle_00034A0C set=fpreg
#include "types.h"
#include "Unk_Vector3.h"

// A sound that follows a thing in the battle. The names are guesses.
class Unk_Point {
public:
    virtual void v0();
    virtual void v1();
    virtual Vec3* GetPos();
};
class Unk_PointModel {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void GetPoint(u32 index, Vec3* out);
};
class Unk_SoundActor {
public:
    virtual void v0();
    virtual void v1();
    virtual Vec3* GetPos();
    virtual void SetPos(const Vec3* pos);
    virtual void v4();
    virtual Vec3* GetOffset();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual bool IsPlaying();
    virtual void v36();
    virtual void Moved();
    void* m_unk4;
    u8 pad_8[0xA8];
    void* m_models;
    u32 m_sound;
    u8 m_moved;
    u8 pad_B9[3];
    Vec3 m_last;
    u8 m_point;
    u8 pad_C9[3];
    Unk_Point* m_target;
    u32 m_pointIndex;
    s32 m_frames;
    u8 m_once;
};
extern "C" Unk_PointModel* f_DllBattle_00074614(void* models, u32 which);
extern "C" void f_DllBattle_00000CA0(u8 sound, const Vec3* speed);
extern "C" void f_DllBattle_00000CA8(u8 sound, const Vec3* pos);
static inline Vec3 Sum(const Vec3& a, const Vec3& b) { f32 y = a.y + b.y; f32 x = a.x + b.x; f32 z = a.z + b.z; Vec3 r; r.x = x; r.y = y; r.z = z; return r; }
static inline Vec3 Minus(Vec3 a, const Vec3& b) { Vec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }

extern "C" void f_DllBattle_00034A0C(Unk_SoundActor* me) {
    if (me->m_frames > 0 || me->m_once != 0) {
        if (me->m_point != 0xFF) {
            Unk_Vector3 at;
            f_DllBattle_00074614(me->m_models, me->m_point)->GetPoint(me->m_pointIndex, &at);
            me->SetPos(&at);
        } else if (me->m_target != 0) {
            me->SetPos(me->m_target->GetPos());
        }
        me->m_once = 0;
        me->m_frames--;
    } else {
        me->m_point = 0xFF;
        me->m_target = 0;
    }
    const Vec3& at = *me->GetPos();
    Vec3 pos = Sum(at, *me->GetOffset());
    if (me->m_moved) {
        Vec3 speed = Minus(pos, me->m_last);
        f_DllBattle_00000CA0(me->m_sound, &speed);
        me->m_moved = 0;
    } else {
        Unk_Vector3 speed(0.0f, 0.0f, 0.0f);
        f_DllBattle_00000CA0(me->m_sound, &speed);
    }
    if (me->IsPlaying()) {
        f_DllBattle_00000CA8(me->m_sound, &pos);
        me->m_last = pos;
        me->Moved();
    }
}
