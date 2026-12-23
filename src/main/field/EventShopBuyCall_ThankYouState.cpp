#include "types.h"

// The class names and the slot are from the game's type information; everything else is a guess.

struct Unk_Game {
    u8 pad_0[0x1C];
    u8** unk_1C;
};

void sub_0044FC88(u32 a0, u32 a1, s32 a2, u32 a3);
Unk_Game* sub_0014E380();
void sub_0016A720(void* a0, u32 a1);
void sub_00463750(void* a0, u32 a1, u32 a2, u32 a3);

namespace field {

class EventShopBuyCall {
public:
    class ThankYouState;

    u8 pad_0[0x23C];
    u8 m_messageState;
};

}  // namespace field

void sub_0056B1D0(field::EventShopBuyCall* call);
void sub_003E5BFC(field::EventShopBuyCall* call, u32 message);
void sub_003E7444(field::EventShopBuyCall* call);

namespace field {

class EventShopBuyCall::ThankYouState {
public:
    virtual ~ThankYouState();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

private:
    // whether the message is done; the next one may start then
    bool FinishMessage() {
        if (m_call->m_messageState != 4) {
            return false;
        }
        sub_0044FC88(0x60000, 0, -1, 0);
        return true;
    }

    EventShopBuyCall* m_call;
    bool m_isThanked;
    bool m_hasExtra;
};

//! 0x003E6E60 _ZN5field16EventShopBuyCall13ThankYouState3vf3Ev
void EventShopBuyCall::ThankYouState::vf3() {
    if (!m_hasExtra && m_isThanked) {
        if (!FinishMessage()) {
            return;
        }
        sub_0056B1D0(m_call);
    }
    if (m_hasExtra && m_isThanked) {
        if (!FinishMessage()) {
            return;
        }
        m_hasExtra = false;
        sub_003E5BFC(m_call, 0x20);
        sub_0016A720(*sub_0014E380()->unk_1C + 0x1C8D4, 0x21);
        sub_00463750(*sub_0014E380()->unk_1C + 0x2D4, 0xC, 1, 0);
    }
    if (!m_isThanked) {
        if (!FinishMessage()) {
            return;
        }
        m_isThanked = true;
        sub_003E7444(m_call);
    }
}

}  // namespace field
