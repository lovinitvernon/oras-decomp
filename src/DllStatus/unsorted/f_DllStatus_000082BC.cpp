// file: src/main/unsorted/_ZN3app6status5ModelD1Ev__DllStatus_0x000082BC.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

template <class T>
static inline void SafeDelete(T*& p) {
    if (p) {
        delete p;
        p = 0;
    }
}

namespace app {
namespace status {
class IDrawer {
public:
    virtual ~IDrawer() {}
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();

    u32 unk_4;
};
}
}

class t_DllStatus_00000318 {
public:
    virtual ~t_DllStatus_00000318();

    u32 unk_4;
};

extern "C" {
void f_DllStatus_00000880(void*);
void f_DllStatus_00000888(void*);
}

struct Unk_Scene {
    virtual ~Unk_Scene();
    virtual void v2();
    virtual void v3();
    virtual void Stop();
};

struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_View();
};

class t_DllStatus_00008DCC {
public:
    ~t_DllStatus_00008DCC();

    u8 pad_0[0x40];
    void* m_40;
};

namespace app {
namespace tool {
class BoxPokeModelListener {
public:
    virtual ~BoxPokeModelListener() {}
};
}
namespace status {
class Model : public IDrawer, public t_DllStatus_00000318, public tool::BoxPokeModelListener {
public:
    virtual ~Model();
    virtual void Vf2();

    void Finish() {
    SafeDelete(m_58);
        m_5C->Stop();
        SafeDelete(m_5C);
        if (m_14[0].m_40) {
            f_DllStatus_00000880(&m_14[0]);
            f_DllStatus_00000888(m_14[0].m_40);
            m_14[0].m_40 = 0;
        }
        SafeDelete(m_60);
    }

    t_DllStatus_00008DCC m_14[1];
    Unk_Owned* m_58;
    Unk_Scene* m_5C;
    Unk_View* m_60;
    u8 pad_64[0xB8];
    bool m_11C;
};
}
}

//! DllStatus:0x000082BC _ZN3app6status5ModelD1Ev
app::status::Model::~Model() {
    Finish();
}
