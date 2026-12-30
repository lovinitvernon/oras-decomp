// file: src/main/unsorted/f_DllField_000DBE90.cpp
#include "types.h"
#include "Unk_Vector3.h"
struct Unk_Row4C;
struct Unk_Row69;
class Unk_VtJ8;
struct Unk_Row4C {
    u8 pad_0[0x4C];
    u32 unk_4C;
};
struct Unk_Row69 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};
class Unk_VtJ8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};
struct Unk_JFirst {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};
class Unk_Postman {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C();
    u32 unk_4;
    Unk_JFirst* unk_8;
    u32 unk_C;
    u32 unk_10;
};
extern "C" {
}
class t_00372AC4 {
public:
    ~t_00372AC4();
    u32 unk_0;
};
class Unk_FreedD0 {
public:
    virtual ~Unk_FreedD0();
};
struct Unk_KusaRow {
    Unk_FreedD0* unk_0;
    Unk_FreedD0* unk_4;
    u32 unk_8;
    u8 pad_C[0x10];
};
struct Unk_KusaWork {
    t_00372AC4* unk_0[6];
    Unk_FreedD0*** unk_18;
    Unk_FreedD0* unk_1C[6];
    Unk_KusaRow unk_34[9];
    u16 unk_130;
    u16 unk_132;
};
struct Unk_Scene34 {
    u8 pad_0[0x34];
    void* unk_34;
};
struct Unk_KusaPool {
    u8 pad_0[0x14];
    Unk_Scene34* unk_14;
};
struct Unk_View10C {
    u8 pad_0[0x10C];
    void** unk_10C;
};
struct Unk_Camera10 {
    u8 pad_0[0x10];
    Unk_View10C* unk_10;
};
struct Unk_Field8B4 {
    u8 pad_0[0x8B4];
    Unk_Camera10* unk_8B4;
};
extern "C" {
void f_DllField_00000EB8(void* a0, void* a1);
void f_DllField_00005AE0(void* a0, void* a1);
void f_DllField_00005AE8(void* a0, void* a1);
void f_DllField_000009B8(void* a0, Vec3* a1);
bool f_DllField_00082F68(const Vec3* a0, void* a1);
void f_DllField_0007C8F0(void* a0, const Vec3* a1);
}
template <class T>
inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}
extern "C" void* memset(void* to, s32 value, u32 size);
static void Mark(u32* to) {
    memset(to, 4, 4);
}
static inline void Drop(Unk_KusaRow* row) {
    if (row->unk_0 != 0) {
        f_DllField_00005AE0(row->unk_0, row->unk_4);
        f_DllField_00005AE8(row->unk_0, row->unk_4);
        SafeDelete(row->unk_4);
        delete row->unk_0;
        row->unk_0 = 0;
        Mark(&row->unk_8);
    }
}
static void Show(Unk_KusaRow* row, void* scene, void** view) {
    if (row->unk_0 != 0) {
        Vec3 place;
        f_DllField_000009B8(row->unk_0, &place);
        if (!f_DllField_00082F68(&place, *view)) {
            f_DllField_0007C8F0(view, &place);
        }
        f_DllField_00000EB8(scene, row->unk_0);
    }
}
//! DllField:0x000DBE90 f_DllField_000DBE90 set=fpreg
extern "C" u32 f_DllField_000DBE90(void* self, void* memory, Unk_KusaPool* pool, Unk_Field8B4* field) {
    Unk_KusaWork* work = static_cast<Unk_KusaWork*>(memory);
    Unk_Scene34* holder = pool->unk_14;
    void* scene = holder->unk_34;
    Unk_Camera10* camera = field->unk_8B4;
    void** view = camera->unk_10->unk_10C;
    if (work->unk_132 == 0) {
        for (u32 i = 0; i < 9; i++) {
            Show(&work->unk_34[i], scene, view);
        }
        work->unk_132++;
        return 0;
    }
    for (u32 i = 0; i < 9; i++) {
        Drop(&work->unk_34[i]);
    }
    for (u32 i = 0; i < 6; i++) {
        delete[] work->unk_0[i];
        work->unk_0[i] = 0;
    }
    for (u32 i = 0; i < 6; i++) {
        for (u32 j = 0; j < 12; j++) {
            if (work->unk_18[i][j] != 0) {
                delete work->unk_18[i][j];
                work->unk_18[i][j] = 0;
            }
        }
        if (work->unk_18[i] != 0) {
            delete[] work->unk_18[i];
            work->unk_18[i] = 0;
        }
    }
    if (work->unk_18 != 0) {
        delete[] work->unk_18;
        work->unk_18 = 0;
    }
    for (u32 i = 0; i < 6; i++) {
        if (work->unk_1C[i] != 0) {
            delete work->unk_1C[i];
        }
        work->unk_1C[i] = 0;
    }
    return 1;
}
