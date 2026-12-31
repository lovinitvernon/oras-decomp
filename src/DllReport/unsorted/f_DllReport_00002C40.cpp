// file: src/main/unsorted/_d0s_DllReport_00002C40.cpp
// file: src/main/unsorted/_ZN3app6report11GraphicWorkD0Ev__DllReport_0x00002C94.cpp
#include "types.h"

// Class names are the game's, except the t_ and Unk_ ones; the fields and method names are guesses.

struct Unk_Owned {
    virtual ~Unk_Owned();
};

extern "C" {
void f_DllReport_00000700(void*);
void f_DllReport_00000708(void*);
}

class t_DllReport_00000710 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllReport_00000710();

    u8 pad_4[0x74];
};

namespace app {
namespace report {
class GraphicWork : public t_DllReport_00000710 {
public:
    virtual ~GraphicWork();

    u32 unk_78;
    Unk_Owned* m_7C;
};
}
}

//! DllReport:0x00002C40 _ZN3app6report11GraphicWorkD0Ev
app::report::GraphicWork::~GraphicWork() {
    f_DllReport_00000700(this);
    f_DllReport_00000708(this);
    if (m_7C) {
        delete m_7C;
        m_7C = 0;
    }
}
