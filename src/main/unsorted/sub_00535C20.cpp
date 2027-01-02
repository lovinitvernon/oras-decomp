// file: src/main/unsorted/ct_00535C20.cpp
#include <new>
#include "types.h"
extern "C" void sub_0028D284(void* list, void* variable);
extern "C" void sub_0030182C(void* memory);
extern "C" void* sub_00184910(u32 size);
extern "C" void* sub_00145334(void* destination, const void* source, u32 size);
struct Unk_Globals {
    u32 unk_0;
    bool m_isSingleThreaded;
    u8 pad_5[0x9F];
    u32 m_instanceCount;
};
extern Unk_Globals data_006124E0;
extern u8 data_006126A8;
namespace nn { namespace nex {
class PseudoGlobalVariableRoot;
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
    T m_value;
    T m_initialValue;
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
//! 0x00535C20 _ZN2nn3nex20PseudoGlobalVariableIPwED0Ev set=fpreg
template class PseudoGlobalVariable<wchar_t*>;
}}
