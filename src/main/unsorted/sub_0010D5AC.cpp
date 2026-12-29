// file: src/main/unsorted/sub_0010D5AC__0x0010D5AC.cpp
#include "types.h"

// Sets up the graphics when the game starts. All names are guesses.

class Unk_Heap {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual Unk_Heap* GetLower();
};
extern "C" {
void* sub_001235A8(u32 size, Unk_Heap* heap);
void* sub_0013FA78(u32 size, Unk_Heap* heap, u32 a);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return sub_001235A8(size, heap); }
class t_00112090 {
public:
    t_00112090(Unk_Heap* heap);
    u32 unk_0;
    Unk_Heap* heap;
    u32 unk_8;
};
class t_001119C8 {
public:
    t_001119C8(t_00112090* first, t_00112090* second, u32 a, u32 b, u32 c, u32 d);
    u8 unk_0[0x17C];
};
class t_0011CA2C {
public:
    t_0011CA2C(Unk_Heap* heap, u32 file, u32 a);
    virtual void v0();
    virtual void Free();
    void* operator new(u32 size, Unk_Heap* heap, u32 a) throw() { return sub_0013FA78(size, heap, a); }
    u8 unk_4[0x74];
};
class t_00111CA4 {
public:
    t_00111CA4(t_00112090* first, t_00112090* second, t_001119C8* system, void* data);
    u8 unk_0[0x48];
};
class t_00111B94 {
public:
    t_00111B94(const u32* size, t_00112090* first, t_00112090* second);
    u32 unk_0;
};
class Unk_main_vtable_005E0F10 {
public:
    Unk_main_vtable_005E0F10()
        : unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_28(0) {}
    virtual void v0();
    s32 unk_4;
    Unk_Heap* unk_8;
    Unk_Heap* unk_C;
    void* unk_10;
    t_00112090* unk_14;
    t_00112090* unk_18;
    t_00111B94* unk_1C;
    u32 unk_20;
    void* unk_24;
    u32 unk_28;
};
struct Unk_Graphics {
    u32 unk_0;
    t_001119C8* unk_4;
    t_00112090* unk_8;
    t_00112090* unk_C;
    u8 unk_10[8];
    t_00111CA4* unk_18;
    u8 unk_1C[0x30];
    void* unk_4C;
    u32 unk_50;
    Unk_main_vtable_005E0F10* unk_54;
};
struct Unk_Sizes {
    u32 unk_0[4];
    u32 unk_10;
};
extern "C" {
extern Unk_Graphics data_0063106C;
extern const Unk_Sizes data_00595CF0;
void sub_0010E2C0();
void sub_00111DDC(t_001119C8*, t_00112090*, t_00112090*, u32);
void sub_0010E2AC();
void sub_00111E68();
void sub_0012A5AC(t_00112090*, t_00112090*);
void sub_0010E328();
u32 sub_0011CA10(t_0011CA2C* set, u32 at);
void* sub_0011ED58(Unk_Heap* heap, u32 size, u32 align);
void sub_00128E4C(t_0011CA2C* set, u32 at, void* to);
void sub_00111C0C(t_00111CA4*, u32, u32);
Unk_Heap* sub_0012BCA4(u32 id);
void* sub_0014E380();
void* sub_00117514(void* system);
void sub_00116F0C(Unk_main_vtable_005E0F10*);
void sub_00111B30(void*);
void sub_00111B68(void*, u32, f32);
void sub_00111AF4(void*, u32, f32);
u32 sub_00111A70(u32);
}

//! 0x0010D5AC sub_0010D5AC set=fpreg
static void MakeSecond(Unk_main_vtable_005E0F10* fade) {
    fade->unk_18 = new (fade->unk_C) t_00112090(fade->unk_C);
}
extern "C" u32 sub_0010D5AC(u32 a0, u32 a1, u32 a2, Unk_Heap* heap, Unk_Heap* files, u32 lower, u32 a6) {
    if (lower != 0) {
        heap = heap->GetLower();
        files = files->GetLower();
    }
    data_0063106C.unk_8 = new (heap) t_00112090(heap);
    data_0063106C.unk_C = new (heap) t_00112090(files);
    data_0063106C.unk_4 = new (heap) t_001119C8(data_0063106C.unk_8, data_0063106C.unk_C, a0, 1, a1, a2);
    sub_0010E2C0();
    sub_00111DDC(data_0063106C.unk_4, data_0063106C.unk_8, data_0063106C.unk_C, 2);
    sub_0010E2AC();
    sub_00111E68();
    sub_0012A5AC(data_0063106C.unk_8, data_0063106C.unk_C);
    sub_0010E328();
    t_0011CA2C* set = new (data_0063106C.unk_8->heap, 1) t_0011CA2C(data_0063106C.unk_8->heap->GetLower(), 9, 1);
    data_0063106C.unk_4C = sub_0011ED58(data_0063106C.unk_C->heap, sub_0011CA10(set, 0), 0x80);
    sub_00128E4C(set, 0, data_0063106C.unk_4C);
    data_0063106C.unk_18 = new (files)
        t_00111CA4(data_0063106C.unk_8, data_0063106C.unk_C, data_0063106C.unk_4, data_0063106C.unk_4C);
    if (set != 0) {
        set->Free();
    }
    sub_00111C0C(data_0063106C.unk_18, 2, a6);
    Unk_main_vtable_005E0F10* fade = new (heap) Unk_main_vtable_005E0F10;
    data_0063106C.unk_54 = fade;
    fade->unk_C = sub_0012BCA4(0x113);
    fade->unk_8 = sub_0012BCA4(0x112);
    fade->unk_14 = new (fade->unk_8) t_00112090(fade->unk_8);
    MakeSecond(fade);
    fade->unk_10 = sub_00117514(sub_0014E380());
    {
        u32 size = data_00595CF0.unk_10;
        fade->unk_1C = new (fade->unk_8) t_00111B94(&size, fade->unk_14, fade->unk_18);
    }
    sub_00116F0C(fade);
    sub_00111B30(fade->unk_24);
    sub_00111B68(fade->unk_24, 0, 2.0f);
    sub_00111AF4(fade->unk_24, 0, 0.0f);
    fade->unk_4 = -1;
    return sub_00111A70(1);
}
