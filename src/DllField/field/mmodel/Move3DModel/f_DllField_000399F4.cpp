// file: src/DllField/field/mmodel/Move3DModel/f_DllField_000399F4.cpp
#include "types.h"

// names in this file are guesses, only the offsets come from the game

extern "C" void f_DllField_00000530(void* memory);
extern "C" void f_DllField_00001EF8(void* motion);

// the base class gfl::motion::MotionBase, named after the import stub of its destructor
class t_DllField_00000920 {
public:
    virtual ~t_DllField_00000920();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf8(u32, u32, u32);
    u8 unk_4[0x22];
    u8 m_count;  // +0x26
    u8 unk_27[0x54 - 0x27];
};

namespace proj { namespace motion {
struct Unk_List {
    void* m_items;
    u32 m_count;
    void Clear() { f_DllField_00000530(m_items); m_items = 0; m_count = 0; }
    ~Unk_List() { Clear(); }
};
struct Unk_Table {
    u32 unk_0;
    void* m_items;  // +0x4
    u8 unk_8[0x10];
    u8 m_count;     // +0x18
    void Clear() { f_DllField_00000530(m_items); m_items = 0; m_count = 0; }
    ~Unk_Table() { Clear(); }
};
struct Unk_Flags {
    void* m_items;
    u8 m_count;
    void Clear() { f_DllField_00000530(m_items); m_items = 0; m_count = 0; }
    ~Unk_Flags() { Clear(); }
};
class MotionModel : public t_DllField_00000920 {
public:
    virtual ~MotionModel() { m_list.Clear(); m_table.Clear(); }
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    Unk_List m_list;    // +0x54
    Unk_Table m_table;  // +0x5C
    Unk_Flags m_flags;  // +0x78
};
class Motion : public MotionModel {
public:
    virtual ~Motion() { f_DllField_00001EF8(this); }
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf9();
    u8 unk_80[0x174 - 0x80];
};
struct Unk_Extra {
    virtual ~Unk_Extra();
};
class BaseMotionCharacter : public Motion {
public:
    virtual ~BaseMotionCharacter() {
        if (m_extras != 0) {
            for (s32 i = 0; i < m_count; i++) {
                if (m_extras[i] != 0) {
                    delete m_extras[i];
                    m_extras[i] = 0;
                }
            }
            f_DllField_00000530(m_extras);
            m_extras = 0;
        }
    }
    virtual void vf4(u32);
    virtual void vf5();
    Unk_Extra** m_extras;  // +0x174
    u8 unk_178[0x1B4 - 0x178];
};
} }
struct t_DllField_00001B58 { ~t_DllField_00001B58(); };  // an animation, known by its destructor
extern "C" void f_DllField_000839D8(void* model);
extern "C" void f_DllField_00083B3C(void* model);
struct Unk_Link {
    void* m_target;
    ~Unk_Link() { m_target = 0; }
};
namespace field { namespace mmodel {
class Move3DVisibleModel {
public:
    virtual ~Move3DVisibleModel() { f_DllField_00083B3C(this); }
    u8 unk_4[0x5C];
};
class Move3DModel : public proj::motion::BaseMotionCharacter {
public:
    virtual ~Move3DModel();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf9();
    ::Unk_Link m_link;            // +0x1B4
    u8 unk_1B8[0x3C];
    Move3DVisibleModel m_visible;  // +0x1F4
    ::t_DllField_00001B58 m_anim;  // +0x254
};
//! DllField:0x000399F4 _ZN5field6mmodel11Move3DModelD1Ev set=fpreg
Move3DModel::~Move3DModel() {
    f_DllField_000839D8(this);
}
} }
