// file: src/main/unsorted/f_DllField_000C9F0C__DllField_0x000C9F0C.cpp
#include "types.h"
// Names are guesses; only the offsets, values and calls are the game's.
struct Unk_Heap;
extern "C" {
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void* f_DllField_00000200(u32);
void* f_DllField_000004F0(void*);
bool f_DllField_00001358(void*, const struct Unk_BagParam*);
void f_DllField_00000330(u32, u32, u32);
void f_DllField_00005708(void*);
void f_DllField_00073838(void*, u32, u32, u32);
void f_DllField_00071450(void*, u32);
void f_DllField_000C6828(void*);
void f_DllField_000C62E0(void*);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
inline void* operator new(u32 size, void* at) { return at; }
struct Unk_Files { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void* GetLoader(); };
struct Unk_Setup { u32 unk_0; Unk_Heap* heap; Unk_Files* files; };
struct Unk_Manager { u8 pad_0[0x14]; void* unk_14; };
struct Unk_Sound { u8 pad_0[0x4C]; u32 unk_4C; };
struct Unk_Game { u8 pad_0[0x1EC]; Unk_Sound* unk_1EC; };
struct Unk_Scene { u8 pad_0[0x1C]; Unk_Game* game; };
struct Unk_Owner { u8 pad_0[0x14]; Unk_Scene* scene; };
struct t_DllField_000C6298 { t_DllField_000C6298(); u32 unk_0[8]; };
struct t_DllField_000C66F0 { t_DllField_000C66F0(); u32 unk_0[3]; };
struct t_DllField_00005758 { t_DllField_00005758(Unk_Files* files, u32 a2, u32 a3); u32 unk_0[5]; };
struct Unk_Loader {
    Unk_Loader(Unk_Heap* heap, Unk_Files* files) {
        m_90 = new (heap) t_DllField_00005758(files, 0, 0x80);
        m_94 = 0;
    }
    u8 pad_0[0x90];
    t_DllField_00005758* m_90;
    u32 m_94;
};
struct Unk_BagParam {
    u8 unk_0;
    void* unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    void* unk_14;
    void* unk_18;
    u32 unk_1C;
    void* unk_20;
    void* unk_24;
    Unk_BagParam() : unk_0(0x10), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};
struct Unk_Step { u32 at; u32 end; Unk_Step(u32 a, u32 b) : at(a), end(b) {} Unk_Step() {} };
struct t_DllField_00071524 {
    t_DllField_00071524(void* a1, Unk_Owner* a2, void* a3);
    virtual ~t_DllField_00071524();
    Unk_Setup* m_setup;
    Unk_Manager* m_manager;
    u8 pad_C[0xD0];
    u32 m_DC;
};
//! DllField:0x000C9F0C f_DllField_000C9F0C set=fpreg
struct t_DllField_0010B078 : t_DllField_00071524 {
    t_DllField_0010B078(void* a1, Unk_Owner* owner, void* const& a3, void* a4, void* a5);
    virtual ~t_DllField_0010B078();
    void Load();
    void* m_E0;
    Unk_Scene* m_E4;
    void* m_E8;
    Unk_Sound* m_EC;
    u32 m_F0;
    u8 pad_F4[0x18];
    u32 m_10C;
    u32 m_110;
    u8 pad_114[0xC];
    void* m_120;
    u32 m_124;
    Unk_Step m_128;
    u8 pad_130[0xC];
    u32 m_13C;
    u8 pad_140[0xC];
    t_DllField_000C6298 m_14C[6];
    t_DllField_000C66F0 m_20C[6];
    u8 pad_254[0xC];
    Unk_Loader* m_260;
    s32 m_264;
    u8 m_268;
    u32 m_26C;
    u32 m_270;
    s32 m_274;
    s32 m_278;
    u8 m_27C;
    u32 m_280;
    u8 pad_284[8];
    u8 m_28C;
    u8 pad_28D[7];
    u8 m_294;
    s32 m_298;
    u32 m_29C;
    u32 m_2A0;
    u32 m_2A4;
    u8 m_2A8;
    s32 m_2AC;
    s32 m_2B0;
    s32 m_2B4;
    u32 m_2B8;
    u32 m_2BC;
    u8 m_2C0;
};
inline void t_DllField_0010B078::Load() {
    void* bag = f_DllField_000004F0(m_manager->unk_14);
    Unk_BagParam param;
    param.unk_4 = f_DllField_00000200(8);
    param.unk_8 = 0x2D;
    param.unk_C = 0;
    param.unk_10 = m_setup->files->GetLoader();
    param.unk_14 = m_setup->files;
    param.unk_18 = m_setup->files;
    param.unk_1C = 0x80;
    param.unk_20 = &m_120;
    param.unk_24 = 0;
    if (!f_DllField_00001358(bag, &param)) {
        f_DllField_00000330(0, 0, 0);
    }
}
inline t_DllField_0010B078::t_DllField_0010B078(void* a1, Unk_Owner* owner, void* const& a3, void* a4, void* a5)
    : t_DllField_00071524(a1, owner, a5), m_E0(a4), m_E8(a3), m_F0(0) {
    m_E4 = owner->scene;
    m_EC = owner->scene->game->unk_1EC;
    m_10C = 0;
    m_110 = 0;
    m_120 = 0;
    f_DllField_00073838(this, 0x1B, 0, 1);
    f_DllField_00073838(this, 0x1C, 0, 1);
    f_DllField_00073838(this, 0x1C, 2, 1);
    f_DllField_00073838(this, 0xD9, 0, 1);
    f_DllField_00073838(this, 0x5E, 0, 1);
    f_DllField_00071450(this, 0x1B);
    f_DllField_000C6828(this);
    Load();
    f_DllField_000C62E0(this);
    m_128 = Unk_Step(0, 0);
    m_260 = new (m_setup->heap) Unk_Loader(m_setup->heap, m_setup->files);
    m_264 = -1;
    m_268 = 0;
    m_13C = 5;
    m_EC->unk_4C = 0;
    m_274 = -1;
    m_26C = 0;
    m_278 = -1;
    m_27C = 0;
    m_DC = 0;
    f_DllField_00005708(m_EC);
    m_280 = 0;
    m_28C = 0;
    m_294 = 0;
    m_2A4 = 5;
    m_298 = -1;
    m_29C = 0;
    m_2A8 = 0;
    m_2AC = -1;
    m_2B0 = -1;
    m_2B4 = -1;
    m_2B8 = 0;
    m_2C0 = 0;
}
extern "C" void* f_DllField_000C9F0C(void* memory, void* a1, Unk_Owner* owner, void* a3, void* a4, void* a5) {
    return new (memory) t_DllField_0010B078(a1, owner, a3, a4, a5);
}
