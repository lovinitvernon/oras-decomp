// file: src/main/unsorted/_d0s_DllTradelist_00001120.cpp
// file: src/main/unsorted/_ZN6netapp9tradelist10CommSystemD0Ev__DllTradelist_0x000011A8.cpp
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

//! DllTradelist:0x00001120 _ZN6netapp9tradelist10CommSystemD0Ev
extern "C" void f_DllTradelist_00000218(void*);
extern "C" void f_DllTradelist_00000220(void*);
class Unk_Session {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Release();
};
namespace netapp {
namespace tradelist {
class CommSystem {
public:
    virtual ~CommSystem();
    void Reset(Unk_Owned* next) {
        if (unk_4 != 0) {
            delete unk_4;
            unk_4 = next;
        }
    }
    Unk_Owned* unk_4;
    u8 pad_8[0xDB8];
    Unk_Session* unk_DC0;
    Unk_Session* unk_DC4;
    u8 pad_DC8[0x410];
    void* unk_11D8;
};
CommSystem::~CommSystem() {
    if (unk_DC4 != 0) {
        unk_DC4->Release();
    }
    if (unk_DC0 != 0) {
        unk_DC0->Release();
    }
    f_DllTradelist_00000218(unk_4);
    Reset(0);
    f_DllTradelist_00000220(unk_11D8);
}
}
}
