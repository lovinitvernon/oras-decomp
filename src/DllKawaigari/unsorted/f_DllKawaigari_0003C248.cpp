// file: src/main/unsorted/f_DllKawaigari_0003C248__DllKawaigari_0x0003C248.cpp
#include "types.h"

// Shows one of the five pieces and sizes the others by their distance. All names are guesses.
//! DllKawaigari:0x0003C248 f_DllKawaigari_0003C248 set=fpreg
struct Vec3 {
    Vec3& operator*=(f32 by) {
        x *= by;
        y *= by;
        z *= by;
        return *this;
    }
    f32 x;
    f32 y;
    f32 z;
};
class Unk_Piece {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void SetShown(bool isShown);
};
struct Unk_Pawn {
    u32 unk_0;
};
struct Unk_Model {
    u8 pad_0[0x94];
    Vec3 place;
    u8 pad_A0[0x10];
    Vec3* size;
};
struct Unk_Camera {
    u8 pad_0[0x28];
    void* view;
    u8 pad_2C[0x14];
    Unk_Model* model;
    u8 pad_44[4];
    u8 kind;
};
struct Unk_World {
    u8 pad_0[0x20];
    Unk_Pawn* pawn;
    u8 pad_24[0x1C];
    Unk_Camera* camera;
};
struct Unk_Global {
    u8 pad_0[0x48];
    Unk_World* world;
};
struct Unk_Pieces {
    u8 pad_0[0x2C];
    Unk_Piece* pieces[5];
    u8 pad_40[0xDC];
    s32 mode;
    u32 unk_120;
    s32 shown;
    u8 pad_128[0x15];
    s8 wanted;
};
extern "C" {
s32* f_DllKawaigari_00000328(Unk_Pawn* pawn, const char* name);
void f_DllKawaigari_0001EF64(Vec3* out, u16 a, u16 b, u32 c);
void f_DllKawaigari_00000340(Unk_Piece* piece, Vec3 place);
void f_DllKawaigari_000006E0(Unk_Piece* piece, Vec3* out);
void f_DllKawaigari_000006E8(Unk_Piece* piece, Vec3* to);
void f_DllKawaigari_000005B0(Unk_Camera* camera, Unk_Model* model, void* view, u32 kind);
void f_DllKawaigari_000006F0(Unk_Piece* piece, const Vec3* place);
void f_DllKawaigari_0003C0F0(Unk_Pieces* me);
extern Unk_Global data_DllKawaigari_0010CD64;
extern const char data_DllKawaigari_000E1530[];
extern const char data_DllKawaigari_000E153C[];
extern const char data_DllKawaigari_000E1524[];
extern const f32 data_005A430C;
}

static s32 GetNumber(Unk_Pawn* pawn, const char* name) {
    s32* number = f_DllKawaigari_00000328(pawn, name);
    return number != 0 ? *number : 0;
}

static void GetPlace(Vec3* out) {
    u32 first = GetNumber(data_DllKawaigari_0010CD64.world->pawn, data_DllKawaigari_000E1530);
    u32 second = GetNumber(data_DllKawaigari_0010CD64.world->pawn, data_DllKawaigari_000E153C);
    f_DllKawaigari_0001EF64(out, first, second, 0);
}

static f32 Sum(const f32& a, const f32& b) {
    return a + b;
}

static void Add(f32& to, const f32& by) {
    to = Sum(by, to);
}

static void Scale(Vec3& to, f32 by) {
    to *= by;
}

static void SetPlace(Unk_Piece* const& piece, const Vec3* place) {
    if (place != 0) {
        f_DllKawaigari_000006F0(piece, place);
    }
}

static f32 ToRadian(f32 degree) {
    return data_005A430C * (1.0f / 180.0f) * degree;
}

static void Resize(Unk_Piece* const& target, Unk_World* world, s32 number, f32 degree) {
    f32 size = 1.0f - (4.0f - number) * 0.25f * 0.5f;
    Unk_Camera* camera = world->camera;
    Unk_Model* model = camera->model;
    f_DllKawaigari_000005B0(camera, model, camera->view, camera->kind);
    Scale(*model->size, size);
    Scale(model->place, size);
    Add(model->place.x, ToRadian(degree));
    SetPlace(target, &model->place);
}

static bool IsMode(s32 mode, s32 wanted) {
    return mode == wanted;
}

static bool Find(const Unk_Pieces* me, s32 wanted, s32 at, Unk_Piece*& piece) {
    piece = me->pieces[at];
    if (piece != 0) {
        return IsMode(me->mode, wanted);
    }
    return false;
}

extern "C" void f_DllKawaigari_0003C248(Unk_Pieces* me, s32 at, bool isShown) {
    if (at >= 0) {
        Unk_Piece* piece;
        if (Find(me, me->wanted, at, piece)) {
            piece->SetShown(isShown);
            if (isShown) {
                me->shown = at;
                Vec3 place;
                GetPlace(&place);
                f_DllKawaigari_00000340(piece, place);
            } else {
                Vec3 place;
                f_DllKawaigari_000006E0(piece, &place);
                                for (s32 i = 0; i < 5; i++) {
                    Unk_Piece* other = me->pieces[i];
                    if (other != 0) {
                        f_DllKawaigari_000006E8(other, &place);
                        Unk_Pawn* pawn = data_DllKawaigari_0010CD64.world->pawn;
                        if (pawn != 0) {
                            s32 number = GetNumber(pawn, data_DllKawaigari_000E1524);
                            Resize(other, data_DllKawaigari_0010CD64.world, number, 25.0f);
                        }
                    }
                }
            }
        } else if (isShown) {
            me->shown = at;
            f_DllKawaigari_0003C0F0(me);
        }
    } else {
        for (s32 i = 0; i < 5; i++) {
            if (me->pieces[i] != 0) {
                me->pieces[i]->SetShown(isShown);
            }
        }
    }
}
