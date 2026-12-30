// file: src/main/unsorted/f_DllField_0009E8A4__DllField_0x0009E8A4.cpp
#include "types.h"

// Loads the parts of the room, waits for them and shows it. Every name is a guess: only the offsets, the values
// and the calls are the game's.
struct Unk_PlaceList {
    u8 pad_0[0x40];
};
struct Unk_PlaceData {
    u32 unk_0;
    Unk_PlaceList* m_lists;
    u32 unk_8;
    void* unk_C;
};
struct Unk_PlaceFile {
    u8 pad_0[0x88];
    Unk_PlaceData* m_data;
};
struct Unk_Look {
    u32 unk_0[8];
    f32 unk_20;
    f32 unk_24;
    f32 unk_28;
    u32 unk_2C;
    s32 unk_30;
    f32 unk_34;
    u32 unk_38[3];
};
struct Unk_Room;
struct Unk_Person {
    u8 pad_0[0x18];
    Unk_Look m_look;
    Unk_Look m_lastLook;
    void Set(const Unk_Room& look);
};
struct Unk_Room : public Unk_Look {
};
struct Unk_RoomOwner {
    u8 pad_0[0x1C];
    Unk_Room m_room;
};
struct Unk_Camera {
    u8 pad_0[0xF0];
    Unk_Person* m_person;
};
struct Unk_Loader {
    u32 unk_0;
    u8 m_done;
};
class Unk_Scene {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Update();
};
struct Unk_Fog {
    u8 pad_0[0xC];
    f32 unk_C;
    u32 unk_10;
};
struct Unk_Model {
    u8 pad_0[0x200];
};
struct Unk_PlaceWork {
    u8 pad_0[0x1C];
    Unk_PlaceFile* m_file;
    u8 pad_20[0xC];
    void* m_param;
    u8 pad_30[4];
    Unk_Scene* m_scene;
    u8 pad_38[0x18];
    void* m_heap;
    u8 pad_54[8];
    void* unk_5C;
    void* m_nodes[8];
    void* m_first;
    u8 pad_84[8];
    s32 m_nodeCount;
    Unk_Model m_models[5];
    u8 pad_A90[2];
    u16 m_listCount;
    u16 m_loaded;
    u8 pad_A96[0xA];
    Unk_Camera* m_camera;
    u8 pad_AA4[0x50];
    Unk_RoomOwner* m_owner;
    Unk_Person* m_person;
    u32 unk_AFC;
    u8 m_light[0x6C];
    Unk_Loader* m_loader;
    u8 pad_B70[8];
    s16 m_step;
    u8 pad_B7A[0x83A];
    Unk_Fog m_fog;
};
extern "C" {
extern const f32 data_0057C57C;
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
bool f_DllField_0002D5D8(Unk_Person* person);
void f_DllField_0009EAF4(Unk_PlaceWork* me, const Unk_PlaceList* list, void* param);
void f_DllField_00004C90(Unk_Model* model, void* heap, u32 a, u32 at);
void f_DllField_00089508(Unk_Camera* camera, Unk_Room* room, Unk_PlaceWork* me);
void f_DllField_00004C98(void* light, f32 a, f32 b, f32 c, f32 d);
void f_DllField_00004180(void* light);
void f_DllField_000040B0(Unk_Scene* scene, u32 a);
void f_DllField_00004C58(Unk_Scene* scene, void* node);
}

//! DllField:0x0009E8A4 f_DllField_0009E8A4 set=fpreg
static void SetDepth(Unk_Fog* fog, f32 depth) {
    fog->unk_C = depth;
    if (fog->unk_C > data_0057C57C) {
        fog->unk_C = data_0057C57C;
    }
}

static void SetFog(Unk_Fog* fog, u32 color, const f32& depth) {
    fog->unk_10 = color;
    SetDepth(fog, depth);
}

inline void Unk_Person::Set(const Unk_Room& look) {
    m_lastLook = look;
    m_look = m_lastLook;
}

static void SetLook(Unk_PlaceWork* me, const Unk_Room* room) {
    if (me->m_person != 0) {
        me->m_person->Set(*room);
    }
}

static void SetLight(Unk_PlaceWork* me, const Unk_Room* room) {
    f_DllField_00004C98(me->m_light, static_cast<f32>(room->unk_30), room->unk_34, room->unk_20, room->unk_24);
    f_DllField_00004180(me->m_light);
}

static u32 IsLoaded(const Unk_PlaceWork* me) {
    u8 done = me->m_loader->m_done;
    if (done != 1) {
        done = 0;
    }
    return done;
}

static void Load(Unk_PlaceWork* me, void* param, u16 loaded) {
    if (me->m_loaded == 0) {
        Unk_PlaceData* data = me->m_file->m_data;
        me->m_listCount = 3;
        for (u32 i = 0; i < me->m_listCount; i++) {
            f_DllField_0009EAF4(me, &data->m_lists[i], param);
        }
        me->unk_5C = data->unk_C;
        for (u32 i = 0; i < 5; i++) {
            f_DllField_00004C90(&me->m_models[i], me->m_heap, 0, i);
        }
        me->m_loaded = loaded;
    }
}

static void Show(Unk_PlaceWork* me) {
    f_DllField_000040B0(me->m_scene, 0xF1);
    me->m_scene->Update();
    if (me->m_first == 0) {
        for (s32 i = 0; i < me->m_nodeCount; i++) {
            f_DllField_00004C58(me->m_scene, me->m_nodes[i]);
        }
    } else {
        f_DllField_00004C58(me->m_scene, me->m_first);
    }
    me->m_scene->Update();
}

extern "C" bool f_DllField_0009E8A4(Unk_PlaceWork* me) {
    switch (me->m_step) {
    case 0:
        if (me->m_person != 0 && !f_DllField_0002D5D8(me->m_person)) {
            break;
        }
        me->m_step++;
    case 1: {
        Load(me, me->m_param, 1);
        u8 loaded = IsLoaded(me);
        if (loaded == 0) {
            break;
        }
        me->m_step++;
    }
    case 2: {
        Unk_Room* room = &me->m_owner->m_room;
        SetLook(me, room);
        f_DllField_00089508(me->m_camera, room, me);
        me->m_camera->m_person = me->m_person;
        SetLight(me, room);
        SetFog(&me->m_fog, room->unk_2C, room->unk_28);
        me->m_step++;
    }
    case 3:
        Show(me);
        return true;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    return false;
}
