#ifndef NN_NEX_PSEUDOGLOBALVARIABLE_H
#define NN_NEX_PSEUDOGLOBALVARIABLE_H

#include <new>

#include "types.h"

extern "C" void* sub_00184910(u32 size);     // allocates
extern "C" void sub_00160F18(void* memory);  // frees what sub_00184910 returned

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

// The class names and the virtual functions' slots are from the game's type information; the
// members' and functions' names are guesses. RootObject is declared here with its operators,
// so this header is not for a file that also includes nn/nex/RootObject.h.
class RootObject {
public:
    static void* operator new[](u32 size);
    static void operator delete(void* p);
};

class PseudoGlobalVariableRoot : public RootObject {
public:
    PseudoGlobalVariableRoot();
    virtual ~PseudoGlobalVariableRoot();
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
        sub_00160F18(m_instances);
        m_instances = 0;
    }
}

template <typename T>
void PseudoGlobalVariable<T>::AllocateInstances() {
    if (data_00612584 == (u32)-1) {
        new T[data_00612584];
    }
    m_instances = (T*)sub_00184910(data_00612584 * sizeof(T));
    for (u32 i = 0; i < data_00612584; i++) {
        ::new (&m_instances[i]) T(m_initialValue);
    }
}

}  // namespace nex
}  // namespace nn

#endif
