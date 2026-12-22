#ifndef NN_NEX_PROTOCOLCALLS_H
#define NN_NEX_PROTOCOLCALLS_H

// What the remote calls of NEX's client protocols share (src/main/nn/nex/ProtocolCalls_*.cpp): each
// call locks NEX's core, writes a request into a message, notes where the results go, registers the
// function that reads the reply, and sends the message.
//
// ByteStream, Message and the lock (nn::nex::ScopedCS) are classes of the game's type information,
// cut down to what the calls use. Every other name, and every layout, is a guess from the calls.

#include "types.h"

typedef unsigned long long u64;
typedef void (*Unk_ReplyReader)();

extern "C" void* sub_0017F058();  // the holder of NEX's core object
extern "C" void* sub_00163F24();  // the core object itself

// The lock that members hold while they run. Its name is made up from its vtable's address.
struct Unk_main_vtable_005DAC48 {
    explicit Unk_main_vtable_005DAC48(void* mutex);  // 0x001736A0
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();

    bool m_held;
    void* m_mutex;
};

namespace nn {
namespace nex {

struct Unk_Core {
    u8 unk_0[0x58];
    u32 m_mutex;
};

struct Unk_CoreHolder {
    u8 unk_0[0xc];
    Unk_Core* m_core;
};

inline Unk_Core* GetCore() {
    Unk_CoreHolder* holder = static_cast<Unk_CoreHolder*>(sub_0017F058());
    if (holder) {
        return holder->m_core;
    }
    return 0;
}

inline Unk_Core* GetCoreDirect() {
    return static_cast<Unk_Core*>(sub_00163F24());
}

// What the caller waits on.
struct Unk_CallContext {
    bool sub_00170D2C();              // gives the call its number
    void sub_0016239C(void* result);  // adds a place for a result

    u8 unk_0[0x44];
    u32 m_callId;
};

class ByteStream {
public:
    ByteStream();
    virtual ~ByteStream();
    void sub_001797E4(const void* data, u32 size);  // appends
    void sub_001735B0(bool request, u16 protocol);

    void Append(const void* data, u32 size) { sub_001797E4(data, size); }

    template <class T>
    void Write(T value) {
        Append(&value, sizeof(T));
    }

    u8 unk_4[0x3c];
};

class Message : public ByteStream {
public:
    Message();  // 0x00163BB8
    virtual ~Message();
    void sub_001735A0(u16 protocol, bool request);
    bool sub_00163EE8(Unk_CallContext* context);
    void sub_00163ED0(u32 method);

    // What 0x00163EE8 does, where the game has it inline.
    bool Begin(Unk_CallContext* context) {
        if (!context->sub_00170D2C()) {
            return false;
        }
        Write<u32>(context->m_callId);
        return true;
    }
};

class Unk_ProtocolClient {
public:
    bool sub_0016ACB8(u32 flags) const;
    bool HasFlag(u32 flag) const { return (m_flags & flag) != 0; }
    bool sub_00161244(Unk_CallContext* context, Message* message);  // sends

    u8 unk_0[0x20];
    u16 m_id;
    u8 unk_22[0xa];
    u32 m_flags;
    u8 unk_30[4];
    bool unk_34;
};

// How a value is written. The calls match only with a template here, not with an overload per type.
template <class T>
inline Message& operator<<(Message& message, const T& value) {
    Put(message, value);
    return message;
}

inline void Put(Message& message, const u8& value) { message.sub_001797E4(&value, 1); }
inline void Put(Message& message, const u16& value) { message.sub_001797E4(&value, 2); }
inline void Put(Message& message, const u32& value) { message.sub_001797E4(&value, 4); }
inline void Put(Message& message, const u64& value) { message.sub_001797E4(&value, 8); }

struct Unk_String;  // 8 bytes
extern "C" void sub_0021936C(Message& message, const Unk_String& value);
extern "C" void sub_00160984(Message& message, const bool& value);
struct Unk_Buffer;  // 0x20 bytes
extern "C" void sub_001611F4(Message& message, const Unk_Buffer& value);

template <class T>
struct Unk_Array {
    u32 size() const { return m_end - m_begin; }

    T* m_begin;
    T* m_end;
    T* m_limit;
};

template <class T>
inline void Put(Message& message, const Unk_Array<T>& array) {
    u32 size = array.size();
    message.sub_001797E4(&size, 4);
    const T* end = array.m_end;
    for (const T* it = array.m_begin; it != end; ++it) {
        message << *it;
    }
}

struct Unk_ListItem;
extern "C" void sub_00251604(Message& message, const Unk_ListItem& value);

struct Unk_ListNode {
    Unk_ListNode* m_next;
    Unk_ListNode* m_prev;
    u32 m_item[1];
};

struct Unk_List {
    u8 unk_0[0x10];
    Unk_ListNode* m_head;
    u32 m_size;
};

inline void Put(Message& message, const Unk_List& list) {
    u32 size = list.m_size;
    message.sub_001797E4(&size, 4);
    const Unk_ListNode* end = list.m_head;
    for (const Unk_ListNode* it = end->m_next; it != end; it = it->m_next) {
        sub_00251604(message, reinterpret_cast<const Unk_ListItem&>(it->m_item));
    }
}

// An object whose class is only known when the game runs: the factory writes it.
struct Unk_Object;
struct Unk_ObjectHolder {
    u32 unk_0;
    Unk_Object* m_object;
};

class Unk_ObjectFactory {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void Write(Message* message, Unk_Object* object);
};
}  // namespace nex
}  // namespace nn

#endif
