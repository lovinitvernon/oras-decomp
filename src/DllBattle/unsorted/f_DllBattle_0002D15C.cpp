// file: src/main/unsorted/f_DllBattle_0002D15C.cpp
#include "types.h"

#include "Unk_Vector3.h"

// Finds a point of a pokemon's model (the head, the waist, a horn, the tail...), where the battle's effects start or
// land. Answers false if the model has no such point: then it gives another point, or where the model stands.
// All names are guesses, but those of the model's parts.

struct Unk_Scene {
    u8 unk_0[0x74D];
    bool other;
    u8 unk_74E[0xE];
    u32 motion;
};

struct Unk_PokeModel {
    virtual void v00();
    virtual void v04();
    virtual const Unk_Vector3* v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual f32 v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual bool v9C(const char* name, Unk_Vector3* to, u32 a);

    u8 unk_4[0xB4];
    Unk_Scene* scene;
    u32 unk_BC;
    u32 motion;
    u8 unk_C4[0xA0];
    void* model;
    u8 unk_168[8];
    u16 species;
    u16 form;
    u8 unk_174[0x20];
    bool small;
};

extern "C" {
bool f_DllBattle_00000B10(void* model, u32 point, Unk_Vector3* to);
bool f_DllBattle_00000B18(void* model, const char* name, Unk_Vector3* to);
bool f_DllBattle_0002D68C(Unk_PokeModel* me, u32 place, Unk_Vector3* to);
void f_DllBattle_0007413C(f32* x, f32* y, f32 angle);
}

static void Add(Unk_Vector3* to, const Unk_Vector3& by) {
    to->x += by.x;
    to->y += by.y;
    to->z += by.z;
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x0002D15C f_DllBattle_0002D15C set=fpreg
extern "C" bool f_DllBattle_0002D15C(Unk_PokeModel* me, u32 place, Unk_Vector3* to) {
    if (me->small) {
        return f_DllBattle_0002D68C(me, place, to);
    }
    bool found = false;
    u32 instead = 6;
    switch (place) {
    case 0:
        *to = *me->v08();
        found = true;
        break;
    case 1:
    case 2: {
        u32 motion = static_cast<u8>(me->motion);
        if (motion < 8 || motion >= 16) {
            if (me->scene->other) {
                motion = me->scene->motion;
            }
        }
        switch (motion) {
        case 8:
            found = f_DllBattle_00000B10(me->model, 0xB, to);
            break;
        case 9:
            found = f_DllBattle_00000B10(me->model, 0xC, to);
            break;
        case 10:
            found = f_DllBattle_00000B10(me->model, 0xD, to);
            break;
        case 11:
            found = f_DllBattle_00000B10(me->model, 0xE, to);
            break;
        case 12:
            found = f_DllBattle_00000B10(me->model, 0xF, to);
            break;
        case 13:
            found = f_DllBattle_00000B10(me->model, 0x10, to);
            break;
        case 14:
            found = f_DllBattle_00000B10(me->model, 0x11, to);
            break;
        case 15:
            found = f_DllBattle_00000B10(me->model, 0x12, to);
            break;
        }
        break;
    }
    case 3:
        if (bool waist = me->v9C("Waist", to, 0)) {
            found = waist;
        } else {
            found = f_DllBattle_00000B10(me->model, 5, to);
        }
        break;
    case 4:
        found = f_DllBattle_00000B10(me->model, 1, to);
        break;
    case 5:
        found = f_DllBattle_00000B10(me->model, 6, to);
        break;
    case 6:
        found = f_DllBattle_00000B10(me->model, 0, to);
        break;
    case 7: {
        Unk_Vector3 left(0.0f, 0.0f, 0.0f);
        Unk_Vector3 right(0.0f, 0.0f, 0.0f);
        found = f_DllBattle_00000B10(me->model, 2, &left);
        bool second = f_DllBattle_00000B10(me->model, 3, &right);
        if (second) {
            found |= second;
            to->x = (left.x + right.x) * 0.5f;
            to->y = (left.y + right.y) * 0.5f;
            to->z = (left.z + right.z) * 0.5f;
        } else {
            *to = left;
        }
        instead = 0;
        break;
    }
    case 8:
        found = f_DllBattle_00000B10(me->model, 4, to);
        instead = 0;
        break;
    case 9:
        found = f_DllBattle_00000B18(me->model, "Horn01", to);
        break;
    case 10:
        found = f_DllBattle_00000B18(me->model, "Tail01", to);
        break;
    case 11:
        found = f_DllBattle_00000B10(me->model, 7, to);
        break;
    case 12:
        found = f_DllBattle_00000B10(me->model, 8, to);
        break;
    case 13:
        found = f_DllBattle_00000B10(me->model, 9, to);
        break;
    case 14:
        found = f_DllBattle_00000B10(me->model, 0xA, to);
        break;
    case 15:
        found = f_DllBattle_00000B10(me->model, 5, to);
        break;
    }
    if (me->species == 0x180 && me->form == 1 && place == 15) {
        Unk_Vector3 by(0.0f, 30.0f, 70.0f);
        f_DllBattle_0007413C(&by.z, &by.x, me->v50());
        Add(to, by);
    }
    if (me->species == 0x12E && me->form == 1 && place == 5) {
        Unk_Vector3 by(0.0f, 0.0f, 35.0f);
        f_DllBattle_0007413C(&by.z, &by.x, me->v50());
        Add(to, by);
    }
    if (found) {
        return true;
    }
    if (!f_DllBattle_00000B10(me->model, instead, to)) {
        *to = *me->v08();
    }
    return false;
}
