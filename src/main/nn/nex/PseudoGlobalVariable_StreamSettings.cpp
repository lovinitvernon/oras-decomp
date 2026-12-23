#include <new>

#include "types.h"

// The class names and the virtual functions' slots are from the game's type information; the
// members' and functions' names are guesses. AllocateInstances of both variables is still open: the
// copy constructor of CriticalSection does not give the game's code yet.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg they match whole.

void* sub_00184910(u32 size);     // allocates
void sub_0030182C(void* memory);  // gives a block back to the heap
void sub_00133150(void* lock);    // nn::os::CriticalSection's set-up, by what it does
void* sub_00145334(void* destination, const void* source, u32 size);

struct Unk_Globals {
    u32 unk_0;
    bool m_isSingleThreaded;
    u8 pad_5[0x9F];
    u32 m_instanceCount;
};
extern Unk_Globals data_006124E0;

namespace nn {
namespace nex {

class RootObject {
public:
    static void* operator new[](u32 size) throw() { return sub_00184910(size); }
    static void operator delete(void* p) { Free(p); }
    static void operator delete[](void* p) { Free(p); }

private:
    struct Header {
        void (*m_free)(Header* block);
        u32 m_size;
    };
    static void Free(void* p) {
        if (p) {
            Header* block = (Header*)p - 1;
            if (block->m_free) {
                block->m_free(block);
            } else {
                sub_0030182C(block);
            }
        }
    }
};

class MutexPrimitive : public RootObject {
public:
    MutexPrimitive() {}
    virtual ~MutexPrimitive() {}

    struct Lock {
        Lock() : m_0(0), m_4(0), m_8(-1) { sub_00133150(this); }
        ~Lock() {}
        u32 m_0;
        u32 m_4;
        s32 m_8;
    } m_lock;
};

class LockChecker : public RootObject {
public:
    LockChecker() : m_4(false) {}
    virtual ~LockChecker() {}
    bool m_4;
};

class CriticalSection : public RootObject {
public:
    CriticalSection(u32 id);
    CriticalSection(const CriticalSection& other) : m_id(other.m_id), m_20(0), m_24(0) { SetOwner(m_id); }
    virtual ~CriticalSection();
    virtual bool IsNeeded() { return !data_006124E0.m_isSingleThreaded && m_owner != 0x40000000; }

    CriticalSection& operator=(const CriticalSection& other) {
        SetOwner(other.m_owner);
        return *this;
    }

private:
    void SetOwner(u32 owner) {
        m_owner = owner;
        m_isNeeded = IsNeeded();
    }

    MutexPrimitive m_mutex;
    LockChecker m_checker;
    u32 m_id;
    u32 m_20;
    u32 m_24;
    u32 m_owner;
    bool m_isNeeded;
};

class Time {
public:
    Time() : m_value(0) {}
    unsigned long long m_value;
};

class StreamBundling : public RootObject {
public:
    StreamBundling();
    virtual ~StreamBundling();

    bool m_4;
    u32 m_8;
    Time m_10;
    u16 m_18;
    u16 m_1A;
    CriticalSection m_lock;
};

template <int N>
class LiteBuffer : public RootObject {
public:
    virtual ~LiteBuffer() {}
    u32 m_size;
    u8 m_data[N];
};

class StreamSettings : public RootObject {
public:
    StreamSettings();
    virtual ~StreamSettings();

private:
    s32 m_4;
    bool m_8;
    u32 m_C;
    u32 m_10;
    u32 m_14;
    StreamBundling m_18;
    u32 m_68;
    u32 m_6C;
    bool m_70;
    u32 m_74;
    u32 m_78;
    u32 m_7C;
    f32 m_80;
    f32 m_84;
    u32 m_88;
    u32 m_8C;
    u32 m_90;
    u32 m_94;
    u32 m_98;
    bool m_9C;
    bool m_9D;
    bool m_9E;
    bool m_9F;
    bool m_A0;
    u32 m_A4;
    bool m_A8;
    LiteBuffer<32> m_AC;
};

//! 0x00237944 _ZN2nn3nex15CriticalSectionD1Ev
//! 0x00237914 _ZN2nn3nex15CriticalSectionD0Ev
CriticalSection::~CriticalSection() {
}

//! 0x002355F4 _ZN2nn3nex14StreamBundlingD1Ev
StreamBundling::~StreamBundling() {
}

//! 0x00235AD4 _ZN2nn3nex14StreamSettingsD1Ev
StreamSettings::~StreamSettings() {
}

//! 0x0052B9F8 _ZN2nn3nex10LiteBufferILi32EED0Ev
template class LiteBuffer<32>;
class PseudoGlobalVariableList;
class PseudoGlobalVariableRoot;

}  // namespace nex
}  // namespace nn

