// file: src/main/unsorted/_d0s_DllStatus_0000645C.cpp
// file: src/main/unsorted/_ZN3app6status21ContestWazaListLayoutD0Ev__DllStatus_0x00006514.cpp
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
class ContestWazaListLayout : public util::G2dLayoutContainer {
public:
    virtual ~ContestWazaListLayout();

    u8 pad_14[4];
    Unk_Owned* m_18;
    Unk_Owned* m_1C;
    u8 pad_20[0x78];
    Unk_Owned* m_98;
};
}
}

//! DllStatus:0x0000645C _ZN3app6status21ContestWazaListLayoutD0Ev
app::status::ContestWazaListLayout::~ContestWazaListLayout() {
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
