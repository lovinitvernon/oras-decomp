// file: src/main/unsorted/_d0s_DllContestPhoto_00001810.cpp
// file: src/main/unsorted/_ZN7contest5photo9View_RootD0Ev__DllContestPhoto_0x00001890.cpp
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllContestPhoto:0x00001810 _ZN7contest5photo9View_RootD0Ev
struct Unk_View {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~Unk_View();
};
extern "C" {
void f_DllContestPhoto_000005F8(void*);
void f_DllContestPhoto_00000580(void*);
}
class t_DllContestPhoto_00000588 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~t_DllContestPhoto_00000588();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    u8 pad_4[0x70];
};
namespace contest {
namespace photo {
class View_Root : public t_DllContestPhoto_00000588 {
public:
    virtual ~View_Root();

    ::Unk_View* m_74;
    ::Unk_View* m_78;
};
View_Root::~View_Root() {
    f_DllContestPhoto_000005F8(m_78);
    if (m_78) {
        delete m_78;
        m_78 = 0;
    }
    f_DllContestPhoto_000005F8(m_74);
    if (m_74) {
        delete m_74;
        m_74 = 0;
    }
    f_DllContestPhoto_00000580(this);
}
}
}
