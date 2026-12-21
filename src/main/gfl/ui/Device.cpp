#include "types.h"

// Class names are the game's (RTTI); member names, types and signatures are guesses.
class Unk_Heap1292C8 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 GetAlignment();  // slot 7
};

extern void* sub_0012BB30(Unk_Heap1292C8*, u32, s32, u32);

void* operator new(unsigned int size, Unk_Heap1292C8* heap) throw() {
    return sub_0012BB30(heap, size, heap->GetAlignment(), 1);
}

void* operator new[](unsigned int size, Unk_Heap1292C8* heap) throw() {
    return sub_0012BB30(heap, size, heap->GetAlignment(), 1);
}

namespace gfl { namespace ui {

class DeviceImplementer {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 GetInputSize();   // slot 4
    virtual u32 GetOutputSize();  // slot 5
};

class RepeatTimer {
public:
    RepeatTimer(u32 delay, u32 interval) : m_delay(delay), m_interval(interval), m_count(0) {}
    virtual ~RepeatTimer();
    u32 m_delay;
    u32 m_interval;
    u32 m_count;
};

class LogRecorder {
public:
    LogRecorder(DeviceImplementer* impl) : m_impl(impl), m_08(0), m_0C(0), m_10(0), m_14(0) {}
    virtual ~LogRecorder();
    DeviceImplementer* m_impl;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
    u8 m_14;
};

class LogPlayer {
public:
    LogPlayer(LogRecorder* recorder) : m_recorder(recorder), m_08(0), m_0C(-1) {}
    virtual ~LogPlayer();
    LogRecorder* m_recorder;
    u32 m_08;
    s32 m_0C;
};

class Device {
public:
    Device(Unk_Heap1292C8* heap, DeviceImplementer* impl);
    virtual ~Device();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();

    DeviceImplementer* m_impl;  // +0x04
    RepeatTimer* m_timer;       // +0x08
    LogPlayer* m_player;        // +0x0C
    LogRecorder* m_recorder;    // +0x10
    u8 m_14;
    u32 m_18;
    u8 m_1C;
    u8 m_1D;
    u8 m_1E;
    u8 m_1F;
    u8 m_20;
    void* m_24;
    void* m_28;
    void* m_2C;
    void* m_30;
    void* m_34;
    void* m_38;
    void* m_3C;
    void* m_40;
    void* m_44;
};

// set=fpreg: no floats here, but the whole function matches with it, and the same source
// differs with the default set (229 of 229 words). Decision 0010.
//! 0x001292C8 _ZN3gfl2ui6DeviceC1E set=fpreg
Device::Device(Unk_Heap1292C8* heap, DeviceImplementer* impl)
    : m_impl(impl), m_timer(0), m_player(0), m_recorder(0), m_14(0), m_18(0), m_1C(0), m_1D(1),
      m_1E(0), m_1F(0), m_20(0), m_24(0), m_28(0), m_2C(0), m_30(0), m_34(0), m_38(0), m_3C(0),
      m_40(0), m_44(0) {
    m_timer = new (heap) RepeatTimer(20, 5);
    m_recorder = new (heap) LogRecorder(impl);
    m_player = new (heap) LogPlayer(m_recorder);
    m_24 = new (heap) u8[impl->GetInputSize()];
    m_28 = new (heap) u8[impl->GetInputSize()];
    m_2C = new (heap) u8[impl->GetOutputSize()];
    m_30 = new (heap) u8[impl->GetOutputSize()];
    m_34 = new (heap) u8[impl->GetOutputSize()];
    m_38 = new (heap) u8[impl->GetInputSize()];
    m_3C = new (heap) u8[impl->GetInputSize()];
    m_40 = new (heap) u8[impl->GetOutputSize()];
    m_44 = new (heap) u8[impl->GetOutputSize()];
}

} }
