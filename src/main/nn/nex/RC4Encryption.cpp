// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class Key {  // a member's class, from its destructor's address
public:
    ~Key();
};
}
}
struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace nn {
namespace nex {
class PluginObject {
public:
    virtual ~PluginObject() {}
};
}
}

namespace nn {
namespace nex {
class EncryptionAlgorithm : public ::nn::nex::PluginObject {
public:
    u8 pad_4[4];
    ::nn::nex::Key m_8;  // a guess: its type from the destructor
    virtual ~EncryptionAlgorithm() {
    }
};
}
}

namespace nn {
namespace nex {
class RC4Encryption : public ::nn::nex::EncryptionAlgorithm {
public:
    u8 pad_9[547];
    Unk_Owned* m_22C;  // a guess: its type from the destructor
    virtual ~RC4Encryption();
};
//! 0x00224A80 _ZN2nn3nex13RC4EncryptionD1Ev
RC4Encryption::~RC4Encryption() {
    delete m_22C;
}
}
}
