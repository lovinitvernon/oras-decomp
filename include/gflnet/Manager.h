#ifndef GFLNET_MANAGER_H
#define GFLNET_MANAGER_H

#include "types.h"

namespace gflnet {
namespace scan {

// Reversed from gflnet_Manager.cpp (0x0043004C..0x00430E00).
// Class, virtual slots and field names are guesses; only the offsets and slots are the game's.
struct ManagerSub0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Release(); // slot 3 (+0x0C)
};

struct ManagerSub20 {
    virtual void vf0();
    virtual void vf1();
    virtual void Release(); // slot 2 (+0x08)
};

struct ManagerSub24 {
    virtual ~ManagerSub24(); // slot 1 (+0x04) D0
};

struct Manager {
    ManagerSub0* m_sub0;   // +0x00
    u8 m_pad4[0x1C];
    ManagerSub20* m_sub20; // +0x20
    ManagerSub24* m_sub24; // +0x24
    ManagerSub20* m_sub28; // +0x28
    u8 m_pad2C[0x14];
    bool m_flag40;         // +0x40
    u8 m_pad41[0x17];
    u32 m_unk58;           // +0x58
    u8 m_pad5C[0x1C];
    u32 m_state78;         // +0x78
    u8 m_pad7C[7];
    bool m_flag83;         // +0x83

    void sub_00430108();
    bool sub_00430458();
    u32 sub_0043047C(u32 a1, u32 a2, u32 a3, u32 a4);
    Manager* sub_00430678();
};

} // namespace scan
} // namespace gflnet

#endif
