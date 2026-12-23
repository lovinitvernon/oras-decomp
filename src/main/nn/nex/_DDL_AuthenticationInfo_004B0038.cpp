#include "types.h"

// Writes the structure to a message. The class names and the slot are from the game's type information;
// every other name and the fields are guesses.

namespace nn {
namespace nex {

class Message;
class Data;

extern "C" void sub_0014EA9C(Message* message, const Data* value);  // empty (the linker removed the call)

class String {
public:
    ~String();

private:
    u32 unk_0;
};

void sub_0021936C(Message* message, const String* value);
void sub_001797E4(Message* message, const void* value, u32 size);

class Data {
public:
    virtual ~Data();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(Message* message);
    virtual void vf6(Message* message);
};

class _DDL_AuthenticationInfo : public Data {
public:
    virtual ~_DDL_AuthenticationInfo();
    virtual void vf6(Message* message);

private:
    String m_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u32 unk_14;
};

//! 0x004B0038 _ZN2nn3nex23_DDL_AuthenticationInfo3vf6EPNS0_7MessageE
void _DDL_AuthenticationInfo::vf6(Message* message) {
    sub_0014EA9C(message, this);
    sub_0021936C(message, &m_4);
    sub_001797E4(message, &unk_C, 4);
    sub_001797E4(message, &unk_10, 1);
    sub_001797E4(message, &unk_14, 4);
}

}  // namespace nex
}  // namespace nn
