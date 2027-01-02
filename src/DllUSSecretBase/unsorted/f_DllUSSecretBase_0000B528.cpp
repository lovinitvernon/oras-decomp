// file: src/main/unsorted/f_DllUSSecretBase_0000B528__DllUSSecretBase_0x0000B528.cpp
#include "types.h"
// Takes down the secret base: its goods, their models and its heaps. Names not from the game's RTTI are guesses.
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Cursor {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Destroy();
};
struct Unk_GoodsEvent { void* scene; u32 data; void* table; u16 id; u8 kind; u8 unk_F; };
struct Unk_GoodsModel {
    virtual void Vf0(); virtual void Vf1(); virtual void Vf2(); virtual void Vf3(); virtual void Vf4();
    virtual void Vf5(); virtual void Vf6(); virtual void Vf7(); virtual void Vf8(); virtual void Vf9();
    virtual void Vf10(); virtual void Vf11(); virtual void Vf12(); virtual void Vf13(); virtual void Vf14();
    virtual void Vf15(); virtual void Vf16(); virtual void Vf17(); virtual void Vf18();
    virtual void OnEvent(Unk_GoodsEvent* event);
    u8 unk_4[0x40];
    void* unk_44;
    u8 unk_48[4];
    void* unk_4C;
};
struct Unk_Goods { u32 unk_0; Unk_GoodsModel* model; };
struct Unk_GoodsRow { u16 unk_0; u16 id; Unk_Goods* goods; };
struct Unk_View { u8 unk_0[0x48]; void* scene; };
struct Unk_GoodsList {
    virtual ~Unk_GoodsList();
    Unk_GoodsRow* rows;
    u32 count;
    u8 unk_C[8];
    u32 kind;
    u8 unk_18[8];
    void* table;
    Unk_View* view;
};
struct Unk_Tile { u8 unk_0[0x34]; void* unk_34; u8 unk_38[0x10]; void* unk_48; };
struct Unk_Mapper : Unk_Cursor {
    u8 unk_4[0x34];
    Unk_Tile* tiles[5][5];
    void* unk_9C;
    u8 unk_A0[0x14];
    void* unk_B4;
};
struct Unk_Model { virtual ~Unk_Model(); u8 unk_4[0x2C]; void* unk_30; u8 unk_34[8]; void* unk_3C; };
struct Unk_Hold { Unk_Owned* item; u32 unk_4; };
extern "C" void f_DllUSSecretBase_000004A8(void*, u32);
struct Unk_HoldSet {
    Unk_Hold* rows;
    u32 count;
    ~Unk_HoldSet() {
        Unk_Hold* row = rows;
        for (u32 i = 0; i < count; i++, row++) {
            if (row->item != 0) {
                f_DllUSSecretBase_000004A8(row->item, 1);
                if (row->item != 0) {
                    delete row->item;
                    row->item = 0;
                }
            }
        }
        if (rows != 0) {
            delete[] rows;
            rows = 0;
        }
        count = 0;
    }
};
struct Unk_Buffer {
    u8* data;
    u32 size;
    u32 used;
    ~Unk_Buffer() {
        if (data != 0) {
            delete[] data;
            data = 0;
        }
        size = 0;
        used = 0;
    }
};
namespace field { namespace secretBase {
class SecretBaseMapper {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    ~SecretBaseMapper() {
        unk_2C = 0;
        unk_24 = 0;
        unk_28 = 0;
        unk_4 = 0;
        unk_8 = 0;
        for (u32 i = 0; i < 3; i++) {
            if (buffers[i] != 0) {
                delete buffers[i];
                buffers[i] = 0;
            }
        }
    }
    u32 unk_4;
    u32 unk_8;
    u8 unk_C[0xC];
    Unk_Buffer* buffers[3];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
};
} }
struct Unk_Field { u8 unk_0[0x1C]; void* unk_1C; u8 unk_20[0x10]; void* unk_30; };
struct Unk_FieldWork { u8 unk_0[0x10C]; void* unk_10C; };
struct Unk_SecretBase {
    u8 unk_0[0x10];
    u8 state;
    u8 unk_11[3];
    u8* unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C;
    void* unk_20;
    u8 unk_24[4];
    Unk_HoldSet* unk_28;
    Unk_GoodsList* unk_2C;
    Unk_Mapper* unk_30;
    Unk_Model* unk_34;
    field::secretBase::SecretBaseMapper* unk_38;
    void* unk_3C;
    void* unk_40;
    Unk_Owned* unk_44;
    Unk_Owned* unk_48;
    Unk_Owned* unk_4C;
    void* unk_50;
    void* unk_54;
    u8 unk_58[0x168];
    Unk_Field* unk_1C0;
    Unk_FieldWork* unk_1C4;
};
extern "C" {
bool f_DllUSSecretBase_00000670(void*);
u32 f_DllUSSecretBase_00000320(void*, u32);
void f_DllUSSecretBase_00000678(u32);
void f_DllUSSecretBase_00000680(void*, u32);
void f_DllUSSecretBase_00000688(void*, u32);
void f_DllUSSecretBase_00000690(void*);
void f_DllUSSecretBase_000001F8(void*, void*);
void* f_DllUSSecretBase_00000698(void*);
bool f_DllUSSecretBase_000006A0(void*, u32);
void f_DllUSSecretBase_000006A8(void*, u32);
void f_DllUSSecretBase_000006B0(void*);
void f_DllUSSecretBase_000006B8(void*, u32);
void f_DllUSSecretBase_00000288(void*);
}
//! DllUSSecretBase:0x0000B528 f_DllUSSecretBase_0000B528 set=fpreg
template <class T> static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
static inline void Close(void*& p) {
    if (p != 0) {
        f_DllUSSecretBase_00000288(p);
        p = 0;
    }
}
static void Tell(Unk_GoodsList* list) {
    Unk_GoodsRow* row = list->rows;
    for (u32 i = 0; i < list->count; i++, row++) {
        if (row->goods != 0) {
            u16 id = row->id;
            Unk_GoodsEvent event;
            event.scene = list->view->scene;
            event.data = f_DllUSSecretBase_00000320(list->table, id);
            event.table = list->table;
            event.id = id;
            event.kind = list->kind;
            event.unk_F = 0;
            row->goods->model->OnEvent(&event);
        }
    }
}
static void Detach(Unk_GoodsList* list) {
    Unk_GoodsRow* row = list->rows;
    for (u32 i = 0; i < list->count; i++, row++) {
        Unk_Goods* goods = row->goods;
        if (goods != 0) {
            Unk_GoodsModel* model = goods->model;
            if (model->unk_4C != 0) {
                if (model->unk_44 != 0) {
                    f_DllUSSecretBase_000001F8(model->unk_4C, model->unk_44);
                }
                model->unk_4C = 0;
            }
        }
    }
}
static void DetachTile(Unk_Tile* tile) {
    if (tile != 0) {
        if (tile->unk_34 != 0 && tile->unk_48 != 0) {
            f_DllUSSecretBase_000001F8(tile->unk_48, tile->unk_34);
        }
        tile->unk_48 = 0;
    }
}
static void DetachTiles(Unk_Mapper* mapper) {
    if (mapper->unk_9C != 0 && mapper->unk_B4 != 0) {
        f_DllUSSecretBase_000001F8(mapper->unk_B4, mapper->unk_9C);
    }
    for (u32 i = 0; i < 5; i++) {
        for (u32 j = 0; j < 5; j++) {
            DetachTile(mapper->tiles[i][j]);
        }
    }
    mapper->unk_B4 = 0;
}
static void DetachModel(Unk_Model* model) {
    if (model->unk_30 != 0 && model->unk_3C != 0) {
        f_DllUSSecretBase_000001F8(model->unk_3C, model->unk_30);
    }
    model->unk_3C = 0;
}
extern "C" void f_DllUSSecretBase_0000B528(Unk_SecretBase* me) {
    if (me->state != 0 && me->state != 3) {
        void* player = me->unk_1C0->unk_1C;
        if (f_DllUSSecretBase_00000670(player)) {
            Tell(me->unk_2C);
            f_DllUSSecretBase_00000678(0);
            f_DllUSSecretBase_00000680(player, 0);
        }
        f_DllUSSecretBase_00000688(me->unk_1C0->unk_30, 1);
        f_DllUSSecretBase_00000690(me->unk_1C4->unk_10C);
        if (me->unk_14 != 0) {
            delete[] me->unk_14;
            me->unk_14 = 0;
        }
        if (me->unk_2C != 0) {
            Detach(me->unk_2C);
            SafeDelete(me->unk_2C);
        }
        if (me->unk_38 != 0) {
            delete me->unk_38;
            me->unk_38 = 0;
        }
        if (me->unk_30 != 0) {
            DetachTiles(me->unk_30);
            if (me->unk_30 != 0) {
                me->unk_30->Destroy();
                me->unk_30 = 0;
            }
        }
        if (me->unk_34 != 0) {
            DetachModel(me->unk_34);
            SafeDelete(me->unk_34);
        }
        if (me->unk_28 != 0) {
            delete me->unk_28;
            me->unk_28 = 0;
        }
        SafeDelete(me->unk_1C);
        void* heap = f_DllUSSecretBase_00000698(me->unk_1C0);
        if (f_DllUSSecretBase_000006A0(heap, 0x101)) {
            f_DllUSSecretBase_000006A8(heap, 0x101);
        }
        if (me->unk_20 != 0) {
            f_DllUSSecretBase_000006B0(me->unk_20);
            me->unk_20 = 0;
        }
        SafeDelete(me->unk_18);
        f_DllUSSecretBase_000006B8(me->unk_58, 0);
        SafeDelete(me->unk_4C);
        SafeDelete(me->unk_48);
        SafeDelete(me->unk_44);
        Close(me->unk_54);
        Close(me->unk_50);
        Close(me->unk_40);
        Close(me->unk_3C);
    }
}
