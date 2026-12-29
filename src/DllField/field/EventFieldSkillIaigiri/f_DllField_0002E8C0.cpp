// file: src/DllField/field/EventFieldSkillIaigiri/f_DllField_0002E8C0.cpp
#include "types.h"

// The destructor of field::EventFieldSkillIaigiri. The names of the class and its namespace are the
// game's; every other name and the fields are guesses.

// The base, known by its destructor (gamesystem::GameEvent's, reached through the import veneer at 0x588).
class t_DllField_00000588 {
public:
    virtual ~t_DllField_00000588();
    virtual bool Unk_v2();
    virtual void Unk_v3();
    virtual s32 Unk_v4();
    virtual void Unk_v5();
};

// members known by their destructors, reached through import veneers
class t_DllField_00001B60 {
public:
    ~t_DllField_00001B60();
    u8 pad_0[0x10];
};
class t_DllField_00001B58 {
public:
    ~t_DllField_00001B58();
    u8 pad_0[0x1c];
};
class t_DllField_00001B50 {
public:
    ~t_DllField_00001B50();
};

namespace field {

class EventFieldSkillIaigiri : public ::t_DllField_00000588 {
public:
    virtual ~EventFieldSkillIaigiri();

    u8 pad_4[0x3c];
    t_DllField_00001B60 unk_40;
    t_DllField_00001B58 unk_50;
    t_DllField_00001B50 unk_6c;
};

//! DllField:0x0002E8C0 _ZN5field22EventFieldSkillIaigiriD0Ev
EventFieldSkillIaigiri::~EventFieldSkillIaigiri() {
}

}  // namespace field
