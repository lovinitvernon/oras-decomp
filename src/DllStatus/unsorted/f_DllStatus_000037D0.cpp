// file: src/main/unsorted/_d0s_DllStatus_000037D0.cpp
// file: src/main/unsorted/_ZN3app6status14WazaListLayoutD0Ev__DllStatus_0x00003888.cpp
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
}

namespace app {
namespace status {
class WazaListLayout : public util::G2dLayoutContainer {
public:
    virtual ~WazaListLayout();

    u8 pad_14[4];
    Unk_Owned* m_18;
    Unk_Owned* m_1C;
    u8 pad_20[0x78];
    Unk_Owned* m_98;
};
}
}

//! DllStatus:0x000037D0 _ZN3app6status14WazaListLayoutD0Ev
app::status::WazaListLayout::~WazaListLayout() {
    f_DllStatus_000004F0(m_98);
    f_DllStatus_000004F8(m_98);
    SafeDelete(m_98);
    if (m_1C) {
        delete m_1C;
        m_1C = 0;
        SafeDelete(m_98);
    }
    SafeDelete(m_18);
    f_DllStatus_00000410(this);
}
