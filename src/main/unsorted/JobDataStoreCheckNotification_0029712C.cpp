#include "types.h"

// A deleting destructor that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 104 bytes.
// nn::nex::JobDataStoreCheckNotification is the game's name; every other name and the fields are guesses.

extern "C" {
void sub_001609E0(void*);
void* sub_00297144(void*);
}

namespace nn {
namespace nex {

class Unk_JobDataStoreCheckNotificationBase {
public:
    virtual void Vf0();

    u8 pad_4[0x64];
};

class Unk_JobDataStoreCheckNotificationListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class JobDataStoreCheckNotification : public Unk_JobDataStoreCheckNotificationBase, public Unk_JobDataStoreCheckNotificationListener {
public:
    virtual void Delete();
};

//! 0x0029712C _ZN2nn3nex29JobDataStoreCheckNotification6DeleteEv
//! 0x004EF808 _ZThn104_N2nn3nex29JobDataStoreCheckNotification6DeleteEv
void JobDataStoreCheckNotification::Delete() {
    sub_001609E0(sub_00297144(this));
}

}
}
