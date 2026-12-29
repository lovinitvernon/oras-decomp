// file: src/DllField/nn/nex/_DDL_DataStoreRatingInitParamWithSlot/f_DllField_000065C4.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

// nn::nex::_DDL_DataStoreRatingInitParamWithSlot in DllField, named by its vtable
// as in include/Unk_StructorLayouts.h. Its deleting destructor frees through
// nn::nex::RootObject's operator delete (reached by the import veneer at 0x190).
namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);
};
}
}

struct Unk_DllField_vtable_00106ABC : public nn::nex::RootObject {
    virtual ~Unk_DllField_vtable_00106ABC();
    Unk_DestructibleMember m_member;  // a guess, as in the layout header
};

//! DllField:0x000065C4 Unk_DllField_vtable_00106ABCD0Ev
Unk_DllField_vtable_00106ABC::~Unk_DllField_vtable_00106ABC() {}
