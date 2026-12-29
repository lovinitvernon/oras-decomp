// file: src/main/unsorted/sub_0026213C__0x0026213C.cpp
#include "types.h"
#include <string.h>

// Buffer, ByteStream, String and StationURL are the game's names; every other name and the fields are guesses.
extern "C" void* sub_00184910(u32 size);
extern "C" u16 sub_0018CCFC(void* url);

struct Unk_Object {
    static void* operator new(u32 size) throw() { return sub_00184910(size); }
    static void* operator new(u32, void* memory) throw() { return memory; }
    static void operator delete(void* p);
};
struct Unk_Buffer : Unk_Object {
    virtual void vf0();
    virtual void vf1();
    s32 m_count;
    u8 m_done;
    u32 m_data;
    u32 m_size;
    u32 unk_14;
    u32 m_start;
    u32 unk_1C;

// the address of the first byte in use
    u32 Data() const { return m_start + m_data; }
};
struct t_00173254 : Unk_Buffer {
    t_00173254();
};
struct t_0018627C {
    ~t_0018627C();
    void* unk_0;
    void* unk_4;
};
struct t_00186220 : t_0018627C {
    t_00186220(const wchar_t* value);
};
struct t_0017328C {
    ~t_0017328C();
    void* unk_0;
    s32 m_count;
    u8 m_done;
    u8* m_data;
    u32 m_size;
    u32 unk_14;
    u32 m_start;
    u32 unk_1C;
    const u8* Data() const { return m_data + m_start; }
};
struct t_002A2114 : t_0017328C {
    t_002A2114(const t_0018627C& text);
};
extern "C" void sub_001797F0(Unk_Buffer* to, const void* data, u32 size, u32 at);

// the stream's destructor, known by its address
struct t_00170C48 {
    ~t_00170C48();
};
namespace nn {
namespace nex {
class ByteStream : public t_00170C48 {
public:
    ByteStream() {
        m_buffer = new t_00173254();
        Rewind(0);
    }
    void Rewind(u32 at) {
        m_mode = 0;
        m_at = at;
    }
    virtual void vf0();
    virtual void vf1();
    u8 m_mode;
    Unk_Buffer* m_buffer;
    u32 m_at;
};
}
}

extern "C" void sub_0017E7D8(void* url, u32 ready);
struct Unk_NetSettings {
    u8 pad_0[0x32];
    u16 port;
    u8 pad_34[0x118];
    u32 probes;
};
struct t_0017F1A4 { t_0017F1A4(); u32 unk_0[7]; };
struct t_0017F108 { t_0017F108(); u32 unk_0[7]; };
extern "C" void sub_002053D0(void* url, void* text);
static inline u16 Swap(u32 value) {
    return static_cast<u16>((__rev(value) >> 16) | (__rev(value) << 16));
}
struct Unk_AddressData {
    explicit Unk_AddressData(u8 kind) {
        memset(this, 0, sizeof(*this));
        family = kind;
    }
    u8 unk_0;
    u8 family;
    u16 port;
    u32 host;
};
class t_005D50D8 : public Unk_Object {
public:
    t_005D50D8() : m_data(2) {}
    virtual void vf0();
    void SetPort(u16 port) { m_data.port = Swap(port); }
    Unk_AddressData m_data;
    u8 pad_C[0x14];
};
namespace nn { namespace nex {
class StationURL {
public:
    StationURL(const t_0018627C& text) : unk_60(0), m_ready(0), m_edited(1), unk_66(0) {
        m_address = new t_005D50D8();
        sub_002053D0(this, text.unk_4);
    }
    virtual ~StationURL();
    t_005D50D8* m_address;
    u8 m_kind;
    t_0017F1A4 m_params;
    t_0017F108 m_texts;
    t_0017F108 m_others;
    u32 unk_60;
    u8 m_ready;
    u8 m_edited;
    u8 unk_66;

    void Prepare() {
        
        if (m_ready == 0) {
            sub_0017E7D8(this, m_ready);
        }
    }
    void SetEdited(u8 edited) { m_edited = edited; }
    void SetPort(const Unk_NetSettings* settings) {
        u16 port = settings->port;
        sub_0018CCFC(this);
        m_address->SetPort(port);
        SetEdited(0);
    }
    void SetKind(const u8& kind) {
        Prepare();
        Store(kind);
    }
    void Store(u8 kind) {
        m_kind = kind;
        SetEdited(0);
    }
    t_005D50D8* Address() {
        Prepare();
        return m_address;
    }
};
} }
struct Unk_Result { u32 unk_0[4]; };
struct Unk_Place { u32 unk_0; const wchar_t* m_url; };
class Unk_Relay {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual Unk_Result vf14(nn::nex::StationURL* url, Unk_Buffer* data);
    u8 pad_4[0x110];
    Unk_Place** m_place;
};
struct Unk_Core { u8 pad_0[0xA0]; Unk_Relay* m_relay; };
extern "C" Unk_Core* sub_0018BF44();
extern "C" Unk_NetSettings data_006124E0;

//! 0x0026213C sub_0026213C set=fpreg
static bool Before(u32 at, const u32* count) {
    u32 probes = *count;
    return at < probes;
}
static s32 Add(s32* count, s32 by) {
    s32 old;
    s32 now;
    do {
        old = __ldrex(count);
        now = old + by;
    } while (__strex(now, count) != 0);
    return now;
}
static bool Finish(Unk_Buffer* buffer) {
    if (Add(&buffer->m_count, -1) != 0) {
        return false;
    }
    u8 done = buffer->m_done;
    if (done != 0) {
        return false;
    }
    done = 1;
    buffer->m_done = done;
    return true;
}
static void Release(Unk_Buffer* buffer) {
    if (Finish(buffer)) {
        buffer->vf1();
    }
}
static void Append(nn::nex::ByteStream& to, const t_0017328C& from) {
    const u8* data = from.Data();
    u32 size = from.m_size;
    sub_001797F0(to.m_buffer, data, size, 0xFFFFFFFF);
}
static Unk_Relay* GetRelay() {
    Unk_Core* core = sub_0018BF44();
    if (core == 0) {
        return 0;
    }
    return core->m_relay;
}
static Unk_Buffer* MakeBuffer() {
    return new t_00173254();
}
extern "C" void sub_0026213C() {
    nn::nex::StationURL url(t_00186220((*GetRelay()->m_place)->m_url));
    url.SetPort(&data_006124E0);
    url.SetKind(3);
    Unk_Buffer* buffer = MakeBuffer();
    nn::nex::ByteStream stream;
    Append(stream, t_002A2114(t_00186220(L"Dummy")));
    sub_001797F0(buffer, stream.m_buffer, stream.m_buffer->m_size, 0xFFFFFFFF);
    for (u32 i = 0; Before(i, &data_006124E0.probes); i++) {
        GetRelay()->vf14(&url, buffer);
    }
    Release(buffer);
}
