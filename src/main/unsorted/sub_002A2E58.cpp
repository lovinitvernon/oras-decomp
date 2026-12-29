// file: src/main/unsorted/_ZN2nn3nex6DOCoreD1Ev__0x002A2E58.cpp
#include "types.h"

// The end of the core of the duplicated objects. The class names are the game's; fields and the other names are guesses.
class t_00238DCC {  // nn::nex::PseudoSingleton
public:
    virtual ~t_00238DCC();
    u8 pad_4[0x10];
};
struct Unk_Owned { virtual ~Unk_Owned(); };
struct Unk_Node;
struct Unk_It {
    Unk_Node* m_node;
    Unk_It() {}
    Unk_It(Unk_Node* node) : m_node(node) {}
    Unk_It(const Unk_It& other) : m_node(other.m_node) {}
};
struct Unk_Node { u32 unk_0; Unk_Node* unk_4; Unk_Node* m_first; Unk_Node* unk_C; };
struct Unk_Map;
Unk_It sub_00558890(Unk_Map* map, Unk_It first, Unk_It last);
extern "C" {
void sub_00241230(void* object, u32 flags, u32 a2);
void sub_00257F48();
void sub_002A608C();
}
struct Unk_Map {
    u8 pad_0[0x10];
    Unk_Node* m_header;
    u8 pad_14[0x30];
};
static Unk_It Begin(Unk_Map* map) { return Unk_It(map->m_header->m_first); }
static Unk_It End(Unk_Map* map) { return Unk_It(map->m_header); }
static void Clear(Unk_Map* map) {
    Unk_It first = Begin(map);
    Unk_It last = End(map);
    sub_00558890(map, first, last);
}
struct Unk_Tables : Unk_Owned { u32 unk_4; Unk_Map m_maps[3]; };
struct Unk_Settings : Unk_Owned { u8 pad_4[0x10]; u16 m_kind; };
struct Unk_Result { u32 unk_0; u32 unk_4; u32 unk_8; };
struct Unk_Scheduler {
    virtual ~Unk_Scheduler();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22(); virtual void v23();
    virtual Unk_Result Stop();
};
struct Unk_Globals { u8 pad_0[0x7C]; s32 m_count; };
extern "C" Unk_Globals data_0060EF28;

namespace nn {
namespace nex {
class DOCore : public ::t_00238DCC {
public:
    virtual ~DOCore();
    void End() {
    if (m_settings->m_kind == 0x80) {
        Unk_Tables* tables = m_tables;
        Clear(&tables->m_maps[0]);
        Clear(&tables->m_maps[1]);
        Clear(&tables->m_maps[2]);
        sub_00241230(unk_1C, 0x80, 0);
    }
    delete unk_30;
    if (m_settings->m_kind != 0x80) {
        delete unk_3C;
        delete unk_44;
    }
    delete m_settings;
    delete unk_48;
    delete unk_28;
    delete unk_24;
    delete m_tables;
    delete unk_1C;
    delete unk_18;
    delete unk_4C;
    delete unk_50;
    sub_00257F48();
    delete unk_38;
    delete unk_2C;
    delete unk_14;
    m_scheduler->Stop();
    delete m_scheduler;
    data_0060EF28.m_count--;
    sub_002A608C();
    }
    Unk_Owned* unk_14;
    Unk_Owned* unk_18;
    Unk_Owned* unk_1C;
    Unk_Tables* m_tables;
    Unk_Owned* unk_24;
    Unk_Owned* unk_28;
    Unk_Owned* unk_2C;
    Unk_Owned* unk_30;
    Unk_Scheduler* m_scheduler;
    Unk_Owned* unk_38;
    Unk_Owned* unk_3C;
    Unk_Settings* m_settings;
    Unk_Owned* unk_44;
    Unk_Owned* unk_48;
    Unk_Owned* unk_4C;
    Unk_Owned* unk_50;
};
}
}
//! 0x002A2E58 _ZN2nn3nex6DOCoreD1Ev set=fpreg
namespace nn {
namespace nex {
DOCore::~DOCore() {
    End();
}
}
}
