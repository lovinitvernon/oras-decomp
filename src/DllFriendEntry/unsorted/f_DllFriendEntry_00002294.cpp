// file: src/main/unsorted/_d0s_DllFriendEntry_00002294.cpp
// file: src/main/unsorted/_ZN6netapp12friend_entry14DialogViewWorkD1Ev__DllFriendEntry_0x00002218.cpp
#include "types.h"

// Class names are the game's, except the Unk_ and t_ ones; fields and method names are guesses.

class Unk_Owned {
public:
    virtual ~Unk_Owned();
};

class Unk_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Close();
};

//! DllFriendEntry:0x00002294 _ZN6netapp12friend_entry14DialogViewWorkD1Ev set=fpreg
extern "C" {
void f_DllFriendEntry_00000210(void*);
void f_DllFriendEntry_00000438(void*);
void f_DllFriendEntry_00000440(void*);
void f_DllFriendEntry_00000448(void*);
}
class t_DllFriendEntry_00000450 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllFriendEntry_00000450();
    virtual void vf7();
    u8 unk_4[0x58];
    void* m_5C;
    u8 unk_60[0x14];
};
namespace netapp {
namespace friend_entry {
class DialogViewWork : public t_DllFriendEntry_00000450 {
public:
    virtual ~DialogViewWork();
    u8 unk_74[8];
    Unk_Owned* m_7C;
};
DialogViewWork::~DialogViewWork() {
    if (m_7C != 0) {
        delete m_7C;
        m_7C = 0;
    }
    f_DllFriendEntry_00000210(m_5C);
    f_DllFriendEntry_00000438(m_5C);
    f_DllFriendEntry_00000440(this);
    f_DllFriendEntry_00000448(this);
}
}
}