// takes a variable out of the list
void sub_0028D284(nn::nex::PseudoGlobalVariableList* list, nn::nex::PseudoGlobalVariableRoot* variable);
extern nn::nex::PseudoGlobalVariableList data_006126A8;

namespace nn {
namespace nex {

class PseudoGlobalVariableRoot : public RootObject {
public:
    PseudoGlobalVariableRoot();
    virtual ~PseudoGlobalVariableRoot() {}
    virtual void AllocateInstances() = 0;
    virtual void FreeInstances() = 0;
    virtual void ResetInstance(u32 index) = 0;
    virtual PseudoGlobalVariableRoot* GetNext() = 0;
    virtual void SetNext(PseudoGlobalVariableRoot* next) = 0;
};

template <typename T>
class PseudoGlobalVariable : public PseudoGlobalVariableRoot {
public:
    virtual ~PseudoGlobalVariable() {
        sub_0028D284(&data_006126A8, this);
        PseudoGlobalVariable<T>::FreeInstances();
    }
    virtual void AllocateInstances();
    virtual void FreeInstances();
    virtual void ResetInstance(u32 index);
    virtual PseudoGlobalVariableRoot* GetNext();
    virtual void SetNext(PseudoGlobalVariableRoot* next);

    PseudoGlobalVariableRoot* m_next;
    T* m_instances;
    T m_value;         // the only instance, when there is no array of them
    T m_initialValue;  // what every new instance starts as
};


template <typename T>
void PseudoGlobalVariable<T>::AllocateInstances() {
    if (data_006124E0.m_instanceCount == (u32)-1) {
        new T[data_006124E0.m_instanceCount];
    }
    m_instances = (T*)RootObject::operator new[](data_006124E0.m_instanceCount * sizeof(T));
    for (u32 i = 0; i < data_006124E0.m_instanceCount; i++) {
        ::new (&m_instances[i]) T(m_initialValue);
    }
}

template <typename T>
void PseudoGlobalVariable<T>::FreeInstances() {
    if (m_instances) {
        for (u32 i = 0; i < data_006124E0.m_instanceCount; i++) {
            m_instances[i].~T();
        }
        RootObject::operator delete[](m_instances);
        m_instances = 0;
    }
}

template <typename T>
void PseudoGlobalVariable<T>::ResetInstance(u32 index) {
    m_instances[index] = m_initialValue;
}

template <typename T>
PseudoGlobalVariableRoot* PseudoGlobalVariable<T>::GetNext() {
    return m_next;
}

template <typename T>
void PseudoGlobalVariable<T>::SetNext(PseudoGlobalVariableRoot* next) {
    m_next = next;
}

}  // namespace nex
}  // namespace nn

// What a call that goes to several stations is sent with, by its name.
class SendMultiParameter : public nn::nex::RootObject {
public:
    SendMultiParameter();
    SendMultiParameter(const SendMultiParameter& other) : m_lock(other.m_lock) { Copy(other); }
    SendMultiParameter& operator=(const SendMultiParameter& other) {
        m_lock = other.m_lock;
        Copy(other);
        return *this;
    }

private:
    void Copy(const SendMultiParameter& other) {
        m_34 = other.m_34;
        sub_00145334(m_38, other.m_38, sizeof(m_38));
        sub_00145334(m_B0, other.m_B0, sizeof(m_B0));
        m_128 = other.m_128;
    }

    nn::nex::CriticalSection m_lock;
    u32 m_34;
    u8 m_38[0x78];
    u8 m_B0[0x78];
    u32 m_128;
};

namespace nn {
namespace nex {

//! 0x005307E4 _ZN2nn3nex20PseudoGlobalVariableINS0_14StreamSettingsEED1Ev set=fpreg
//! 0x005306E4 _ZN2nn3nex20PseudoGlobalVariableINS0_14StreamSettingsEED0Ev set=fpreg
//! 0x00530234 _ZN2nn3nex20PseudoGlobalVariableINS0_14StreamSettingsEE13FreeInstancesEv
template class PseudoGlobalVariable<StreamSettings>;

//! 0x00530020 _ZN2nn3nex20PseudoGlobalVariableI18SendMultiParameterED1Ev
//! 0x0052FF40 _ZN2nn3nex20PseudoGlobalVariableI18SendMultiParameterED0Ev
//! 0x0052FCCC _ZN2nn3nex20PseudoGlobalVariableI18SendMultiParameterE13ResetInstanceEj set=fpreg
template class PseudoGlobalVariable<SendMultiParameter>;

}  // namespace nex
}  // namespace nn
