// file: src/main/unsorted/us_dtor.cpp
#include "types.h"

void* sub_00184910(u32 size);
extern "C" void sub_0030182C(void* memory);
extern "C" void sub_0028D284(void* list, void* variable);
extern u8 data_006126A8;
extern u32 data_00612584;

namespace nn {
namespace nex {

class RootObject {
public:
    static void* operator new[](u32 size) throw();
    static void operator delete(void* p);
    static void operator delete[](void* p);
private:
    struct Header { void (*m_free)(Header*); u32 m_size; };
    static void Free(void* p);
};
void* RootObject::operator new[](u32 size) throw() { return sub_00184910(size); }
void RootObject::operator delete(void* p) { Free(p); }
void RootObject::operator delete[](void* p) { Free(p); }
void RootObject::Free(void* p) {
    if (p) {
        Header* block = (Header*)p - 1;
        if (block->m_free) {
            block->m_free(block);
        } else {
            sub_0030182C(block);
        }
    }
}

class PseudoGlobalVariableRoot : public RootObject {
public:
    virtual ~PseudoGlobalVariableRoot();
};
PseudoGlobalVariableRoot::~PseudoGlobalVariableRoot() {}

template <typename T>
class PseudoGlobalVariable : public PseudoGlobalVariableRoot {
public:
    virtual ~PseudoGlobalVariable();
    virtual void AllocateInstances();
    virtual void FreeInstances();
    virtual void ResetInstance(u32 index);
    virtual PseudoGlobalVariableRoot* GetNext();
    virtual void SetNext(PseudoGlobalVariableRoot* next);
    void* m_next;
    T* m_instances;
    T m_value;
    T m_initialValue;
};

template <typename T>
PseudoGlobalVariable<T>::~PseudoGlobalVariable() {
    sub_0028D284(&data_006126A8, this);
    if (m_instances) {
        for (u32 i = 0; i < data_00612584; i++) {
            m_instances[i].~T();
        }
        RootObject::operator delete[](m_instances);
        m_instances = 0;
    }
}

}  // namespace nex
}  // namespace nn

//! 0x00536228 _ZN2nn3nex20PseudoGlobalVariableItED1Ev set=fpreg
template class nn::nex::PseudoGlobalVariable<u16>;
