// file: src/DllField/field/EventCallShortcutButton/f_DllField_0002F930.cpp
#include "types.h"

// The destructor of field::EventCallShortcutButton. The names of the class and its namespace are the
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

class Unk_ShortcutButtonWork {
public:
    virtual ~Unk_ShortcutButtonWork();
};

namespace field {

class EventCallShortcutButton : public ::t_DllField_00000588 {
public:
    virtual ~EventCallShortcutButton();

    u8 pad_4[0x1c];
    Unk_ShortcutButtonWork* unk_20;
};

//! DllField:0x0002F930 _ZN5field23EventCallShortcutButtonD0Ev set=fpreg
EventCallShortcutButton::~EventCallShortcutButton() {
    if (unk_20 != 0) {
        delete unk_20;
        unk_20 = 0;
    }
}

}  // namespace field
