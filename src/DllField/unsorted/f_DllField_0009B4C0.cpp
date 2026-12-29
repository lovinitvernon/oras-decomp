// file: src/main/unsorted/f_DllField_0009B4C0__DllField_0x0009B4C0.cpp
#include "types.h"
//! DllField:0x0009B4C0 f_DllField_0009B4C0 set=fpreg
// Names are guesses; only the offsets come from the game.
class t_DllField_000017D0 { public: ~t_DllField_000017D0(); u32 m_value; };
class t_DllField_00004988 { public: ~t_DllField_00004988(); u8 m_data[0x350]; };
class t_DllField_0002ADC0 { public: ~t_DllField_0002ADC0(); u8 m_data[0x10]; };
class t_DllField_000384D0 { public: ~t_DllField_000384D0(); u32 m_value; };
class t_DllField_00004978 { public: ~t_DllField_00004978(); u32 m_value; };
class t_DllField_0001EFCC { public: ~t_DllField_0001EFCC(); u32 m_value; };
struct Unk_ShownModel { virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C(); virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C(); virtual void vf20(); };
struct Unk_PersonRef { void* m_person; };
class Unk_Drawable { public: virtual ~Unk_Drawable(); };
class Unk_Pool;
class Unk_Stage;
extern "C" {
bool f_DllField_0002701C(void*);
Unk_ShownModel* f_DllField_00000570(void*);
void f_DllField_00000240(void*);
void f_DllField_0007914C(void*);
void f_DllField_00085C50(void*);
void f_DllField_00089840(void*, u32);
void f_DllField_00001998(void*, u32);
void f_DllField_000002D8(void*);
void f_DllField_00000558(void*);
void f_DllField_00004980();
bool f_DllField_00078F44(void*, bool, s32);
void f_DllField_0001D648(void*);
}
template <class T> static void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}
class Unk_Pool {
public:
    ~Unk_Pool() { f_DllField_00085C50(this); }
    u8 pad_0[0x2C];
    t_DllField_000017D0 m_first;
    t_DllField_000017D0 m_second;
};
class Unk_Crowd {
public:
    ~Unk_Crowd() { Close(); }
    void Close() {
        if (m_heap != 0) {
            f_DllField_0007914C(this);
            SafeDelete(m_list);
            m_heap = 0;
            unk_4 = 0;
            unk_8 = 0;
        }
    }
    void* m_heap;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x3C];
    t_DllField_00004978* m_list;
    u8 pad_4C[0x34];
    Unk_Pool m_pool;
};
class Unk_Scenery {
public:
    ~Unk_Scenery() {
        f_DllField_00001998(unk_78, 0x10B);
        for (u32 i = 0; i < 3; i++) {
            f_DllField_000002D8(m_files[i]);
        }
        f_DllField_00000240(m_files);
        f_DllField_000002D8(unk_18C);
        f_DllField_000002D8(unk_184);
        delete unk_8C;
        delete unk_88;
        f_DllField_00000558(unk_84);
        f_DllField_00000558(unk_80);
    }
    u8 pad_0[0x78];
    void* unk_78;
    u32 unk_7C;
    void* unk_80;
    void* unk_84;
    Unk_Drawable* unk_88;
    Unk_Drawable* unk_8C;
    u8 pad_90[0xD8];
    void** m_files;
    u8 pad_16C[0x18];
    void* unk_184;
    u32 unk_188;
    void* unk_18C;
};
class Unk_StageTail : public t_DllField_0002ADC0 {
public:
    ~Unk_StageTail() { f_DllField_0001D648(this); }
};
class Unk_Stage {
public:
    ~Unk_Stage() { f_DllField_00078F44(this, true, 1); }
    u8 pad_0[0xB00];
    t_DllField_00004988 m_model;
    Unk_StageTail m_tail;
};
struct Unk_FieldEnd {
    u8 pad_0[0x5C];
    u8 m_kind;
    s8 m_way;
    u8 pad_5E[0x80];
    u16 m_step;
    u8 pad_E0[0x20];
    Unk_Stage* m_stage;
    void* unk_104;
    u32 unk_108;
    Unk_Crowd* m_crowd;
    u8 pad_110[0x50];
    Unk_PersonRef* m_player;
    u8 pad_164[0xC];
    void* unk_170;
    u8 pad_174[0x28];
    t_DllField_000384D0* unk_19C;
    u8 pad_1A0[0x2C];
    t_DllField_0001EFCC* unk_1CC;
    void* unk_1D0;
    Unk_Scenery* m_scenery;
};
extern "C" u32 f_DllField_0009B4C0(Unk_FieldEnd* me) {
    switch (me->m_step) {
    case 0:
        if (me->m_kind <= 2) {
            if (!f_DllField_0002701C(me->m_player)) {
                return 0;
            }
        } else if (me->m_player->m_person != 0) {
            Unk_ShownModel* shown = f_DllField_00000570(me->m_player->m_person);
            if (shown != 0) {
                shown->vf20();
            }
        }
        me->m_player = 0;
        if (me->unk_19C != 0) {
            delete me->unk_19C;
            me->unk_19C = 0;
        }
        me->m_crowd->Close();
        delete me->m_crowd;
        f_DllField_00089840(me->unk_170, 0);
        SafeDelete(me->m_scenery);
        SafeDelete(me->unk_104);
        SafeDelete(me->unk_1D0);
        SafeDelete(me->unk_1CC);
        f_DllField_00004980();
        me->m_step++;
    case 1:
        if (!f_DllField_00078F44(me->m_stage, me->m_kind < 3, me->m_way)) {
            break;
        }
        me->m_step++;
    case 2:
        delete me->m_stage;
        return 2;
    }
    return 0;
}
