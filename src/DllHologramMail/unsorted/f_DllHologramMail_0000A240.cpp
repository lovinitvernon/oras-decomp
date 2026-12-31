// file: src/main/unsorted/_ZN3app12hologrammail4boss18NetworkBossUpdater4vf12EPK14Unk_BossHeaderjPv__DllHologramMail_0x0000A240.cpp
#include "types.h"
// Every type, field and helper name here is a guess unless the game names it; the offsets and calls are the game's.
//! DllHologramMail:0x0000A240 _ZN3app12hologrammail4boss18NetworkBossUpdater4vf12EPK14Unk_BossHeaderjPv set=fpreg
struct Unk_BossHeader {
    u8 pad_0[0x14];
    u32 m_id;
};
struct Unk_BossMail {
    u8 pad_0[0x80E8];
};
struct Unk_BossMails {
    u32 m_count;
    Unk_BossMail m_mails[1];
};
struct Unk_BossSystem {
    u8 pad_0[0x88];
    u32 m_messages;
};
struct Unk_BossHeaps {
    u8 pad_0[8];
    void* m_heap;
};
extern "C" {
void* f_DllHologramMail_000001A8(u32 size, void* heap);
void f_DllHologramMail_00000C50(Unk_BossMail* mail, void* out);
bool f_DllHologramMail_00000C48(Unk_BossMail* mail);
bool f_DllHologramMail_00000C58(void* saves, void* mail);
void f_DllHologramMail_00000328(void* memory);
bool f_DllHologramMail_00000CA8(u32 file, void* listener, u32 a2);
void f_DllHologramMail_0000658C(u32 messages, u32 id);
void f_DllHologramMail_00000918(void* saves);
}
namespace app {
namespace hologrammail {
namespace boss {
class NetworkBossUpdater {
public:
    virtual ~NetworkBossUpdater();
    virtual u32 vf12(const Unk_BossHeader* header, u32 size, void* data);
    bool Retry() { return !m_isLast && f_DllHologramMail_00000CA8(m_file, &unk_8, 0x10); }
    void Fail() {
        if (Retry()) {
            f_DllHologramMail_0000658C(m_system->m_messages, 0x26);
            m_state = 0xC;
        } else {
            f_DllHologramMail_0000658C(m_system->m_messages, 0x1A);
            m_state = 0xA;
        }
    }
    u32 unk_4;
    u32 unk_8[3];
    u32 m_file;
    u8 pad_18[8];
    Unk_BossSystem* m_system;
    Unk_BossHeaps* m_heaps;
    u8 m_state;
    u8 m_isLast;
    u8 pad_2A[0x112];
    u32 m_id;
    void* m_saves;
};
u32 NetworkBossUpdater::vf12(const Unk_BossHeader* header, u32 size, void* data) {
    if (header != 0 && header->m_id == m_id) {
        u32 count = 0;
        if (size == sizeof(Unk_BossMail)) {
            Unk_BossMail* mail = static_cast<Unk_BossMail*>(data);
            void* buffer = f_DllHologramMail_000001A8(0x80E4, m_heaps->m_heap);
            f_DllHologramMail_00000C50(mail, buffer);
            if (!f_DllHologramMail_00000C48(mail) && f_DllHologramMail_00000C58(m_saves, buffer)) {
                count = 1;
            }
            if (buffer != 0) {
                f_DllHologramMail_00000328(buffer);
            }
        } else if (size % sizeof(Unk_BossMail) == 4) {
            Unk_BossMails* mails = static_cast<Unk_BossMails*>(data);
            u32 all = mails->m_count;
            Unk_BossMail* first = mails->m_mails;
            void* buffer = f_DllHologramMail_000001A8(0x80E4, m_heaps->m_heap);
            for (u32 i = 0; i < all; i++) {
                Unk_BossMail* mail = &first[i];
                f_DllHologramMail_00000C50(mail, buffer);
                if (!f_DllHologramMail_00000C48(mail) && f_DllHologramMail_00000C58(m_saves, buffer)) {
                    count++;
                }
            }
            if (buffer != 0) {
                f_DllHologramMail_00000328(buffer);
            }
        }
        if (count != 0) {
            if (Retry()) {
                f_DllHologramMail_0000658C(m_system->m_messages, 0x26);
                m_state = 0xD;
            } else {
                f_DllHologramMail_00000918(m_saves);
                m_state = 7;
                f_DllHologramMail_0000658C(m_system->m_messages, 0x29);
            }
        } else {
            Fail();
        }
        return 1;
    }
    Fail();
    return 1;
}
}
}
}
