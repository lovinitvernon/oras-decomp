#include "types.h"

// The class name and the slot are from the game's type information; the other names are guesses.

void sub_00300CDC(void* destination, const void* source, u32 size);

namespace nn {
namespace pia {
namespace local {

class UdsNode {
public:
    u32 vf15(const void* data, u32 size);

    void sub_002C0E54(u8* packet);
    u32 sub_002BBF58(const void* data, u32 size);

private:
    u8 pad_0[0x2940];
    u8* m_packet;
    u8 pad_2944[9];
    bool m_294D;
};

// Sends the data, in a packet with 0x10 bytes before it if the flag says so.
//! 0x002C07EC _ZN2nn3pia5local7UdsNode4vf15EPKvj
u32 UdsNode::vf15(const void* data, u32 size) {
    if (size > 0xB8) {
        return 0xE0E14826;
    }
    if (m_294D) {
        if (!data) {
            return 0xE0E14826;
        }
        sub_002C0E54(m_packet);
        sub_00300CDC(m_packet + 0x10, data, size);
        return sub_002BBF58(m_packet, size + 0x10);
    }
    return sub_002BBF58(data, size);
}

}  // namespace local
}  // namespace pia
}  // namespace nn
