#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 4
// bytes first. The first base's vtable uses 0x0044306C, matched in
// src/main/netapp/NexHttpClient.cpp.
// netapp::http::NexHttpConnection is the game's name; every other name and the fields are guesses.

extern "C" {
void* sub_00442B70(void*);
void sub_001609E0(void*);
}

namespace netapp {
namespace http {

class Unk_NexHttpConnectionBase {
public:
    virtual void Vf0();
};

class Unk_NexHttpConnectionSecond {
public:
    virtual void Vf0();
    virtual void Delete();
};

class NexHttpConnection : public Unk_NexHttpConnectionBase, public Unk_NexHttpConnectionSecond {
public:
    virtual void Delete();
};

//! 0x004F1618 _ZThn4_N6netapp4http17NexHttpConnection6DeleteEv
void NexHttpConnection::Delete() {
    u8* second = (u8*)sub_00442B70(static_cast<Unk_NexHttpConnectionSecond*>(this));
    sub_001609E0(second - 4);
}

}
}
