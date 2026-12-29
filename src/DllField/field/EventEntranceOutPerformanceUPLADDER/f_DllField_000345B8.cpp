// file: src/DllField/field/EventEntranceOutPerformanceUPLADDER/f_DllField_000345B8.cpp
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
class EventEntranceOutPerformanceUPLADDER : public t_DllField_00000588 {
public:
    virtual ~EventEntranceOutPerformanceUPLADDER();
    u32 unk_18;
    void* unk_1C;
};

//! DllField:0x000345B8 _ZN5field35EventEntranceOutPerformanceUPLADDERD1Ev
EventEntranceOutPerformanceUPLADDER::~EventEntranceOutPerformanceUPLADDER() {
    f_DllField_00001888(f_DllField_0008C078(unk_1C));
}

}
