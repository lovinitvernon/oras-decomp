// file: src/main/unsorted/f_DllSparring_0000F234__DllSparring_0x0000F234.cpp
#include "types.h"
// The structs, fields and helpers are guesses; offsets and calls are the game's.

//! DllSparring:0x0000F234 f_DllSparring_0000F234 set=fpreg
#include "Unk_Vector3.h"
struct Unk_Look : Unk_Vector3 {  // where the camera looks
    Unk_Look(const Unk_Look& from);
};
struct Unk_Turn { f32 m[12]; };
struct Unk_Piece { u16 unk_0[3]; u16 effect; u8 unk_8[0x38]; };
struct Unk_SparRow {
    u8 unk_0[0xC];
    u16 mainBone;
    u8 unk_E[0x16];
    u16 otherBone;
    u8 unk_26[0x1A22];
    Unk_Piece main[10][10];
    Unk_Piece other[10][10];
};
struct Unk_SparTable { u32 unk_0; u8* rows; };
struct Unk_SparHit {
    u32 kind; u32 bone; f32 x; f32 y; f32 up; f32 side; u16 keepX; u16 keepY; u32 group; u32 at;
    u8 isOther; u8 stopsUser; u8 stopsEffect;
};
struct Unk_SparActor {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4(); virtual void vf5();
    virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual void Play(u32 a, u32 b, s32 c, u32 d);
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual Unk_Look GetTurn();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34(); virtual void vf35(); virtual void vf36();
    virtual void vf37(); virtual void vf38(); virtual void vf39(); virtual void vf40(); virtual void vf41();
    virtual void GetBone(u32 bone, Unk_Vector3* out);
    virtual void vf43(); virtual void vf44();
    virtual void SetFlag(u32 flag, u32 on);
};
struct Unk_Sparring { u8 unk_0[0xC]; void* actors; u8 unk_10[8]; Unk_SparTable* table; };
extern "C" {
bool f_DllSparring_0000AEC4(void* actors, u32 a, u32 kind);
void f_DllSparring_000001D0(u32, u32, u32);
Unk_SparActor* f_DllSparring_0000A828(void* actors, u32 a, u32 kind);
u32 f_DllSparring_0000D9CC(void* actors, u32 effect, u32 a);
Unk_SparActor* f_DllSparring_0000AF50(void* actors, u32 kind, u32 id);
void f_DllSparring_0000A0D8(Unk_Turn* out, const Unk_Vector3* axis, f32 angle);
void f_DllSparring_000007D0(Unk_Turn* out, const Unk_Turn* a, const Unk_Turn* b);
void f_DllSparring_000006B0(Unk_Vector3* out, const Unk_Turn* turn, const Unk_Vector3* from);
void f_DllSparring_0001634C(Unk_SparActor* effect, const Unk_Vector3* place, const Unk_Vector3* turn, u32 bone, const Unk_Piece* piece);
}
static Unk_SparActor* GetEffect(Unk_Sparring* me, const Unk_Piece* piece) {
    u32 id = f_DllSparring_0000D9CC(me->actors, piece->effect, 0);
    return f_DllSparring_0000AF50(me->actors, piece->effect, id);
}
static const Unk_SparRow* GetRow(Unk_SparTable* table, u32 kind) {
    if (table->rows == 0) {
        f_DllSparring_000001D0(0, 0, 0);
    }
    return reinterpret_cast<const Unk_SparRow*>(table->rows + kind * 0x4C48);
}
static Unk_SparActor* GetUser(Unk_Sparring* me, const Unk_SparHit* hit) {
    return f_DllSparring_0000A828(me->actors, 1, hit->kind);
}
extern "C" void f_DllSparring_0000F234(Unk_Sparring* me, u32, const Unk_SparHit* hit) {
    if (!f_DllSparring_0000AEC4(me->actors, 1, hit->kind)) {
        return;
    }
    const Unk_SparRow* row = GetRow(me->table, hit->kind);
    const Unk_Piece* piece = hit->isOther ? &row->other[hit->group][hit->at] : &row->main[hit->group][hit->at];
    Unk_SparActor* user = GetUser(me, hit);
    Unk_SparActor* effect = GetEffect(me, piece);
    Unk_Vector3 place;
    user->GetBone(hit->bone, &place);
    Unk_Look turn = f_DllSparring_0000AF50(me->actors, 0, 0)->GetTurn();
    if (hit->keepX == 0) {
        turn.x = place.x;
    }
    if (hit->keepY == 0) {
        turn.y = place.y;
    }
    Unk_Turn both;
    Unk_Turn first;
    Unk_Turn second;
    Unk_Vector3 up(0.0f, 1.0f, 0.0f);
    Unk_Vector3 side(1.0f, 0.0f, 0.0f);
    f_DllSparring_0000A0D8(&first, &up, hit->up * (256.0f / 360.0f));
    f_DllSparring_0000A0D8(&second, &side, hit->side * (256.0f / 360.0f));
    f_DllSparring_000007D0(&both, &first, &second);
    f_DllSparring_000006B0(&turn, &both, &turn);
    if (hit->stopsUser != 0) {
        user->SetFlag(0x1000FA, 0);
    }
    if (hit->stopsEffect != 0) {
        effect->SetFlag(0x100100, 1);
    }
    place.x += hit->x;
    place.y += hit->y;
    u16 bone = hit->isOther ? row->otherBone : row->mainBone;
    f_DllSparring_0001634C(effect, &place, &turn, bone, piece);
    effect->Play(0, 1, -1, 1);
}
