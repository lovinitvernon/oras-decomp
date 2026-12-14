#include "types.h"

extern "C" void* sub_00330DF4(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace nw {
namespace snd {

// Reversed from nw::snd::{Sound3DActor, Sound3DEngine, SoundStartable, SoundDataManager,
// MemorySoundArchive, FxReverb, SoundActor} (0x0032AF20..0x0032EDB4).
// Field and method names follow NintendoWare Sound conventions; offsets are the game's.

struct Sound3DParam {
    u8 m_pad0[0x18];
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    f32 m_panRange; // +0x24: default 0.5f
    u8 m_28;        // +0x28: default 1
    u8 m_29;        // +0x29: default 0

    void Reset();
};

struct Sound3DActorParam {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u8 m_0C; // +0x0C: default 0x2F
    u8 m_0D; // +0x0D: default 0

    void Reset();
};

struct SoundStartable {
    virtual void Slot00();
    virtual void Slot04();
    virtual u32 StartSoundImpl(void* handle, u32 soundId, u32 a, void* startInfo); // +0x08

    u8 StartSound(void* handle, u32 soundId, void* startInfo);
};

struct DataSlotTable {
    u32 m_00;
    void* m_slots[1]; // +0x04
};

struct SoundDataManager {
    u8 m_pad0[0x218];
    DataSlotTable* m_table; // +0x218

    void* SwapSlot(u32 idx, void* val);
};

struct MemorySoundArchive {
    u8 m_pad0[0x14];
    u32 m_14;
    u32 m_18;
    u32 m_1C;

    void Clear();
};

struct FxReverb {
    u8 m_pad0[0x30];
    void* m_buf; // +0x30
    u32 m_size;  // +0x34

    bool SetBuffer(void* buf, u32 size);
};

struct SoundChannel {
    u8 m_pad0[0x14];
    u32 m_14; // +0x14
    u8 m_pad18[0x38];
    u32 m_50; // +0x50
    u8 m_pad54[0x40];
    u8 m_94;  // +0x94
    u8 m_pad95[4];
    u8 m_99;  // +0x99
    u8 m_pad9A[0x2A];
    f32 m_vol; // +0xC4

    void SetFlag99And50(u8 flag, u32 val);
    void SetFlag94();
    void ClearField14();
    void SetVolumeClamped(f32 vol);
};

//! 0x0032AF20 _ZN2nw3snd12Sound3DParam5ResetEv
void Sound3DParam::Reset() {
    m_18 = 0;
    m_1C = 0;
    m_20 = 0;
    m_panRange = 0.5f;
    m_28 = 1;
    m_29 = 0;
}

//! 0x0032AF70 _ZN2nw3snd17Sound3DActorParam5ResetEv
void Sound3DActorParam::Reset() {
    m_04 = 0;
    m_0C = 0x2F;
    m_0D = 0;
}

//! 0x0032B48C _ZN2nw3snd14SoundStartable10StartSoundEPvjS2_
u8 SoundStartable::StartSound(void* handle, u32 soundId, void* startInfo) {
    return (u8)StartSoundImpl(handle, soundId, 0, startInfo);
}

//! 0x0032B708 _ZN2nw3snd16SoundDataManager8SwapSlotEjPv
void* SoundDataManager::SwapSlot(u32 idx, void* val) {
    if (m_table == 0) {
        return 0;
    }
    void* old = m_table->m_slots[idx];
    m_table->m_slots[idx] = val;
    return old;
}

//! 0x0032B78C _ZN2nw3snd22DeleteSoundDataManagerEPv
void DeleteSoundDataManager(void* obj) {
    u8* base = (u8*)sub_00330DF4((u8*)obj + 0x0C) - 0x0C;
    sub_002FFAAC(base);
}

//! 0x0032B7A4 _ZN2nw3snd23DestroySoundDataManagerEPv
void* DestroySoundDataManager(void* obj) {
    return (u8*)sub_00330DF4((u8*)obj + 0x0C) - 0x0C;
}

//! 0x0032BEC8 _ZN2nw3snd18MemorySoundArchive5ClearEv
void MemorySoundArchive::Clear() {
    m_14 = 0;
    m_18 = 0;
    m_1C = 0;
}

//! 0x0032E54C _ZN2nw3snd8FxReverb9SetBufferEPvj
bool FxReverb::SetBuffer(void* buf, u32 size) {
    if (buf == 0) {
        return false;
    }
    m_buf = buf;
    m_size = size;
    return true;
}

//! 0x0032EAD4 _ZN2nw3snd12SoundChannel14SetFlag99And50Ehj
void SoundChannel::SetFlag99And50(u8 flag, u32 val) {
    m_50 = val;
    m_99 = flag;
}

//! 0x0032EC90 _ZN2nw3snd12SoundChannel9SetFlag94Ev
void SoundChannel::SetFlag94() {
    m_94 = 1;
}

//! 0x0032ED8C _ZN2nw3snd12SoundChannel12ClearField14Ev
void SoundChannel::ClearField14() {
    m_14 = 0;
}

//! 0x0032ED98 _ZN2nw3snd12SoundChannel16SetVolumeClampedEf
void SoundChannel::SetVolumeClamped(f32 vol) {
    if (vol < 0.0f) {
        vol = 0.0f;
    }
    m_vol = vol;
}

} // namespace snd
} // namespace nw
