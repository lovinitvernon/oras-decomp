// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00160F18(void*);  // a guess: frees what it is given

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class HttpEventListener : public ::nn::nex::RootObject {
public:
    virtual ~HttpEventListener() {}
};
}
}

namespace nn {
namespace nex {
class DataStorePostHttpEventListener : public ::nn::nex::HttpEventListener {
public:
    u8 pad_4[40];
    void* m_2C;  // a guess: its type from the destructor
    u8 pad_30[8];
    void* m_38;  // a guess: its type from the destructor
    virtual ~DataStorePostHttpEventListener();
};
//! 0x0029899C _ZN2nn3nex30DataStorePostHttpEventListenerD0Ev
DataStorePostHttpEventListener::~DataStorePostHttpEventListener() {
    sub_00160F18(m_38);
    sub_00160F18(m_2C);
}
}
}
