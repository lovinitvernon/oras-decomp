// file: src/DllField/field/EventEntranceOutPerformanceDOWNLADDER/f_DllField_00034ADC.cpp
#include "types.h"

// The base event class, reached through the module's import veneer (its destructor is in code.bin).
class t_DllField_00000588 {
public:
    virtual ~t_DllField_00000588();
    u8 pad_4[0x14];
};

void* f_DllField_0008C078(void* field);
void f_DllField_00001888(void* a0);

namespace field {

// Layout is a guess: only +0x1C is seen.
class EventEntranceOutPerformanceDOWNLADDER : public t_DllField_00000588 {
public:
    virtual ~EventEntranceOutPerformanceDOWNLADDER();
    u32 unk_18;
    void* unk_1C;
};

//! DllField:0x00034ADC _ZN5field37EventEntranceOutPerformanceDOWNLADDERD1Ev
EventEntranceOutPerformanceDOWNLADDER::~EventEntranceOutPerformanceDOWNLADDER() {
    f_DllField_00001888(f_DllField_0008C078(unk_1C));
}

}
