// file: src/DllField/field/subscreen/kawaigari/FM_Kawaigari/f_DllField_000D5F20.cpp
#include "types.h"

// Names are guesses.
//! DllField:0x000D5F20 _ZN5field9subscreen9kawaigari12FM_KawaigariD1Ev set=fpreg
extern "C" bool f_DllField_00005948(void* loader);
extern "C" void* f_DllField_00005950(void* loader);
extern "C" bool f_DllField_00005958(void* loader);
extern "C" void* f_DllField_00005960(void* loader);
extern "C" void* f_DllField_00005968(void* a0);
extern "C" void f_DllField_00000240(void* memory);
extern "C" void* f_DllField_000004F0(void* a0);
extern "C" void f_DllField_00001998(void* a0, u32 a1);
extern "C" void f_DllField_00000530(void* a0);
extern "C" void f_DllField_000713C0(void* a0);
extern "C" void f_DllField_000712E4(void* a0);
namespace field {
namespace subscreen {
namespace kawaigari {
struct Unk_Part {
    virtual ~Unk_Part();
};
struct Unk_Loads {
    u32 unk_0;
    void* m_data;
    void* m_texture;
    u8 pad_C[0x1C];
    void* m_buffers[5];
};
struct Unk_PartHolder {
    Unk_Part* m_part;
};
struct Unk_Buffer {
    u32 unk_0;
    void* m_memory;
};
struct Unk_Game {
    u8 pad_0[0x14];
    void* m_system;
};
class FM_Kawaigari {
public:
    virtual ~FM_Kawaigari();
    void DropLoads();
    u32 unk_4;
    Unk_Game* m_game;
    u8 pad_C[0xB4];
    Unk_Part* m_layout;
    u8 pad_C4[0x5C];
    void* m_overlay;
    u8 pad_124[0x70];
    Unk_PartHolder* m_holder;
    Unk_Part* m_view;
    u8 pad_19C[0x20];
    Unk_Loads* m_loads;
    Unk_Part* m_scene;
    Unk_Buffer* m_buffer;
    void* m_camera;
};
static void Free(void* memory) {
    if (memory != 0) {
        f_DllField_00000240(memory);
    }
}
static bool EndLoads(Unk_Loads* loads) {
    if (loads->m_data != 0) {
        if (!f_DllField_00005948(loads->m_data)) {
            return false;
        }
        if (loads->m_data != 0) {
            f_DllField_00000240(f_DllField_00005950(loads->m_data));
        }
        loads->m_data = 0;
    }
    if (loads->m_texture != 0) {
        if (!f_DllField_00005958(loads->m_texture)) {
            return false;
        }
        if (loads->m_texture != 0) {
            f_DllField_00000240(f_DllField_00005960(loads->m_texture));
        }
        loads->m_texture = 0;
    }
    for (s32 i = 0; i < 5; i++) {
        Free(loads->m_buffers[i]);
    }
    return true;
}
inline void FM_Kawaigari::DropLoads() {
    if (m_loads != 0 && EndLoads(m_loads)) {
        Free(m_loads);
        m_loads = 0;
    }
}
FM_Kawaigari::~FM_Kawaigari() {
    DropLoads();
    if (m_view != 0) {
        delete m_view;
        m_view = 0;
    }
    f_DllField_00001998(f_DllField_000004F0(m_game->m_system), 0x92);
    Unk_PartHolder* holder = m_holder;
    if (holder != 0) {
        delete holder->m_part;
        f_DllField_00000240(holder);
    }
    if (m_camera != 0) {
        f_DllField_00000240(f_DllField_00005968(m_camera));
    }
    f_DllField_00001998(m_overlay, 0x91);
    Unk_Buffer* buffer = m_buffer;
    if (buffer != 0) {
        if (buffer->m_memory != 0) {
            f_DllField_00000530(buffer->m_memory);
            buffer->m_memory = 0;
        }
        f_DllField_00000240(buffer);
        m_buffer = 0;
    }
    f_DllField_000713C0(this);
    if (m_scene != 0) {
        delete m_scene;
        m_scene = 0;
    }
    delete m_layout;
    f_DllField_000712E4(this);
}
}
}
}
