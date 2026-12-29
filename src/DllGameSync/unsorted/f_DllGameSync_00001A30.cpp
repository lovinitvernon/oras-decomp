// file: src/main/unsorted/_ZN6netapp8gamesync12GameSyncProc3vf9Ej__DllGameSync_0x00001A30.cpp
#include "types.h"
// Struct and field names are guesses.
struct Unk_SyncInput { u8 pad_0[0x1A4]; u16 m_flags; };
struct Unk_SyncView;
extern "C" {
u32 f_DllGameSync_00000190(u32, u32, u32, u32);
void f_DllGameSync_000031D0(Unk_SyncView*, s32);
void f_DllGameSync_0000345C(Unk_SyncView*);
}
//! DllGameSync:0x00001A30 _ZN6netapp8gamesync12GameSyncProc3vf9Ej
namespace netapp {
namespace gamesync {
class GameSyncProc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(u32 event);
    u8 pad_4[0x3C];
    Unk_SyncView* m_view;
    u8 pad_44[0x15];
    u8 m_page;
    u8 pad_5A[2];
    u32 m_answers[24];
    u8 m_answer;
    u8 pad_BD[0x1F];
    Unk_SyncInput* m_input;
};
}
}
static bool HasBack(u8 page) {
    return page == 0 || page == 1 || page == 3 || page == 6 || page == 7 || page == 8;
}
static void Toggle(netapp::gamesync::GameSyncProc* me, u32 bit) {
    me->m_input->m_flags ^= bit;
    f_DllGameSync_0000345C(me->m_view);
    f_DllGameSync_00000190(0x60004, 0, 0xFFFFFFFF, 0);
}
static void Turn(netapp::gamesync::GameSyncProc* me, s32 by) {
    f_DllGameSync_000031D0(me->m_view, by);
    f_DllGameSync_00000190(0x60004, 0, 0xFFFFFFFF, 0);
}
u32 netapp::gamesync::GameSyncProc::vf9(u32 event) {
    switch (event) {
    case 0x16:
        if (HasBack(m_page)) {
            f_DllGameSync_00000190(0x60003, 0, 0xFFFFFFFF, 0);
        }
        if (m_answer == 0) {
            m_answer = 2;
        }
        break;
    case 0x25:
        if (m_page == 3) {
            Toggle(this, 4);
        }
        break;
    case 0x27:
        if (m_page == 3) {
            Toggle(this, 8);
        }
        break;
    case 0x5A:
        if (m_page == 8) {
            Turn(this, -1);
        }
        break;
    case 0x21:
        if (m_page == 3) {
            Toggle(this, 4);
        }
        break;
    case 0x23:
        if (m_page == 3) {
            Toggle(this, 8);
        }
        break;
    case 0x57:
        if (m_page == 8) {
            Turn(this, 1);
        }
        break;
    case 1:
        if (m_answer == 0) {
            m_answer = 1;
            m_answers[m_page] = 0;
        }
        break;
    case 0xD:
        if (m_answer == 0) {
            m_answer = 1;
            m_answers[m_page] = 1;
        }
        break;
    case 0x2D:
        if (m_answer == 0) {
            m_answer = 1;
            m_answers[m_page] = 2;
        }
        break;
    case 0x3F:
        if (m_answer == 0) {
            m_answer = 1;
            m_answers[m_page] = 3;
        }
        break;
    }
    return 0;
}
