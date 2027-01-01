// file: src/main/unsorted/_ZN6netapp8gamesync12GameSyncViewC1EP13Unk_ViewParam__DllGameSync_0x00003894.cpp
#include "types.h"
// GameSyncView is the game's own name; every other name is a guess.
struct Unk_Heap;
typedef unsigned long long u64;
struct Unk_Upper { u32 count; u32 unk_4; u32 unk_8; s32 unk_C; u32 unk_10; };
struct Unk_Lower { u32 unk_0; u32 unk_4; const u32* parts; u32 count; u32 unk_10; u8 unk_14[4]; };
struct Unk_ViewParam { u32 unk_0; Unk_Heap* m_heap; void* m_device; u32 unk_C; void* m_input; };
struct Unk_SaveOwner { u8* data; };
struct Unk_Game { u8 pad_0[0x1C]; Unk_SaveOwner* m_save; };
struct Unk_SyncInfo {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3();
};
struct Unk_Pane { f32 unk_0[9]; };
struct Vec3 { f32 x, y, z; };
class t_DllGameSync_00000558 {  // app::ui::UIView, known by its constructor
public:
    t_DllGameSync_00000558(Unk_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGameSync_00000558();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x58];
    void* m_layout;
    u8 pad_60[0x14];
};
struct Unk_IconParam {
    void* unk_0;
    void* unk_4;
    Unk_Pane pane;
    Vec3 place;
    Unk_Heap* heap;
    void* device;
    void* input;
    u32 size;
    u8 isShown;
    s32 unk_4C;
    u8 unk_50;
    u8 unk_51;
    Unk_IconParam() {
        place.x = 0.0f;
        place.y = 0.0f;
        place.z = 0.0f;
        size = 16;
        isShown = 1;
        unk_4C = -1;
        unk_50 = 1;
        unk_51 = 1;
    }
};
class t_DllGameSync_00000598 { public: t_DllGameSync_00000598(const Unk_IconParam* param); u8 unk_0[0x80]; };
extern "C" {
extern const u32 data_DllGameSync_00004014[];
extern const u32 data_DllGameSync_0000401C[];
extern const u32 data_DllGameSync_00004228[];
extern const u32 data_DllGameSync_0000428C[];
Unk_Game* f_DllGameSync_00000238();
void f_DllGameSync_00000560(void*, Unk_ViewParam*, u32);
void f_DllGameSync_00000568(void*, Unk_ViewParam*, u32, u32, const Unk_Upper*, u32, const Unk_Lower*, u32, u32, u32, u32, u32);
void* f_DllGameSync_00000508(Unk_Game*);
void f_DllGameSync_00000570(void*, void*, u32, const void*, Unk_ViewParam*, u32);
void* f_DllGameSync_00000528(void*);
void* f_DllGameSync_00000520(void*);
void f_DllGameSync_00000578(void*, void*, u32, u32, const void*, Unk_ViewParam*, u32);
void f_DllGameSync_00000580(void*, u32, const void*, u32);
void* f_DllGameSync_00000588(void*, u32);
void f_DllGameSync_00000590(void*, Unk_ViewParam*, void*, const void*, u32);
const Unk_Pane* f_DllGameSync_00000518(void*, u32);
void f_DllGameSync_000004F8(Vec3*, void*, u32, u32);
void* f_DllGameSync_000001B0(u32, Unk_Heap*);
u64 f_DllGameSync_00000260(void*);
void f_DllGameSync_000005A0(void*, u32);
}
static const u32 s_partsA[3] = { 12, 13, 14 };
static const u32 s_partsB[6] = { 6, 7, 8, 9, 10, 11 };
static const Unk_Upper s_upper[4] = { { 0x9D, 0, 0xF5, -1, 0 }, { 0x5E, 0, 0, 1, 0 }, { 0xB, 0, 0, 1, 0 }, { 0xEA, 0, 0, 1, 0 } };
static const Unk_Lower s_lower[2] = { { 0, 0x10, s_partsA, 3, 3, { 0, 0, 1, 0 } }, { 0, 0xF, s_partsB, 6, 0x3D, { 0, 1, 1, 0 } } };
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllGameSync_000001B0(size, heap); }
//! DllGameSync:0x00003894 _ZN6netapp8gamesync12GameSyncViewC1EP13Unk_ViewParam set=fpreg
static void* GetInfo() {
    return reinterpret_cast<Unk_SyncInfo*>(f_DllGameSync_00000238()->m_save->data + 0x1FDE0)->vf3();
}
static void Load(void* view, Unk_ViewParam* param, u32 d, u32 g, u32 h, const u32& i, u32 j) {
    f_DllGameSync_00000568(view, param, 0, 2, s_upper, d, s_lower, 2, g, h, i, j);
}
namespace netapp { namespace gamesync {
class GameSyncView : public ::t_DllGameSync_00000558 {
public:
    GameSyncView(::Unk_ViewParam* param);
    virtual ~GameSyncView();
    ::Unk_ViewParam* m_param;
    u8 m_78;
    u32 unk_7C;
    ::t_DllGameSync_00000598* m_icon;
    u32 m_84;
    u8 m_88;
    u8 m_89;
    void* m_info;
    u8 m_90;
    u8 m_91;
    u32 m_94;
    u8 m_98;
    u8 m_99;
    u8 pad_9A[6];
    u64 m_id;
};
GameSyncView::GameSyncView(::Unk_ViewParam* param)
    : t_DllGameSync_00000558(param, 0, 0), m_param(param), m_78(0), m_icon(0), m_84(0), m_88(0), m_89(0), m_info(GetInfo()),
      m_90(0), m_91(0), m_94(0), m_98(0), m_99(0), m_id(0) {
    f_DllGameSync_00000560(this, param, 1);
    Load(this, param, 4, 0x7D, 1, 0, 8);
    void* text = f_DllGameSync_00000508(f_DllGameSync_00000238());
    f_DllGameSync_00000570(m_layout, text, 1, data_DllGameSync_00004014, m_param, 1);
    f_DllGameSync_00000578(m_layout, f_DllGameSync_00000528(this), 1, 1, data_DllGameSync_0000401C, m_param, 0);
    f_DllGameSync_00000580(m_layout, 1, data_DllGameSync_00004228, 5);
    f_DllGameSync_00000590(this, param, f_DllGameSync_00000588(this, 1), data_DllGameSync_0000428C, 11);
    ::Unk_IconParam icon;
    icon.heap = m_param->m_heap;
    icon.device = m_param->m_device;
    icon.input = m_param->m_input;
    icon.unk_0 = f_DllGameSync_00000528(this);
    icon.unk_4 = f_DllGameSync_00000520(this);
    icon.pane = *f_DllGameSync_00000518(m_layout, 1);
    icon.size = 16;
    ::Vec3 place;
    f_DllGameSync_000004F8(&place, this, 1, 0x81);
    icon.place = place;
    icon.isShown = 0;
    m_icon = new (m_param->m_heap) ::t_DllGameSync_00000598(&icon);
    m_id = f_DllGameSync_00000260(f_DllGameSync_00000238()->m_save->data + 0x129A0);
    f_DllGameSync_000005A0(this, 1);
}
} }
