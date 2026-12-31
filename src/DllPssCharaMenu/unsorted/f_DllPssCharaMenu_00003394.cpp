// file: src/main/unsorted/_d0s_DllPssCharaMenu_00003394.cpp
// file: src/main/unsorted/_ZN3app3pss13pss_charamenu11GraphicWorkD0Ev__DllPssCharaMenu_0x00003454.cpp
#include "types.h"
// Class names are the game's where known; the t_ and Unk_ names, the fields and method names are guesses.
//! DllPssCharaMenu:0x00003394 _ZN3app3pss13pss_charamenu11GraphicWorkD0Ev set=fpreg
struct Unk_Owned {
    virtual ~Unk_Owned();
};
struct Unk_Model {
    virtual void v0();
    virtual void v1();
    virtual ~Unk_Model();
};
extern "C" {
void f_DllPssCharaMenu_00000618(void*);
void f_DllPssCharaMenu_00000620(void*);
}
class t_DllPssCharaMenu_00000628 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllPssCharaMenu_00000628();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    u8 pad_4[0x70];
};
namespace app {
namespace pss {
namespace pss_charamenu {
class Unk_Listener {
public:
    virtual void w0();
};
class GraphicWork : public t_DllPssCharaMenu_00000628, public Unk_Listener {
public:
    virtual ~GraphicWork();

    u8 pad_78[4];
    Unk_Owned* m_7C;
    Unk_Owned* m_80;
    u8 pad_84[0xC];
    Unk_Model* m_90;
    u8 pad_94[0x58];
    Unk_Owned* m_EC;
};
GraphicWork::~GraphicWork() {
    if (m_90) {
        delete m_90;
        m_90 = 0;
    }
    if (m_80) {
        delete m_80;
        m_80 = 0;
    }
    if (m_7C) {
        delete m_7C;
        m_7C = 0;
    }
    if (m_EC) {
        delete m_EC;
        m_EC = 0;
    }
    f_DllPssCharaMenu_00000618(this);
    f_DllPssCharaMenu_00000620(this);
}
}
}
}
