#include "types.h"

// The class names and the slots are from the game's type information; the members are guesses.

namespace nw {
namespace snd {
namespace internal {

struct Unk_LinkNode {
    Unk_LinkNode* m_next;
    Unk_LinkNode* m_prev;
};

namespace driver {

class DisposeCallback {
public:
    virtual ~DisposeCallback() {}
    virtual void Vf2() = 0;

private:
    Unk_LinkNode m_node;
};

}  // namespace driver

class SoundArchiveLoader {
public:
    virtual ~SoundArchiveLoader();  // 0x00330DF4
    virtual void Vf2() = 0;
    virtual void Vf3() = 0;
    virtual void Vf4() = 0;

    void sub_00364398(const void* archive);  // sets m_archive (the linker wrote its store over the call)

private:
    const void* m_archive;
    u8 pad_8[0x204];
};

class PlayerHeapDataManager : public driver::DisposeCallback, public SoundArchiveLoader {
public:
    virtual ~PlayerHeapDataManager();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();

private:
    void Finalize() {
        if (m_isFinalized) {
            return;
        }
        m_260 = false;
        m_isFinalized = true;
        sub_00364398(0);
    }

    u8 pad_218[0x48];
    bool m_260;
    bool m_isFinalized;
};

//! 0x004F0020 _ZThn12_N2nw3snd8internal21PlayerHeapDataManagerD1Ev
//! 0x0033114C _ZN2nw3snd8internal21PlayerHeapDataManagerD0Ev
//! 0x003311A4 _ZN2nw3snd8internal21PlayerHeapDataManagerD1Ev
PlayerHeapDataManager::~PlayerHeapDataManager() {
    Finalize();
}

}  // namespace internal
}  // namespace snd
}  // namespace nw
