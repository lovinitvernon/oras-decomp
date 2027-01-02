// file: src/main/unsorted/trial2_deletearray.cpp
#include "types.h"

void sub_0030182C(void* memory);  // gives a block back to the heap

namespace nn {
namespace nex {

class PseudoGlobalVariableList;
class PseudoGlobalVariableRoot;

}  // namespace nex
}  // namespace nn

// takes a variable out of the list
extern "C" void sub_0028D284(nn::nex::PseudoGlobalVariableList* list, nn::nex::PseudoGlobalVariableRoot* variable);

extern nn::nex::PseudoGlobalVariableList data_006126A8;  // every variable there is
extern u32 data_00612584;                                // how many instances each variable has

namespace nn {
namespace nex {

// Member and function names are guesses; the class name, virtual slots and
// the 8-byte block header before each allocation are the game's.
class RootObject {
public:
    static void* operator new[](u32 size);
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

// A global variable that can have several instances, one of them current at a time.
template <typename T>
class PseudoGlobalVariable : public PseudoGlobalVariableRoot {
public:
    virtual ~PseudoGlobalVariable();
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

//! 0x00535F54 _ZN2nn3nex20PseudoGlobalVariableIhED1Ev set=fpreg
template class PseudoGlobalVariable<u8>;

}  // namespace nex
}  // namespace nn
