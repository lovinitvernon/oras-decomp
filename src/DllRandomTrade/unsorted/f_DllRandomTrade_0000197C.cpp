// file: src/main/unsorted/_d0s_DllRandomTrade_0000197C.cpp
// file: src/main/unsorted/_ZN6netapp11randomtrade21RandomTradeLayoutDispD0Ev__DllRandomTrade_0x00001A14.cpp
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
#include "types.h"

//! DllRandomTrade:0x0000197C _ZN6netapp11randomtrade21RandomTradeLayoutDispD0Ev set=fpreg
class t_DllRandomTrade_000002A0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllRandomTrade_000002A0();
    u8 pad_4[0x70];
};
extern "C" void* f_DllRandomTrade_00000278(void* view);
extern "C" void f_DllRandomTrade_000003A8(void* manager);
extern "C" void f_DllRandomTrade_000003B0(void* part);
extern "C" void f_DllRandomTrade_00000298(void* view);
extern "C" void f_DllRandomTrade_000003B8(void* view);
namespace netapp { namespace randomtrade {
class RandomTradeLayoutDisp : public ::t_DllRandomTrade_000002A0 {
public:
    virtual ~RandomTradeLayoutDisp();
    ::t_DllRandomTrade_000002A0* m_74;
    ::t_DllRandomTrade_000002A0* m_78;
};
RandomTradeLayoutDisp::~RandomTradeLayoutDisp() {
    f_DllRandomTrade_000003A8(f_DllRandomTrade_00000278(this));
    if (m_74 != 0) {
        f_DllRandomTrade_000003B0(m_74);
        delete m_74;
    }
    if (m_78 != 0) {
        f_DllRandomTrade_000003B0(m_78);
        delete m_78;
    }
    f_DllRandomTrade_00000298(this);
    f_DllRandomTrade_000003B8(this);
}
} }
