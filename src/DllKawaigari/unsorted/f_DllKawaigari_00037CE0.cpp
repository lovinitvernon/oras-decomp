// file: src/main/unsorted/DllKawaigari_00037CE0.cpp
// file: src/main/unsorted/DllKawaigari_00037D64.cpp
#include "types.h"

// The destructor of a motion model (the DllField twin, src/DllField/proj/motion/MotionModel/
// f_DllField_000154C8.cpp). Class and namespace names are the game's; the member types and
// fields are guesses from the destructor.

void f_DllKawaigari_00000310(void*);  // a guess: frees what it is given

// A base known by its destructor.
class t_DllKawaigari_00000320 {
public:
    virtual ~t_DllKawaigari_00000320();
    u8 pad_4[0x50];
};

// a guess: a buffer with a count
struct Unk_Buffer {
    void* m_0;
    u32 m_4;
    void Clear() {
        f_DllKawaigari_00000310(m_0);
        m_0 = 0;
        m_4 = 0;
    }
    ~Unk_Buffer() { Clear(); }
};

// a guess: a buffer with a flag further on
struct Unk_FlaggedBuffer {
    u32 m_0;
    void* m_4;
    u8 pad_8[0x10];
    bool m_18;
    void Clear() {
        f_DllKawaigari_00000310(m_4);
        m_4 = 0;
        m_18 = false;
    }
    ~Unk_FlaggedBuffer() { Clear(); }
};

// a guess: a buffer with a flag
struct Unk_SmallBuffer {
    void* m_0;
    bool m_4;
    void Clear() {
        f_DllKawaigari_00000310(m_0);
        m_0 = 0;
        m_4 = false;
    }
    ~Unk_SmallBuffer() { Clear(); }
};

namespace proj {
namespace motion {
class MotionModel : public t_DllKawaigari_00000320 {
public:
    virtual ~MotionModel();
    Unk_Buffer m_54;
    Unk_FlaggedBuffer m_5C;
    Unk_SmallBuffer m_78;
};
//! DllKawaigari:0x00037CE0 _ZN4proj6motion11MotionModelD0Ev set=fpreg
MotionModel::~MotionModel() {
    m_54.Clear();
    m_5C.Clear();
}
}
}
