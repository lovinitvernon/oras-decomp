#include "types.h"

// The class names and the slots are from the game's type information; the members are guesses.

namespace nw {
namespace snd {
namespace internal {

struct Unk_LinkNode {
    Unk_LinkNode() : m_next(0), m_prev(0) {}

    Unk_LinkNode* m_next;
    Unk_LinkNode* m_prev;
};

namespace driver {

class DisposeCallback {
public:
    DisposeCallback() {}
    virtual ~DisposeCallback();
    virtual void Vf2() = 0;

private:
    Unk_LinkNode m_node;
};

}  // namespace driver

class SoundArchiveLoader {
public:
    SoundArchiveLoader();  // 0x001364F0
    virtual ~SoundArchiveLoader();
    virtual void Vf2() = 0;
    virtual void Vf3() = 0;
    virtual void Vf4() = 0;

private:
    u8 pad_4[0x204];
    u16 unk_208;
    u8 unk_20A;
};

class PlayerHeapDataManager : public driver::DisposeCallback, public SoundArchiveLoader {
public:
    PlayerHeapDataManager();
    virtual ~PlayerHeapDataManager();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();

private:
    u8 pad_217[0x49];
    bool m_260;
    bool m_261;
};

//! 0x00331108 _ZN2nw3snd8internal21PlayerHeapDataManagerC1Ev
PlayerHeapDataManager::PlayerHeapDataManager() : m_260(false), m_261(true) {
}

}  // namespace internal
}  // namespace snd
}  // namespace nw
