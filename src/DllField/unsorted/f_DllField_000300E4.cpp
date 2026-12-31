// file: src/main/unsorted/f_DllField_000300E4__DllField_0x000300E4.cpp
#include "Unk_Vector3.h"

// The step of an event that puts a character's part in place, once its files are there.
// Every name is a guess: only the offsets, the values and the calls are the game's.


struct Unk_Turn;
extern "C" void f_DllField_00000FE0(Unk_Turn* out, const Vec3* way, const Vec3* up);
struct Unk_Turn {
    f32 m[3][3];
};

struct Unk_Camera;

// a model's node
struct Unk_Node {
    u8 unk_0[0x4C];
    f32 turn[3][4];
    u8 unk_7C[0xC];
    u32 flags;

    void SetTurn(const Unk_Turn& from) {
        turn[0][0] = from.m[0][0];
        turn[1][0] = from.m[1][0];
        turn[2][0] = from.m[2][0];
        turn[0][1] = from.m[0][1];
        turn[1][1] = from.m[1][1];
        turn[2][1] = from.m[2][1];
        turn[0][2] = from.m[0][2];
        turn[1][2] = from.m[1][2];
        turn[2][2] = from.m[2][2];
        flags |= 0x800;
    }
};

class Unk_Part {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C(u32 on);
    virtual void vf20();
    virtual void vf24();
    virtual Unk_Node* vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 layer, f32 value);
};

struct Unk_Buffer24 {
    u8 unk_0[0x24];
};

struct Unk_Scene {
    u8 unk_0[0x34];
    void* parts;
};

struct Unk_World;

struct Unk_Game {
    u8 unk_0[0x48];
    Unk_World* world;
};

struct Unk_PartEvent {
    u8 unk_0[0x18];
    void* files;
    u32 step;
    u32 file;
    void* memory;
    u8 unk_28[0x10];
    u32 heap;
    void* buffer;
    Unk_Part* part;
    Unk_Buffer24 first;
    Unk_Buffer24 second;
    Unk_Buffer24 third;
    Unk_Camera* camera;
};

extern "C" {
void f_DllField_00001B18(void* files, u32 file, u32 a);
bool f_DllField_00001B20(void* files);
void f_DllField_00001B28(void* files, void* memory, void* buffer, s32 size, u32 a);
void f_DllField_00001BF8(void* files, u32 at, Unk_Buffer24* out, u32 count);
void f_DllField_00001C00(void* files, void* buffer, u32 heap, u32 a, Unk_Part** part, Unk_Buffer24** list, u32 count, u32 b);
void f_DllField_00001C08(void* parts, Unk_Part* part, u32 a);
Unk_Scene* f_DllField_000E5D98(Unk_World* world);
void f_DllField_00000D98(Unk_Camera* camera, Vec3* out);
void f_DllField_00001B40(Unk_Camera* camera, Vec3* out);
void f_DllField_00000BE0(Unk_Camera* camera);
void f_DllField_00001C10(Unk_Part* part, const Vec3* at);
void* f_DllField_0008C078(Unk_World* world);
void f_DllField_00001B48(void* cameras, Unk_Camera* camera);
}

//! DllField:0x000300E4 f_DllField_000300E4 set=fpreg
static void Turn(Unk_Part* part, const Unk_Turn& turn) {
    part->vf28()->SetTurn(turn);
}
extern "C" bool f_DllField_000300E4(Unk_PartEvent* me, Unk_Game* game) {
    Unk_World* world = game->world;
    switch (me->step) {
        case 0:
            f_DllField_00001B18(me->files, me->file, 0);
            me->step++;
            break;
        case 1:
            if (f_DllField_00001B20(me->files)) {
                me->step++;
            }
            break;
        case 2: {
            f_DllField_00001B28(me->files, me->memory, me->buffer, -1, 0);
            void* parts = f_DllField_000E5D98(world)->parts;
            f_DllField_00001BF8(me->files, 4, &me->first, 1);
            f_DllField_00001BF8(me->files, 3, &me->second, 2);
            f_DllField_00001BF8(me->files, 2, &me->third, 3);
            Unk_Buffer24* list[3] = { &me->first, &me->second, &me->third };
            f_DllField_00001C00(me->files, me->buffer, me->heap, 1, &me->part, list, 3, 0);
            f_DllField_00001C08(parts, me->part, 0);
            me->part->vf1C(1);
            me->part->vf40(0, 1.0f);
            me->part->vf40(1, 1.0f);
            me->part->vf40(2, 1.0f);
            Vec3 at;
            f_DllField_00000D98(me->camera, &at);
            f_DllField_00001C10(me->part, &at);
            Vec3 way;
            f_DllField_00001B40(me->camera, &way);
            f_DllField_00000BE0(me->camera);
            Unk_Vector3 up(0.0f, 1.0f, 0.0f);
            Unk_Turn turn;
            f_DllField_00000FE0(&turn, &way, &up);
            Turn(me->part, turn);
            f_DllField_00001B48(f_DllField_0008C078(world), me->camera);
            me->step++;
        }
        case 3:
            return true;
    }
    return false;
}
