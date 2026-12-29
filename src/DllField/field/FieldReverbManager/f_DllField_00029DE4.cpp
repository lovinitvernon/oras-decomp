// file: src/DllField/field/FieldReverbManager/f_DllField_00029DE4.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! DllField:0x00029DE4 _ZN5field18FieldReverbManagerD0Ev set=fpreg
extern "C" void f_DllField_000019B0(u32 value);
namespace field {
class FieldReverbManager {
public:
    virtual ~FieldReverbManager();
};
FieldReverbManager::~FieldReverbManager() {
    f_DllField_000019B0(0);
}
}
