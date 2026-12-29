// file: src/DllBattle/btl/BtlvClusterMdl/f_DllBattle_000336DC.cpp
#include "types.h"
// Adds one more model to the battle scene's list. Names are guesses; only the offsets are the game's.
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);
class t_DllBattle_00063B34 {
public:
    t_DllBattle_00063B34(void* scene, u32 index);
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
    virtual void Show(bool on);
    static void* operator new(u32 size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    void SetShown(u8 on) { m_shown = on; }
    u8 unk_4[0xF0];
    void* m_model;
    u8 unk_F8[0x40];
    u8 m_shown;
    u8 unk_139[0x27];
};
struct Unk_ViewCore { void* heap; u8 unk_4[0xCD]; bool dressed; u8 unk_D2[0xFE]; void* scene; };
struct Unk_View { u8 unk_0[0x1C]; Unk_ViewCore core; };
struct Unk_ModelSlot { bool IsUsed() const { return used; } void SetUsed(u8 on) { used = on; } u32 id; bool used; u8 unk_5[3]; t_DllBattle_00063B34* model; u32 state; u8 unk_10[0x14]; };
struct Unk_ModelFlags { u8 unk_0[0x24]; u8 lit; u8 toon; u8 hidden; };
struct Unk_ModelList {
    u8 unk_0[0xB0];
    Unk_View* view;
    Unk_ModelSlot* slots;
    void* setup;
    s8 firstKind;
    u8 unk_BD[3];
    void* first;
    s8 secondKind;
    u8 unk_C5[3];
    void* second;
    u8 unk_CC[8];
    u32 kind;
    s32 count;
    u8 unk_DC[0x124];
    Unk_ModelFlags flags;
};
extern "C" void f_DllBattle_00063924(t_DllBattle_00063B34*, void* setup, u32 flags);
extern "C" void f_DllBattle_00000A90(void* scene, void* model, u32 a2, s32 a3);
extern "C" s32 f_DllBattle_00000A80(void* model);
extern "C" void f_DllBattle_00000A88(void* model, u32 material, u32 mode);
extern "C" void f_DllBattle_00034320(Unk_ModelList*, Unk_ModelSlot*);
extern "C" void f_DllBattle_00033F64(Unk_ModelList*, Unk_ModelSlot*);
extern "C" void f_DllBattle_000340A4(Unk_ModelList*, Unk_ModelSlot*);
extern "C" void f_DllBattle_00063B80(t_DllBattle_00063B34*, void* motion, u32 slot, bool second, s32 kind);
//! DllBattle:0x000336DC f_DllBattle_000336DC set=fpreg
static void SetState(Unk_ModelList* me, u32 at, bool state) { me->slots[at].state = state; }
static void SetUsed(Unk_ModelList* me, u32 at, bool used) { me->slots[at].used = used; }
extern "C" void f_DllBattle_000336DC(Unk_ModelList* me) {
    Unk_ViewCore* core = &me->view->core;
    void* heap = core->heap;
    void* scene = core->scene;
    s32 i = 0;
    for (; i < me->count; i++) {
        if (!me->slots[i].used) {
            me->slots[i].model = new (heap) t_DllBattle_00063B34(me->view, i);
            me->slots[i].model->SetShown(1);
            u32 flags;
            if (me->kind == 1) {
                flags = 0x480;
            } else if (me->kind == 2) {
                flags = 0x10400;
            } else {
                flags = 0x8400;
            }
            f_DllBattle_00063924(me->slots[i].model, me->setup, flags);
            const Unk_ModelFlags* set = &me->flags;
            if (me->view->core.dressed && set->lit) {
                f_DllBattle_00000A90(scene, me->slots[i].model->m_model, 1, -1);
            }
            if (set->toon) {
                s32 materials = f_DllBattle_00000A80(me->slots[i].model->m_model);
                for (s32 at = 0; at < materials; at++) {
                    f_DllBattle_00000A88(me->slots[i].model->m_model, at, 0xB);
                }
            }
            if (set->hidden) {
                me->slots[i].model->Show(true);
            }
            f_DllBattle_00034320(me, &me->slots[i]);
            f_DllBattle_00033F64(me, &me->slots[i]);
            f_DllBattle_000340A4(me, &me->slots[i]);
            if (me->first != 0) {
                f_DllBattle_00063B80(me->slots[i].model, me->first, 2, false, me->firstKind);
            }
            if (me->second != 0) {
                f_DllBattle_00063B80(me->slots[i].model, me->second, 3, true, me->secondKind);
            }
            SetState(me, i, 0);
            SetUsed(me, i, 1);
            me->slots[i].id = i;
            return;
        }
    }
}
