// file: src/main/unsorted/_d0s_code.bin_002A40CC.cpp
// file: src/main/unsorted/_ZN2nn3nex6SocketD1Ev__0x002A40CC.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x002A40CC _ZN2nn3nex6SocketD1Ev
extern "C" void sub_0030182C(void* block);
struct Unk_Handle { virtual void vf0(); virtual void Close(); };
struct Unk_Factory { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void Free(Unk_Handle* handle); };
struct Unk_Globals { u8 unk_0[0x1CC]; Unk_Factory* factory; };
extern "C" Unk_Globals data_006124E0;
namespace nn { namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
    static void operator delete(void* p) {
        if (p) {
            Header* block = static_cast<Header*>(p) - 1;
            if (block->m_free) {
                block->m_free(block);
            } else {
                sub_0030182C(block);
            }
        }
    }
private:
    struct Header {
        void (*m_free)(Header* block);
        u32 m_size;
    };
};
class Socket : public RootObject {
public:
    virtual ~Socket();
    void Close();
    u8 m_state;
    u8 unk_5[0x37];
    ::Unk_Handle* m_handle;
};
inline void Socket::Close() {
    if (m_state != 3 && m_handle != 0) {
        m_handle->Close();
        m_state = 3;
    }
}
Socket::~Socket() {
    Close();
    if (data_006124E0.factory != 0) {
        data_006124E0.factory->Free(m_handle);
    }
}
}}
