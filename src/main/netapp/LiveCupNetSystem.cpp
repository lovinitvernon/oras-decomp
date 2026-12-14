#include "netapp/LiveCupNetSystem.h"

extern "C" void* sub_00139C3C();
extern "C" void sub_0041BBA0(void* obj, u32 arg);
extern "C" void* sub_0044B364(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace netapp {
namespace live_cup {

//! 0x0044AE54 _ZN6netapp8live_cup9NetSystem11ReturnTrue0Ev
bool NetSystem::ReturnTrue0() {
    return true;
}

//! 0x0044AFD0 _ZN6netapp8live_cup9NetSystem14ResetAndMark1EEv
void NetSystem::ResetAndMark1E() {
    sub_0041BBA0(sub_00139C3C(), 0);
    m_flag1E = 1;
}

//! 0x0044AFF0 _ZN6netapp8live_cup9NetSystem9SetFlag1CEv
void NetSystem::SetFlag1C() {
    m_flag1C = 1;
}

//! 0x0044AFFC _ZN6netapp8live_cup9NetSystem9SetFlag1FEv
void NetSystem::SetFlag1F() {
    m_flag1F = 1;
}

//! 0x0044B008 _ZN6netapp8live_cup9NetSystem9SetFlag20Ev
void NetSystem::SetFlag20() {
    m_flag20 = 1;
}

//! 0x0044B1C8 _ZN6netapp8live_cup9NetSystem11ReturnTrue1Ev
bool NetSystem::ReturnTrue1() {
    return true;
}

//! 0x0044B354 _ZN6netapp8live_cup22DeleteLiveCupNetSystemEPv
void DeleteLiveCupNetSystem(void* obj) {
    sub_002FFAAC(sub_0044B364(obj));
}

} // namespace live_cup
} // namespace netapp
