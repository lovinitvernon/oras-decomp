// file: src/main/unsorted/_d0s_DllGameSync_00003B24.cpp
// file: src/main/unsorted/_ZN6netapp8gamesync12GameSyncViewD0Ev__DllGameSync_0x00003BAC.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! DllGameSync:0x00003B24 _ZN6netapp8gamesync12GameSyncViewD0Ev set=fpreg
class t_DllGameSync_000005C0 {  // app::ui::UIView, known by its destructor
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllGameSync_000005C0();
    u8 pad_4[0x58];
    void* unk_5C;
    u8 pad_60[0x20];
};
class t_DllGameSync_00000200 {
public:
    ~t_DllGameSync_00000200();
};
extern "C" void f_DllGameSync_000005A8(void* screen);
extern "C" void f_DllGameSync_000005B0(void* view);
extern "C" void f_DllGameSync_000005B8(void* view);
namespace netapp { namespace gamesync {
class GameSyncView : public ::t_DllGameSync_000005C0 {
public:
    virtual ~GameSyncView();
    ::Unk_Owned* m_80;
    ::t_DllGameSync_00000200* m_84;
};
GameSyncView::~GameSyncView() {
    if (m_84 != 0) {
        delete m_84;
        m_84 = 0;
    }
    SafeDelete(m_80);
    f_DllGameSync_000005A8(unk_5C);
    f_DllGameSync_000005B0(this);
    f_DllGameSync_000005B8(this);
}
} }
