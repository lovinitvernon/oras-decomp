// file: src/main/unsorted/_d0s_DllStatus_00005A14.cpp
// file: src/main/unsorted/_ZN3app6status16RibbonListLayoutD0Ev__DllStatus_0x00005AB8.cpp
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
namespace util {
class G2dLayoutContainer {
public:
    virtual ~G2dLayoutContainer();

    u8 pad_4[0x10];
};
}
}

extern "C" {
void f_DllStatus_000004F0(void*);
void f_DllStatus_000004F8(void*);
void f_DllStatus_00000410(void*);
void f_DllStatus_00000310(void*);
}

class t_DllStatus_00000320 {
public:
    ~t_DllStatus_00000320();

    u8 pad_0[0xC];
};

class t_DllStatus_00000610 {
public:
    ~t_DllStatus_00000610();

    u8 pad_0[0xD4];
};

namespace app {
namespace status {
class RibbonListLayout : public util::G2dLayoutContainer, public t_DllStatus_00000320 {
public:
    virtual ~RibbonListLayout();

    t_DllStatus_00000610 m_20;
    Unk_Owned* m_F4;
    u8 pad_F8[0xD4];
    Unk_Owned* m_1CC;
};
}
}

//! DllStatus:0x00005A14 _ZN3app6status16RibbonListLayoutD0Ev set=fpreg
app::status::RibbonListLayout::~RibbonListLayout() {
    f_DllStatus_000004F0(m_1CC);
    f_DllStatus_000004F8(m_1CC);
    SafeDelete(m_1CC);
    SafeDelete(m_F4);
    f_DllStatus_00000410(this);
    f_DllStatus_00000310(static_cast<t_DllStatus_00000320*>(this));
}
