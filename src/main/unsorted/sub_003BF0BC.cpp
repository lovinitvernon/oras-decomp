// file: src/main/unsorted/sub_003BF0BC.cpp
// file: src/main/unsorted/sub_003BF140.cpp
#include "types.h"

// The destructor of a motion model: the code.bin twin of DllKawaigari:0x00037D64.
// Class and namespace names are the game's; the member types and fields are guesses.

extern "C" void sub_002FF2F8(void* memory);  // a guess: frees what it is given

// the base class gfl::motion::MotionBase, named after its destructor
class t_003AF998 {
public:
    virtual ~t_003AF998();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    virtual void vf6(u32, f32);
    virtual void vf7(u32, u32);
    virtual void vf8(u32, u32, u32);
    u8 unk_4[0x22];
    u8 m_count;  // +0x26
    u8 unk_27[0x44 - 0x27];
    u8* m_buffer;  // +0x44
    u8 unk_48[0x54 - 0x48];
};

namespace proj {
namespace motion {

struct Unk_List {
    void* m_items;
    u32 m_count;
    void Clear() {
        sub_002FF2F8(m_items);
        m_items = 0;
        m_count = 0;
    }
    ~Unk_List() { Clear(); }
};

struct Unk_Table {
    u32 unk_0;
    void* m_items;  // +0x4
    u8 unk_8[0x10];
    u8 m_count;     // +0x18
    void Clear() {
        sub_002FF2F8(m_items);
        m_items = 0;
        m_count = 0;
    }
    ~Unk_Table() { Clear(); }
};

struct Unk_Flags {
    void* m_items;
    u8 m_count;
    void Clear() {
        sub_002FF2F8(m_items);
        m_items = 0;
        m_count = 0;
    }
    ~Unk_Flags() { Clear(); }
};

class MotionModel : public t_003AF998 {
public:
    virtual ~MotionModel();
    virtual void vf2(u32);
    virtual void vf3();
    virtual void vf4(u32);
    virtual void vf5();
    Unk_List m_list;    // +0x54
    Unk_Table m_table;  // +0x5C
    Unk_Flags m_flags;  // +0x78
};

//! 0x003BF0BC _ZN4proj6motion11MotionModelD0Ev set=fpreg
MotionModel::~MotionModel() {
    m_list.Clear();
    m_table.Clear();
}

}
}
