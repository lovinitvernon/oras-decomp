// file: src/main/unsorted/_ZN3app7skyTrip8MainProc3vf5Ev__DllSkyTrip_0x0000B2D0.cpp
#include "types.h"
// The last steps of the sky trip: frees everything and waits for the layout. The names of the members are guesses.
extern "C" {
void f_DllSkyTrip_000060B0(void*);
void f_DllSkyTrip_000001D8(void*);
void* f_DllSkyTrip_00000740(void*);
void f_DllSkyTrip_00000748(const void*, u32);
u32 f_DllSkyTrip_000003D8(u32);
void f_DllSkyTrip_00000758(void*);
bool f_DllSkyTrip_00000760(u32, u32);
void f_DllSkyTrip_00000208(u32, u32);
bool f_DllSkyTrip_00000768(void*);
void f_DllSkyTrip_00000468(void*);
void f_DllSkyTrip_00000770(void*);
void f_DllSkyTrip_00000778(void*);
void f_DllSkyTrip_00000780(void*);
void f_DllSkyTrip_00000788(void*);
void f_DllSkyTrip_00000790(void*);
void* f_DllSkyTrip_00000798(void*);
void f_DllSkyTrip_000007A0(void*);
void f_DllSkyTrip_000007A8();
extern const u32 data_DllSkyTrip_0000D748[4];
extern const u32 data_DllSkyTrip_0000D738[];
}
//! DllSkyTrip:0x0000B2D0 _ZN3app7skyTrip8MainProc3vf5Ev set=fpreg
class t_00374EE0 { public: ~t_00374EE0(); u32 unk_0[0x13]; };
class t_0039E1B8 { public: ~t_0039E1B8(); u32 unk_0; };
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Models {
    t_00374EE0* rows;
    u32 count;
    Unk_Owned* last;
    t_0039E1B8* parts;
    u32 partCount;
    void Hide(const u32& i) const { f_DllSkyTrip_00000748(&rows[i], 1); }
    ~Unk_Models() { Release(); }
    static void operator delete(void* memory) { f_DllSkyTrip_000001D8(memory); }
    void Release() {
        if (rows == 0) {
            return;
        }
        for (u32 i = 0; i < count; i++) {
            Hide(i);
        }
        if (rows != 0) {
            delete[] rows;
            rows = 0;
        }
        count = 0;
        if (parts != 0) {
            delete[] parts;
            parts = 0;
        }
        partCount = 0;
        if (last != 0) {
            f_DllSkyTrip_00000748(last, 1);
            if (last != 0) {
                delete last;
                last = 0;
            }
        }
    }
};
struct Unk_File { void* data; u32 unk_4[2]; };
struct Unk_Text {
    u8 unk_0[0x40];
    void* data;
    void Release() {
        if (data != 0) {
            f_DllSkyTrip_00000468(data);
            data = 0;
        }
    }
};
namespace app { namespace skyTrip {
class MainProc {
public:
    virtual void vf0();
    u32 vf5();
    u32 m_step;
    u8 unk_8[0x88];
    Unk_File* m_files[4];
    Unk_Models* m_models;
    u8 unk_A4[0x14];
    void* unk_B8;
    u8 unk_BC[0x14];
    void* unk_D0;
    u8 unk_D4[0x68];
    Unk_Owned* m_layout;
    u32 unk_140;
    void* unk_144;
    u8 unk_148[0xC];
    Unk_Text* unk_154;
    u32 unk_158;
    void* unk_15C;
    void* unk_160;
    u8 unk_164[0x30];
    void* unk_194;
};
static void SetStep(MainProc* me, u32 step) {
    me->m_step = step;
}
static void DropRows(MainProc* me, u32 system, const u32* counts) {
    for (u32 i = 0; i < 4; i++) {
        u32 count = counts[i];
        for (u32 j = 0; j < count; j++) {
            if (me->m_files[i][j].data != 0) {
                f_DllSkyTrip_00000758(me->m_files[i][j].data);
                me->m_files[i][j].data = 0;
            }
        }
        u32 id = data_DllSkyTrip_0000D738[i];
        if (f_DllSkyTrip_00000760(system, id)) {
            f_DllSkyTrip_00000208(system, id);
        }
    }
}
u32 MainProc::vf5() {
    switch (m_step) {
    case 0:
        SetStep(this, 1);
        break;
    case 1: {
        f_DllSkyTrip_000060B0(this);
        if (unk_194 != 0) {
            f_DllSkyTrip_000001D8(unk_194);
            unk_194 = 0;
        }
        if (unk_15C != 0) {
            f_DllSkyTrip_000001D8(unk_15C);
            unk_15C = 0;
        }
        if (unk_B8 != 0) {
            f_DllSkyTrip_000001D8(f_DllSkyTrip_00000740(unk_B8));
            unk_B8 = 0;
        }
        if (m_models != 0) {
            delete m_models;
            m_models = 0;
        }
        u32 system = f_DllSkyTrip_000003D8(unk_140);
        DropRows(this, system, data_DllSkyTrip_0000D748);
        SetStep(this, 2);
        break;
    }
    case 2:
        if (!f_DllSkyTrip_00000768(m_layout)) {
            break;
        }
        m_step = 3;
        break;
    case 3:
        if (unk_160 != 0) {
            f_DllSkyTrip_000001D8(unk_160);
            unk_160 = 0;
        }
        unk_154->Release();
        if (unk_154 != 0) {
            f_DllSkyTrip_000001D8(unk_154);
            unk_154 = 0;
        }
        f_DllSkyTrip_00000770(m_layout);
        f_DllSkyTrip_00000778(m_layout);
        f_DllSkyTrip_00000780(m_layout);
        f_DllSkyTrip_00000788(m_layout);
        f_DllSkyTrip_00000790(m_layout);
        if (m_layout != 0) {
            delete m_layout;
            m_layout = 0;
        }
        if (unk_D0 != 0) {
            f_DllSkyTrip_000001D8(f_DllSkyTrip_00000798(unk_D0));
            unk_D0 = 0;
        }
        f_DllSkyTrip_000007A0(unk_144);
        unk_144 = 0;
        unk_140 = 0;
        f_DllSkyTrip_000007A8();
        m_step = 4;
    case 4:
        return 1;
    }
    return 0;
}
} }
