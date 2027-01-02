// file: src/main/unsorted/sub_004427F0.cpp
#include "types.h"

struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T>
static inline void SafeDelete(T*& p) {
    if (p != 0) {
        delete p;
        p = 0;
    }
}

namespace netapp {
namespace http {
class NexHttpClient {
public:
    virtual ~NexHttpClient();
    bool m_ready;
    bool m_5;
    u8 pad_6[6];
    Unk_Owned* m_C;
    u8 pad_10[0x10];
    Unk_Owned* m_20;
};
}  // namespace http
}  // namespace netapp

//! 0x004427F0 sub_004427F0
extern "C" void sub_004427F0(netapp::http::NexHttpClient* self)
{
    if (self->m_ready) {
        SafeDelete(self->m_C);
        SafeDelete(self->m_20);
        self->m_ready = false;
        self->m_5 = false;
    }
}
