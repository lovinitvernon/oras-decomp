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

}  // namespace internal

class SoundDataManager : public internal::driver::DisposeCallback, public internal::SoundArchiveLoader {
public:
    SoundDataManager();
    virtual ~SoundDataManager();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();

private:
    void* m_218;
    void* m_21C;
};

//! 0x00127950 _ZN2nw3snd16SoundDataManagerC1Ev
SoundDataManager::SoundDataManager() : m_218(0), m_21C(0) {
}

}  // namespace snd
}  // namespace nw
