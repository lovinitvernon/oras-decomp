// file: src/main/unsorted/_ZN5field19EventContactEncount3vf4EP16Unk_EventContext__DllFieldEventContactEncount_0x0000031C.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllFieldEventContactEncount:0x0000031C _ZN5field19EventContactEncount3vf4EP16Unk_EventContext set=fpreg
struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_Save {
    u8 pad_0[0x13140];
    u8 m_flags[0x9794];
    u8 m_records[4];
};
struct Unk_EventGame {
    Unk_Save* m_save;
    u8 pad_4[0x24];
    void* m_party;
    u8 pad_2C[0x160];
    void* m_effect;
    u8 pad_190[0x40];
    u8 m_kind;
};
struct Unk_EventContext {
    u8 pad_0[0x18];
    void* m_procs;
    Unk_EventGame* m_game;
    u8 pad_20[0x28];
    void* m_field;
};
struct Unk_Place {
    u8 pad_0[0xC];
    void* m_model;
};
struct Unk_Actors {
    u8 pad_0[0x36C0];
    void* m_player;
};
struct t_DllFieldEventContactEncount_00000208 {
    t_DllFieldEventContactEncount_00000208(void* heap, u32 a);
    u8 pad_0[0xDFA4];
};
extern "C" {
void* f_DllFieldEventContactEncount_000001F8(u32 id);
void* f_DllFieldEventContactEncount_00000200(u32 size, void* heap);
void f_DllFieldEventContactEncount_00000210(void* setup, u32 id);
Unk_Actors* f_DllFieldEventContactEncount_00000218(void* field);
void f_DllFieldEventContactEncount_00000220(void* player, u32 a1, const Unk_Vec3* at);
Unk_Place* f_DllFieldEventContactEncount_00000228(void* field);
void f_DllFieldEventContactEncount_00000230(void* model);
void f_DllFieldEventContactEncount_00000238(void* model);
void* f_DllFieldEventContactEncount_00000240(void* model);
void f_DllFieldEventContactEncount_00000248(void* scene, f32 speed);
void* f_DllFieldEventContactEncount_00000250(void* scene, u8 index);
void* f_DllFieldEventContactEncount_00000258(void* scene, u8 index);
void f_DllFieldEventContactEncount_00000260(void* scene, f32 speed);
void f_DllFieldEventContactEncount_00000268(void* scene, f32 speed);
void f_DllFieldEventContactEncount_00000270(u32 sound, u32 a1, s32 a2, u32 a3);
void* f_DllFieldEventContactEncount_00000278(void* procs, Unk_EventContext* context, u32 a2, u32 kind, u32 a4);
void f_DllFieldEventContactEncount_00000280(void* event, void* setup);
void f_DllFieldEventContactEncount_00000288(void* event, void (*done)());
void f_DllFieldEventContactEncount_00000290(void* effect);
void f_DllFieldEventContactEncount_00000298(void* records, u32 id);
void* f_DllFieldEventContactEncount_000002A0(void* party);
void f_DllFieldEventContactEncount_000002A8(void* list, u32 species, u32 form, u32 level, u32 a4, u32 time, u32 kind);
void f_DllFieldEventContactEncount_000002B0(u32 id, u32 a1, u32 species, u32 kind);
u16* f_DllFieldEventContactEncount_000002B8(void* flags, u32 id);
void f_DllFieldEventContactEncount_000002C0(void* effect);
void f_DllFieldEventContactEncount_000002C8(void* effect);
void data_DllFieldEventContactEncount_00000628();
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllFieldEventContactEncount_00000200(size, heap);
}
namespace field {
class EventContactEncount {
public:
    virtual ~EventContactEncount();
    virtual u32 vf2(Unk_EventContext* context);
    virtual u32 vf3(Unk_EventContext* context);
    virtual u32 vf4(Unk_EventContext* context);
    u8 pad_4[0x14];
    u16 m_id;
    u32 m_step;
    s32 m_wait;
    Unk_Vec3 m_at;
    u32 unk_30;
    u32 unk_34;
    u16 m_species;
    u8 pad_3A[2];
    u8 m_form;
    u8 pad_3D[0xC];
    u8 m_level;
    u8 pad_4A[2];
    u32 m_frames;
    t_DllFieldEventContactEncount_00000208* m_setup;
};
u32 EventContactEncount::vf4(Unk_EventContext* context) {
    void* procs = context->m_procs;
    void* place = context->m_field;
    void* heap = f_DllFieldEventContactEncount_000001F8(8);
    switch (m_step) {
    case 0:
        m_setup = new (heap) t_DllFieldEventContactEncount_00000208(heap, 1);
        f_DllFieldEventContactEncount_00000210(m_setup, m_id);
        m_step++;
        break;
    case 1:
        f_DllFieldEventContactEncount_00000220(f_DllFieldEventContactEncount_00000218(place)->m_player, 1, &m_at);
        if (place != 0) {
            void* model = f_DllFieldEventContactEncount_00000228(place)->m_model;
            if (model != 0) {
                f_DllFieldEventContactEncount_00000230(model);
                f_DllFieldEventContactEncount_00000238(model);
                void* scene = f_DllFieldEventContactEncount_00000240(model);
                if (scene != 0) {
                    f_DllFieldEventContactEncount_00000248(scene, 0.0f);
                    for (u32 i = 0; i < 2; i++) {
                        void* first = f_DllFieldEventContactEncount_00000250(scene, i);
                        void* second = f_DllFieldEventContactEncount_00000258(scene, i);
                        if (first != 0) {
                            f_DllFieldEventContactEncount_00000260(first, 0.0f);
                        }
                        if (second != 0) {
                            f_DllFieldEventContactEncount_00000268(second, 0.0f);
                        }
                    }
                }
            }
        }
        f_DllFieldEventContactEncount_00000270(0xA005B, 0, -1, 0);
        m_step++;
        m_wait = 0;
        break;
    case 2:
        m_wait++;
        if (m_wait > 30) {
            void* event = f_DllFieldEventContactEncount_00000278(procs, context, unk_34, 0x101, unk_30);
            f_DllFieldEventContactEncount_00000280(event, m_setup);
            f_DllFieldEventContactEncount_00000288(event, data_DllFieldEventContactEncount_00000628);
            m_step++;
        }
        break;
    case 3: {
        const u8& kind = context->m_game->m_kind;
        if (kind == 1 || kind == 5) {
            f_DllFieldEventContactEncount_000002C0(context->m_game->m_effect);
            f_DllFieldEventContactEncount_000002C8(context->m_game->m_effect);
        } else {
            f_DllFieldEventContactEncount_00000290(context->m_game->m_effect);
        }
        f_DllFieldEventContactEncount_00000298(context->m_game->m_save->m_records, 0xB2);
        void* party = f_DllFieldEventContactEncount_000002A0(context->m_game->m_party);
        u8 level = m_level;
        u16 species = m_species;
        u8 time = m_frames / 30;
        u8 form = m_form;
        f_DllFieldEventContactEncount_000002A8(party, species, form, level, 1, time, kind);
        f_DllFieldEventContactEncount_000002B0(0x23E, m_id, species, kind);
        u16* flag = f_DllFieldEventContactEncount_000002B8(context->m_game->m_save->m_flags, 0x4049);
        if (*flag == 0) {
            *flag = 1;
        }
        return 1;
    }
    }
    return 0;
}
}
