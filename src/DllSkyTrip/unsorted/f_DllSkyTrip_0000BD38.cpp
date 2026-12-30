// file: src/main/unsorted/f_DllSkyTrip_0000BD38.cpp
#include "types.h"
struct Unk_Param {
    u8 pad00[2];
    u8 m_kind;
    u8 pad03[0x21];
    u32 m_flags;
    void Set(u32 flags) { m_flags = flags; }
};
extern "C" void f_DllSkyTrip_000001F8(u32, u32, u32);
extern "C" void* f_DllSkyTrip_000001E0(u32 id);
extern "C" void* f_DllSkyTrip_00000888(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllSkyTrip_00000190(u32 size, void* heap);
inline void* operator new(unsigned int size, void* const& heap) throw() { return f_DllSkyTrip_00000190(size, heap); }
class t_DllSkyTrip_00000880 {
public:
    t_DllSkyTrip_00000880();
    virtual ~t_DllSkyTrip_00000880();
    u8 pad04[0x1C];
};
class t_DllSkyTrip_0000B8C8 {
public:
    t_DllSkyTrip_0000B8C8();
    u32 unk_0[3];
};
class t_DllSkyTrip_00000890 {
public:
    t_DllSkyTrip_00000890(void* heap);
    u32 unk_0[3];
};
// app::util::Heap (guess)
class t_DllSkyTrip_00000898 {
public:
    t_DllSkyTrip_00000898();
    void SetHeaps(void* heap, void* device) { m_heap = heap; m_device = device; }
    u32 unk_00;
    void* m_heap;
    void* m_device;
    void* m_allocator;
    void* m_deviceAllocator;
    u32 unk_14;
};
namespace app {
namespace skyTrip {
class MainProc : public t_DllSkyTrip_00000880 {
public:
    MainProc(Unk_Param* param);
    virtual ~MainProc();
    Unk_Param* m_param;
    t_DllSkyTrip_0000B8C8 m_a[4];
    t_DllSkyTrip_0000B8C8 m_b[1];
    t_DllSkyTrip_0000B8C8 m_c[2];
    t_DllSkyTrip_0000B8C8 m_d[2];
    u8 pad90[0x10];
    u32 m_a0;
    u8 m_a4;
    u8 m_a5;
    u8 m_a6;
    u8 m_a7;
    u8 m_a8;
    u32 m_ac;
    u32 m_b0;
    u32 m_b4;
    u32 m_b8;
    void* m_heap;
    void* m_device;
    void* m_allocator;
    void* m_deviceAllocator;
    t_DllSkyTrip_00000898* m_util;
    u32 m_d0;
    u32 m_d4;
    u8 padD8[0x40];
    u32 m_118;
    u8 pad11C[0x20];
    u32 m_13c;
    u32 m_140;
    u32 m_144;
    u32 m_148;
    u32 m_14c;
    u32 m_150;
    u32 m_154;
    u32 m_158;
    u32 m_15c;
    u32 m_160;
    u32 m_164;
    u8 m_168;
    u32 m_16c;
    u8 m_170;
    u8 pad171[0x1B];
    f32 m_18c;
    f32 m_190;
    u32 m_194;
};
//! DllSkyTrip:0x0000BD38 _ZN3app7skyTrip8MainProcC1EP9Unk_Param set=fpreg
MainProc::MainProc(Unk_Param* param)
    : m_param(0), m_a0(0), m_a4(0), m_a5(0), m_a6(0), m_a7(0), m_a8(0), m_ac(0), m_b0(0), m_b4(0), m_b8(0),
      m_heap(0), m_device(0), m_allocator(0), m_deviceAllocator(0), m_util(0), m_d0(0), m_d4(0), m_118(0),
      m_13c(0), m_140(0), m_144(0), m_148(0), m_14c(0), m_150(0), m_154(0), m_158(0), m_15c(0), m_160(0),
      m_164(0), m_168(0), m_16c(0x100C3), m_170(0), m_18c(0.0f), m_190(0.0f), m_194(0) {
    if (param == 0) {
        f_DllSkyTrip_000001F8(0, 0, 0);
    }
    m_param = param;
    if (param->m_kind == 1) {
        param->Set(param->m_flags & ~1);
        m_param->Set(param->m_flags & ~2);
    }
    m_heap = f_DllSkyTrip_00000888(f_DllSkyTrip_000001E0(0x16), 0x1EA, 0x300000, 0, 0);
    m_device = f_DllSkyTrip_00000888(f_DllSkyTrip_000001E0(0x17), 0x1EB, 0xF00000, 0, 0);
    m_allocator = new (m_heap) t_DllSkyTrip_00000890(m_heap);
    m_deviceAllocator = new (m_device) t_DllSkyTrip_00000890(m_device);
    m_util = new (m_heap) t_DllSkyTrip_00000898;
    m_util->m_heap = m_heap;
    m_util->m_allocator = m_allocator;
    m_util->m_device = m_device;
    m_util->m_deviceAllocator = m_deviceAllocator;
}
}
}
