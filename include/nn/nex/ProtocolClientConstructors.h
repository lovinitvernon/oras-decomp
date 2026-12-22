#ifndef NN_NEX_PROTOCOLCLIENTCONSTRUCTORS_H
#define NN_NEX_PROTOCOLCLIENTCONSTRUCTORS_H

// What the constructors of NEX's client protocols share (src/main/nn/nex/*ProtocolClient_ctor.cpp and
// MatchMakingProtocolExtClient_ctor.cpp; docs/findings/nex-protocol-calls.md). RootObject, ClientProtocol
// and the clients are classes of the game's type information, cut down to what the constructors use.
// Every other name, and every member, is a guess from the code.

#include "types.h"

extern "C" u32 sub_00171F48();  // which set of instances the caller belongs to
extern "C" void sub_001788F4(const void* file, u32 line, u32 error, u32 unk);  // reports an error

namespace nn {
namespace nex {

class RootObject {
public:
    static void* operator new(u32 size) throw();
    static void operator delete(void* p);
};

class ClientProtocol : public RootObject {
public:
    explicit ClientProtocol(u32 flags);
    virtual ~ClientProtocol();

    void SetId(u16 id);  // src/main/inlined/nn/nex/ClientProtocol.cpp

    u8 unk_4[0x1c];
    u16 m_id;
    u8 unk_22[0xa];
    u32 m_flags;
    u8 unk_30[0x14];
};


struct Unk_ProtocolTable {
    void sub_001792BC(u16 id, ClientProtocol* protocol);  // sets the id and adds the protocol
    void sub_001790B8(ClientProtocol* protocol);          // adds it
};

struct Unk_ProtocolHolder {
    u8 unk_0[0xc];
    Unk_ProtocolTable* m_protocols;
};

struct Unk_Holder {
    u8 unk_0[0xc];
    Unk_ProtocolHolder* m_object;
};

// The objects there is one of per set of instances (nn::nex::InstanceTable).
class Unk_InstanceTable {
public:
    struct Set {
        void* m_objects[14];
    };
    struct SetList {
        u32 size() const { return m_end - m_begin; }

        Set** m_begin;
        Set** m_end;
    };

    // file: the name of the source file, for the error
    template <const u8* file>
    void* Get(u32 kind, u32 index) {
        Set* set;
        if (index == 0) {
            set = &m_first;
        } else {
            if (index >= m_sets->size()) {
                sub_001788F4(file, 0x49, 0xE0000003, 0);
                return reinterpret_cast<void*>(-1);
            }
            set = m_sets->m_begin[index];
        }
        return set->m_objects[kind];
    }

    u32 unk_0;
    Set m_first;
    u32 unk_3C[2];
    SetList* m_sets;
};

}  // namespace nex
}  // namespace nn

extern nn::nex::Unk_InstanceTable data_0066AB78;

namespace nn {
namespace nex {

template <const u8* file>
inline Unk_ProtocolHolder* GetProtocolHolder() {
    u32 index = sub_00171F48();
    Unk_Holder* holder = static_cast<Unk_Holder*>(data_0066AB78.Get<file>(13, index));
    if (holder) {
        return holder->m_object;
    }
    return 0;
}

}  // namespace nex
}  // namespace nn

#endif
