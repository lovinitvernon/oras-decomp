// file: src/main/unsorted/f_DllBattle_000A9DA0__DllBattle_0x000A9DA0.cpp
#include "types.h"
// Pages of the battle's lower screen (all names are guesses).
struct Unk_PagePair {
    u32 a;
    u32 b;
};
struct Unk_PageRow {
    u8 pane;
    u8 file;
    u32 unk_4;
    Unk_PagePair unk_8;
};
struct Unk_PageKey {
    u32 a;
    u32 b;
};
extern "C" {
void* f_DllBattle_000001E8(u32 size, void* heap);
}
struct t_DllBattle_00001718 {
    t_DllBattle_00001718(const void* rows, u32 count, void* heap, u32 a, u32 b);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x38];
};
struct t_DllBattle_000017A0 {
    t_DllBattle_000017A0(void* heap, void* device, u32 count, u32 most);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x30];
};
class Unk_PageSystem {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual bool IsSilent();
};
class t_DllBattle_00057FA8 {
public:
    t_DllBattle_00057FA8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g, u32 h);
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    u8 unk_4[8];
    void* heap;
    u8 unk_10[0x10];
    Unk_PageSystem* system;
    u8 unk_24[0xB0];
};
//! DllBattle:0x000A9DA0 f_DllBattle_000A9DA0 set=fpreg
class Unk_Movie;
struct Unk_SceneWork {
    u8 unk_0[0x1AC];
    Unk_Movie* movie;
};
struct Unk_SceneCore {
    u8 unk_0[0x1C];
    Unk_SceneWork* work;
};
class Unk_Scene {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual Unk_SceneCore* GetCore();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual u32 GetKind();
    virtual void v91();
    virtual bool IsPlain();
    u8 unk_4[0x18];
    void* heap;
    u32 unk_20;
    u8 unk_24[0x48];
    void* place;
    u8 unk_70[0x10];
    void* files;
};
class Unk_Face {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void* GetPlace();
};
struct t_DllBattle_000002F8 {
    t_DllBattle_000002F8(void* file, u32 id, void* heap, u32 a, u32 b);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x28];
};
struct t_DllBattle_00000958 {
    t_DllBattle_00000958(void* heap, u32 count, u32 most);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x78];
};
struct Unk_Panel {
    Unk_Scene* scene;
    Unk_Movie* movie;
    u8 isMoviePlaying;
    t_DllBattle_00000958* args;
    u8 unk_10[0x44];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5C[0x714];
    u8 unk_770[0x170];
    t_DllBattle_000002F8* text;
    void* unk_8E4[6];
    u8 unk_8FC[0xB8];
    void* file;
    void* unk_9B8;
    void* unk_9BC;
    void* unk_9C0;
    Unk_Face* face;
    u8 unk_9C8[4];
    u8 unk_9CC;
    u8 unk_9CD[0x37];
    void* unk_A04[6];
};
extern "C" {
void f_DllBattle_00001EB0(Unk_Movie*, u32, u32, u32, u32);
void f_DllBattle_00001EB8(Unk_Movie*, u32);
void f_DllBattle_000ABAB0(Unk_Panel*);
void* f_DllBattle_000002F0(u32 kind);
void* f_DllBattle_00000B70(void*, void*, t_DllBattle_00000958*, u32, u32, u32);
void f_DllBattle_0002E14C(void*, Unk_Scene*, void*, void*, u32, void*, void*, u32);
void f_DllBattle_000ABE64(Unk_Panel*);
void f_DllBattle_000A0CAC(void*);
void f_DllBattle_000A0C9C(void*);
}
static t_DllBattle_000002F8* NewText(void* heap) {
    return new (heap) t_DllBattle_000002F8(f_DllBattle_000002F0(8), 0x10, heap, 1, 5);
}
static void LoadFile(Unk_Panel* me, void* files, void* place, u32 kind) {
    me->file = f_DllBattle_00000B70(files, place, me->args, 0, 1, kind);
}
extern "C" void f_DllBattle_000A9DA0(Unk_Panel* me) {
    void* heap = me->scene->heap;
    u32 unk_20 = me->scene->unk_20;
    void* place = me->scene->place;
    for (u32 i = 0; i < 6; i++) {
        me->unk_A04[i] = 0;
    }
    me->movie = 0;
    me->isMoviePlaying = 0;
    if (me->scene->GetKind() == 0) {
        me->movie = me->scene->GetCore()->work->movie;
        if (me->movie != 0) {
            f_DllBattle_00001EB0(me->movie, 0, 0, 0x140, 0x1E);
            f_DllBattle_00001EB8(me->movie, 1);
            me->isMoviePlaying = 1;
        }
    }
    for (u32 i = 0; i < 6; i++) {
        me->unk_8E4[i] = 0;
    }
    if (!me->scene->IsPlain()) {
        f_DllBattle_000ABAB0(me);
    }
    me->text = NewText(me->scene->heap);
    me->args = new (heap) t_DllBattle_00000958(heap, 4, 1);
    void* files = me->scene->files;
    LoadFile(me, files, place, 0x47);
    if (!me->scene->IsPlain()) {
        f_DllBattle_0002E14C(me->unk_770, me->scene, files, heap, unk_20, place, me->face->GetPlace(), 0);
    }
    me->unk_54 = 0;
    me->unk_58 = 0;
    me->unk_9CC = 0;
    if (!me->scene->IsPlain()) {
        f_DllBattle_000ABE64(me);
        f_DllBattle_000A0CAC(me->unk_9B8);
        f_DllBattle_000A0C9C(me->unk_9C0);
    } else if (me->scene->GetKind() == 5) {
        f_DllBattle_000ABE64(me);
    }
}
