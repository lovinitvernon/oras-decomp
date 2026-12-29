// file: src/main/unsorted/_ZN5field26FieldUniqueSequenceGymElecD0Ev__DllUSGymElec_0x00003FBC.cpp
//! DllUSGymElec:0x00003FBC _ZN5field26FieldUniqueSequenceGymElecD0Ev set=fpreg
#include "types.h"
struct t_00381E20 {
    ~t_00381E20();
    u8 pad_0[0x1C];
};
namespace field {
class FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequence() {}
};
class FieldUniqueSequenceGymElec : public FieldUniqueSequence {
public:
    virtual ~FieldUniqueSequenceGymElec();
    u8 pad_4[0xB4];
    t_00381E20 m_partsB8[3];
    t_00381E20 m_parts10C[3];
    t_00381E20 m_parts160[3];
    t_00381E20 m_parts1B4[3];
};
FieldUniqueSequenceGymElec::~FieldUniqueSequenceGymElec() {
}
}
