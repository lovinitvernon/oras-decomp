// file: src/main/unsorted/_ZN7contest6Viewer4vf10EP8Unk_Heapj__DllContest_0x0000E004.cpp
#include "types.h"
//! DllContest:0x0000E004 _ZN7contest6Viewer4vf10EP8Unk_Heapj set=fpreg
// The viewer of a contest: makes the contest's pokemon and its texts (all names but the class's are guesses).
struct Unk_Heap;
extern "C" {
void* f_DllContest_000001C0(u32 size, Unk_Heap* heap);
void f_DllContest_00000540(void*);
void f_DllContest_00000548(u32, u32, void*);
void f_DllContest_00000568(void* team, void* member);
void f_DllContest_00000578(void*, u32, u32, Unk_Heap*);
const void* f_DllContest_00000580(u32);
void f_DllContest_00000598(void*);
void f_DllContest_000005A0(void*, Unk_Heap*, u32);
void f_DllContest_000005A8(u32, void*);
struct Unk_Pair { u8 first; u8 second; };
extern const Unk_Pair data_DllContest_000140AB[][5];
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* heap) throw() { return f_DllContest_000001C0(size, heap); }
struct Unk_Look { Unk_Look() {} u32 unk_0[0x84]; };
struct Unk_Save {
    u32 unk_0[2];
    Unk_Look look;
};
struct t_DllContest_00000550 { t_DllContest_00000550(); u8 unk_0[0x1C]; };
struct t_DllContest_00000558 { t_DllContest_00000558(Unk_Heap* heap, u32 number, u32 level, unsigned long long id); u8 unk_0[0x10]; };
struct t_DllContest_00000560 { t_DllContest_00000560(void* pokemon, u32 a, u32 b); u8 unk_0[0x214]; };
struct t_DllContest_00000570 {
    t_DllContest_00000570();
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void Load(Unk_Heap* heap);
    u8 unk_4[0xBA8];
};
struct Unk_Word { Unk_Word() : value(0) {} u32 value; };
struct t_DllContest_00000588 { t_DllContest_00000588(const void* file, u32 number, Unk_Heap* heap, u8 a, u32 b); u8 unk_0[0x28]; };
struct t_DllContest_00000590 { t_DllContest_00000590(); u8 unk_0[0x10]; };
struct Unk_Setup {
    u8 unk_0;
    u8 kind;
    u8 unk_2;
    u8 unk_3[0x2D];
    void* pokemon[4];
    u8 unk_40[0x35];
    u8 unk_75;
    u8 unk_76[0x2E];
    u32 unk_A4;
};
namespace contest {
class Viewer {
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
    virtual void vf10(Unk_Heap* heap, u32 kind);
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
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
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual u32 GetRank();
    u8 unk_4[0x1C];
    void* screen;
    u8 unk_24[0x814];
    u8 unk_838;
    u8 unk_839[0x4F];
    u32 unk_888;
    u8 unk_88C[0xBD];
    u8 unk_949;
    u8 unk_94A[0x366];
    t_DllContest_00000550* teams[2];
    t_DllContest_00000560* members[5];
    u8 unk_CCC;
    Unk_Save* save;
    Unk_Word* word;
    t_DllContest_00000570* effects;
    t_DllContest_00000588* text;
    t_DllContest_00000590* names;
    u8 first[5];
    u8 second[5];
    t_DllContest_00000558* own;
    Unk_Setup* setup;
};
}
void contest::Viewer::vf10(Unk_Heap* heap, u32 kind) {
    save = new (heap) Unk_Save();
    f_DllContest_00000540(save);
    u32 next = data_DllContest_000140AB[setup->kind][GetRank()].second;
    f_DllContest_00000548(data_DllContest_000140AB[setup->kind][GetRank()].first, next, &save->look);
    for (u32 i = 0; i < 2; i++) {
        teams[i] = new (heap) t_DllContest_00000550();
    }
    own = new (heap) t_DllContest_00000558(heap, 0x2D2, 100, 0);
    members[0] = new (heap) t_DllContest_00000560(own, 0, 0);
    members[1] = new (heap) t_DllContest_00000560(setup->pokemon[0], 0, 0);
    members[2] = new (heap) t_DllContest_00000560(setup->pokemon[1], 0, 0);
    members[3] = new (heap) t_DllContest_00000560(setup->pokemon[2], 0, 0);
    members[4] = new (heap) t_DllContest_00000560(setup->pokemon[3], 0, 0);
    f_DllContest_00000568(teams[0], members[0]);
    f_DllContest_00000568(teams[1], members[1]);
    f_DllContest_00000568(teams[1], members[2]);
    f_DllContest_00000568(teams[1], members[3]);
    f_DllContest_00000568(teams[1], members[4]);
    for (u32 i = 0; i < 5; i++) {
        first[i] = i;
        second[i] = i;
    }
    unk_CCC = 0;
    effects = new (heap) t_DllContest_00000570();
    effects->Load(heap);
    f_DllContest_00000578(effects, 4, 50, heap);
    word = new (heap) Unk_Word();
    text = new (heap) t_DllContest_00000588(f_DllContest_00000580(8), 0x92, heap, 0, 5);
    names = new (heap) t_DllContest_00000590();
    f_DllContest_00000598(names);
    unk_888 = setup->unk_A4;
    if (setup->unk_2) {
        unk_949 = 1;
    }
    unk_838 = setup->unk_75;
    f_DllContest_000005A0(this, heap, kind);
    f_DllContest_000005A8(2, screen);
}
