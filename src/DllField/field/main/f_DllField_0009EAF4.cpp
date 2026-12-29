// file: src/DllField/field/main/f_DllField_0009EAF4.cpp
#include "types.h"

// Every name is a guess: only the offsets, the values and the calls are the game's.

//! DllField:0x0009EAF4 f_DllField_0009EAF4 set=fpreg
struct Unk_Part;
struct Unk_PlaceList;
struct Unk_PlaceParam {
    u32 unk_0;
    void* unk_4;
};
extern "C" {
u32 f_DllField_00004CA0(Unk_PlaceList*);
s32 f_DllField_00004CB0(Unk_PlaceList*);
u32 f_DllField_00004CC0(Unk_PlaceList*);
s32 f_DllField_00004CC8(Unk_PlaceList*);
void f_DllField_00000420(u32, u32, u32);
void* f_DllField_000001F8(u32, void*);
void f_DllField_00001C08(void*, void*, u32);
}
class t_DllField_00004CA8 {
public:
    static void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CA8();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32, u32);
    u8 pad_4[0x90];
};
class t_DllField_00004CB8 {
public:
    static void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CB8();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32);
    u8 pad_4[0xA0];
};
class t_DllField_00004CD0 {
public:
    static void* operator new(unsigned int size, void* heap) { return f_DllField_000001F8(size, heap); }
    t_DllField_00004CD0();
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3(Unk_PlaceParam*, Unk_PlaceParam*, Unk_PlaceList*, u32);
    u8 pad_4[0x20];
};
struct Unk_PlaceParts {
    u8 pad_0[0x34];
    void* unk_34;
    t_DllField_00004CA8* unk_38[4];
    t_DllField_00004CB8* unk_48[2];
    Unk_PlaceList* unk_50[2];
    Unk_PlaceList* unk_58;
    u8 pad_5C[4];
    t_DllField_00004CD0* unk_60[8];
    u8 pad_80[4];
    s32 unk_84;
    s32 unk_88;
    s32 unk_8C;
};
static t_DllField_00004CA8* Create(Unk_PlaceParam* param) {
    return new (param->unk_4) t_DllField_00004CA8();
}
extern "C" void f_DllField_0009EAF4(Unk_PlaceParts* parts, Unk_PlaceList* list, Unk_PlaceParam* param) {
    u32 count = f_DllField_00004CA0(list);
    for (u32 i = 0; i < count; i++) {
        if (parts->unk_84 >= 4) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_38[parts->unk_84] = Create(param);
        parts->unk_38[parts->unk_84]->Vf11(param, param, list, i, 0);
        f_DllField_00001C08(parts->unk_34, parts->unk_38[parts->unk_84], 0);
        parts->unk_84++;
    }
    for (s32 i = 0; i < f_DllField_00004CB0(list); i++) {
        if (parts->unk_88 >= 2) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_48[parts->unk_88] = new (param->unk_4) t_DllField_00004CB8();
        parts->unk_48[parts->unk_88]->Vf14(param, param, list, i);
        f_DllField_00001C08(parts->unk_34, parts->unk_48[parts->unk_88], 0);
        parts->unk_50[parts->unk_88] = list;
        parts->unk_88++;
    }
    parts->unk_58 = f_DllField_00004CC0(list) != 0 ? list : 0;
    for (s32 i = 0; i < f_DllField_00004CC8(list); i++) {
        if (parts->unk_8C >= 8) {
            f_DllField_00000420(0, 0, 0);
        }
        parts->unk_60[parts->unk_8C] = new (param->unk_4) t_DllField_00004CD0();
        parts->unk_60[parts->unk_8C]->Vf3(param, param, list, i);
        parts->unk_8C++;
    }
}
