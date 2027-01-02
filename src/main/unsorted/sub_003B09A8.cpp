// file: src/main/unsorted/sub_003B09A8.cpp
#include "types.h"

namespace pml {
namespace personal {

class PersonalData {
public:
    virtual ~PersonalData();
    u32 pad_4;
    void* field_8;
};

//! 0x003B09A8 _ZN3pml8personal12PersonalDataD1Ev
PersonalData::~PersonalData() {
    ::operator delete(field_8);
}

}
}
