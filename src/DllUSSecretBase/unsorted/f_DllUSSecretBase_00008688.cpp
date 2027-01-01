// file: src/main/unsorted/f_DllUSSecretBase_00008688__DllUSSecretBase_0x00008688.cpp
#include "types.h"
//! DllUSSecretBase:0x00008688 f_DllUSSecretBase_00008688 set=fpreg
#include "Unk_Vector3.h"
// names are guesses
class Unk_Part {
public:
    virtual ~Unk_Part();
};
template <class T> static void SafeDelete(T*& part) {
    if (part != 0) {
        delete part;
        part = 0;
    }
}
static void DeleteAll(Unk_Part** parts) {
    for (u32 i = 0; i < 3; i++, parts++) {
        SafeDelete(*parts);
    }
}
struct Unk_Goods {
    virtual ~Unk_Goods();
    u8 kind;
    u8 pad_5[3];
    u32 unk_8;
    Vec3 place;
    u8 pad_18[0x18];
    u16 unk_30;
    u16 unk_32;
    Unk_Part* unk_34;
    Unk_Part* unk_38;
    Unk_Part* unk_3C[3];
    u32 unk_48;
    static void MoveTo(const Vec3& from, Unk_Goods& to) { to.place = from; }
    void Clear() {
        SafeDelete(unk_34);
        SafeDelete(unk_38);
        DeleteAll(unk_3C);
        kind = 3;
        unk_8 = 0;
        MoveTo(Unk_Vector3(0.0f, 0.0f, 0.0f), *this);
        unk_30 = 0;
        unk_32 = 0;
        unk_48 = 0;
    }
};
struct Unk_GoodsBoard {
    u32 unk_0;
    u8 kind;
    u8 pad_5[3];
    u32 unk_8;
    Vec3 place;
    u8 pad_18[0x18];
    u16 unk_30;
    u16 unk_32;
    u8 pad_34[4];
    Unk_Goods* goods[5][5];
    Unk_Part* unk_9C;
    Unk_Part* unk_A0;
    Unk_Part* unk_A4;
    Unk_Part* unk_A8[3];
    u32 unk_B4;
};
extern "C" void f_DllUSSecretBase_00008688(Unk_GoodsBoard* me) {
    SafeDelete(me->unk_9C);
    SafeDelete(me->unk_A0);
    SafeDelete(me->unk_A4);
    DeleteAll(me->unk_A8);
    for (u32 y = 0; y < 5; y++) {
        for (u32 x = 0; x < 5; x++) {
            Unk_Goods* goods = me->goods[y][x];
            if (goods != 0) {
                goods->Clear();
                delete goods;
                me->goods[y][x] = 0;
            }
        }
    }
    me->kind = 3;
    me->unk_8 = 0;
    me->place = Unk_Vector3(0.0f, 0.0f, 0.0f);
    me->unk_30 = 0;
    me->unk_32 = 0;
    me->unk_B4 = 0;
}
