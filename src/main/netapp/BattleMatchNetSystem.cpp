#include "netapp/BattleMatchNetSystem.h"

extern "C" void* sub_00139C4C();
extern "C" void sub_004216A8(void* obj);
extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void* sub_00139C3C();
extern "C" void sub_0041BBA0(void* obj, u32 arg);
extern "C" void* sub_00438C88(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace netapp {
namespace battle_match {

//! 0x004380DC _ZN6netapp12battle_match9NetSystem11ReturnTrue0Ev
bool NetSystem::ReturnTrue0() {
    return true;
}

//! 0x004380E4 _ZN6netapp12battle_match9NetSystem10GetStateB0Ev
s8 NetSystem::GetStateB0() {
    return m_stateB0;
}

//! 0x00438148 _ZN6netapp12battle_match9NetSystem16CloseIfNotFlag0CEv
void NetSystem::CloseIfNotFlag0C() {
    if (m_flag0C == 0) {
        sub_004216A8(sub_00139C4C());
    }
}

//! 0x00438168 _ZN6netapp12battle_match9NetSystem10GetField90Ev
u32 NetSystem::GetField90() {
    return m_field90;
}

//! 0x00438170 _ZN6netapp12battle_match9NetSystem9SetSlot44Ejj
void NetSystem::SetSlot44(u32 idx, u32 val) {
    if (idx < 5) {
        m_slots44[idx] = val;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}

//! 0x00438244 _ZN6netapp12battle_match9NetSystem14ResetAndMark3EEv
void NetSystem::ResetAndMark3E() {
    sub_0041BBA0(sub_00139C3C(), 0);
    m_flag3E = 1;
}

//! 0x00438264 _ZN6netapp12battle_match9NetSystem10GetStateB1Ev
s8 NetSystem::GetStateB1() {
    return m_stateB1;
}

//! 0x0043826C _ZN6netapp12battle_match9NetSystem9GetData68Ev
Data68* NetSystem::GetData68() {
    return &m_data68;
}

//! 0x00438284 _ZN6netapp12battle_match9NetSystem15IsCountAtLeast2Ev
bool NetSystem::IsCountAtLeast2() {
    return m_count40 >= 2;
}

//! 0x00438298 _ZN6netapp12battle_match9NetSystem9GetData58Ev
void* NetSystem::GetData58() {
    return m_data58;
}

//! 0x004382E8 _ZN6netapp12battle_match9NetSystem14IncrementCountEv
void NetSystem::IncrementCount() {
    m_count40 += 1;
    if (m_count40 > 2) {
        m_count40 = 2;
    }
}

//! 0x00438304 _ZN6netapp12battle_match9NetSystem10ResetCountEv
void NetSystem::ResetCount() {
    m_count40 = 0;
}

//! 0x00438310 _ZN6netapp12battle_match9NetSystem9GetDataA8Ev
void* NetSystem::GetDataA8() {
    return m_dataA8;
}

//! 0x0043892C _ZN6netapp12battle_match9NetSystem11ReturnTrue1Ev
bool NetSystem::ReturnTrue1() {
    return true;
}

//! 0x00438C78 _ZN6netapp12battle_match26DeleteBattleMatchNetSystemEPv
void DeleteBattleMatchNetSystem(void* obj) {
    sub_002FFAAC(sub_00438C88(obj));
}

} // namespace battle_match
} // namespace netapp
