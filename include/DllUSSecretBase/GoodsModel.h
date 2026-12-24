#ifndef DLLUSSECRETBASE_GOODSMODEL_H
#define DLLUSSECRETBASE_GOODSMODEL_H

#include "Vec3.h"
#include "types.h"

// The models of a secret base's goods (SecretBaseGoodsModel and its classes, one for each kind). The class names
// are the game's (vtables.csv); every other name is a guess: only the offsets, the types, the calls and the order
// of the virtual functions are the game's.

struct Unk_GoodsState {
    u32 unk_0[2];
    u16 m_step;
    u16 unk_A;
};

struct Unk_GoodsEvent {
    void* unk_0;
    Unk_GoodsState* m_state;
    void* unk_8;
};

class Unk_GoodsMesh {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void SetVisible(u32 on);
    virtual void vf17();
    virtual void SetShadow(u32 on);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46();
    virtual void vf47(); virtual void vf48(); virtual void vf49();
    virtual void* GetAnime(u32 number);
    virtual void RemoveAnime(u32 number);
    virtual void vf52(); virtual void vf53(); virtual void vf54(); virtual void vf55();
    virtual void vf56(); virtual void vf57();
    virtual void StopAnime(u32 number);
    virtual void SetAnimeRange(u32 number, f32 start, f32 end);
    virtual void vf60(); virtual void vf61();
    virtual bool IsAnimeEnd(u32 number);
    virtual bool IsAnimeLoop(u32 number);
};

// a place of goods: its corner and its size
struct Unk_GoodsRect {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
};

// the size of a kind of goods
struct Unk_GoodsSize {
    u16 w;
    u16 unk_2;
    f32 height;
    u16 d;
    u16 unk_A;
};

struct Unk_GoodsModel {
    void* unk_0;
    u16 m_id;
    u16 unk_6;
    u32 m_visible;
    Vec3 m_position;
    Vec3 m_offset;
    void* unk_24;
    Vec3 unk_28;
    u16 m_x;
    u16 m_z;
    u8 pad_38[2];
    u16 m_rect[4];
    u8 pad_42[2];
    Unk_GoodsMesh* m_mesh;
    u8 pad_48[0xC];
};

#endif
