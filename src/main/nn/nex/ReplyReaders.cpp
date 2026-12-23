#include "types.h"

// The functions that read the replies of NEX's remote calls (ProtocolCalls_*.cpp put them in their
// tables): each reads one result into the place the caller gave for it, or, when it gave none, into
// one that is thrown away. Every name and every layout here is a guess from the code; the classes are
// named by their constructor's address.

typedef unsigned long long u64;

namespace nn {
namespace nex {

// The bytes of a reply. The number's bytes are put together one by one, lowest first.
class Unk_ReplyBuffer {
public:
    bool Has(u32 position, u32 size) const { return m_size - position >= size; }
    void Load(u32 position, u32* value) const {
        const u8* bytes = m_data + m_start + position;
        *value = bytes[0] | (bytes[1] << 8) | (bytes[2] << 16) | (bytes[3] << 24);
    }

    u8 unk_0[0xc];
    u8* m_data;
    u32 m_size;
    u32 unk_14;
    u32 m_start;
};

class Reader {
public:
    virtual void Unk_Virtual0();

    bool m_failed;
    Unk_ReplyBuffer* m_buffer;
    u32 m_position;
};

class Unk_ReplyContext {
public:
    void* sub_001722D0(u32 index);  // the place for a result
};

struct Unk_StringData {
    u32 unk_0[2];
};
struct Unk_ArrayA {
    u32 unk_0[3];
};
struct Unk_ArrayB {
    u32 unk_0[3];
};
struct Unk_Key {
    u32 unk_0[8];
};

extern "C" void sub_00170CD8(Reader& reader, bool& value);
extern "C" void sub_0052B8EC(Reader& reader, u64& value);
extern "C" void sub_0052B818(Reader& reader, u32& value);
extern "C" void sub_0052B888(Reader& reader, u16& value);
extern "C" void sub_00219568(Reader& reader, Unk_StringData& value);
extern "C" void sub_0052D8F4(Reader& reader, Unk_ArrayA& value);
extern "C" void sub_0052D2C8(Reader& reader, Unk_ArrayB& value);
extern "C" void sub_00178CB8(Reader& reader, Unk_Key& value);

inline void Get(Reader& reader, u64& value) { sub_0052B8EC(reader, value); }
inline void Get(Reader& reader, u32& value) { sub_0052B818(reader, value); }
inline void Get(Reader& reader, u16& value) { sub_0052B888(reader, value); }
inline void Get(Reader& reader, Unk_StringData& value) { sub_00219568(reader, value); }
inline void Get(Reader& reader, Unk_ArrayA& value) { sub_0052D8F4(reader, value); }
inline void Get(Reader& reader, Unk_ArrayB& value) { sub_0052D2C8(reader, value); }
inline void Get(Reader& reader, Unk_Key& value) { sub_00178CB8(reader, value); }

// Two forms, because the game has two: after the first, a last call can become a jump, after the
// second it cannot. The second is used by the classes read part by part (but for 0x00285768).
template <class T>
inline void ReadResult(Reader& reader, Unk_ReplyContext* context, u32 index) {
    T* result = static_cast<T*>(context->sub_001722D0(index));
    if (result) {
        T& value = *result;
        Get(reader, value);
    } else {
        T skipped[1];
        T& value = skipped[0];
        Get(reader, value);
    }
}

template <class T>
inline void ReadResultParts(Reader& reader, Unk_ReplyContext* context, u32 index) {
    T* result = static_cast<T*>(context->sub_001722D0(index));
    if (result) {
        T& value = *result;
        Get(reader, value);
        return;
    }
    T skipped[1];
    T& value = skipped[0];
    Get(reader, value);
}

inline void GetFlag(Reader& reader, bool& value) {
    Reader* from = &reader;
    sub_00170CD8(*from, value);
}

inline void ReadFlag(Reader& reader, Unk_ReplyContext* context, u32 index) {
    bool* result = static_cast<bool*>(context->sub_001722D0(index));
    if (result) {
        bool& value = *result;
        GetFlag(reader, value);
    } else {
        bool skipped;
        GetFlag(reader, skipped);
    }
}

struct Unk_PartA {
    virtual ~Unk_PartA();

    u64 unk_8;
    Unk_Key unk_10;
    Unk_Key unk_30;
};

inline bool Get(Reader& reader, Unk_PartA& value) {
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    Get(reader, value.unk_30);
    return true;
}

struct Unk_PartB {
    virtual ~Unk_PartB();

    u64 unk_8;
    u64 unk_10;
};

inline bool Get(Reader& reader, Unk_PartB& value) {
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    return true;
}

struct Unk_Result002250B4 {
    Unk_Result002250B4();
    ~Unk_Result002250B4();

    u32 unk_0[8];
};

extern "C" void sub_002655CC(Reader& reader, Unk_Result002250B4& value);
inline void Get(Reader& reader, Unk_Result002250B4& value) { sub_002655CC(reader, value); }

struct Unk_Result00254278 {
    Unk_Result00254278();
    ~Unk_Result00254278();

    u32 unk_0[46];
};

extern "C" void sub_0027D778(Reader& reader, Unk_Result00254278& value);
inline void Get(Reader& reader, Unk_Result00254278& value) { sub_0027D778(reader, value); }

struct Unk_Result0026950C {
    Unk_Result0026950C();
    ~Unk_Result0026950C();

    u32 unk_0[8];
};

extern "C" void sub_0028DB00(Reader& reader, Unk_Result0026950C& value);
inline void Get(Reader& reader, Unk_Result0026950C& value) { sub_0028DB00(reader, value); }

struct Unk_Result00264340 {
    Unk_Result00264340();
    ~Unk_Result00264340();

    u32 unk_0[12];
};

extern "C" void sub_00289E0C(Reader& reader, Unk_Result00264340& value);
inline void Get(Reader& reader, Unk_Result00264340& value) { sub_00289E0C(reader, value); }

struct Unk_Result002723A4 {
    Unk_Result002723A4();
    ~Unk_Result002723A4();

    u32 unk_0[6];
};

extern "C" void sub_00292D70(Reader& reader, Unk_Result002723A4& value);
inline void Get(Reader& reader, Unk_Result002723A4& value) { sub_00292D70(reader, value); }

struct Unk_Result0029EEA0 {
    Unk_Result0029EEA0();
    virtual ~Unk_Result0029EEA0();

    Unk_PartA unk_8;
    u64 unk_58;
};

inline bool Get(Reader& reader, Unk_Result0029EEA0& value) {
    Unk_PartA& part8 = value.unk_8;
    Get(reader, part8);
    Get(reader, value.unk_58);
    return true;
}

struct Unk_Result0029F238 {
    Unk_Result0029F238();
    ~Unk_Result0029F238();

    u32 unk_0[6];
};

extern "C" void sub_0029FEE0(Reader& reader, Unk_Result0029F238& value);
inline void Get(Reader& reader, Unk_Result0029F238& value) { sub_0029FEE0(reader, value); }

struct Unk_Result00272380 {
    Unk_Result00272380();
    virtual ~Unk_Result00272380();

    u64 unk_8;
    u64 unk_10;
    u64 unk_18;
};

inline bool Get(Reader& reader, Unk_Result00272380& value) {
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    Get(reader, value.unk_18);
    return true;
}

struct Unk_Result00269524 {
    Unk_Result00269524();
    virtual ~Unk_Result00269524();

    Unk_StringData unk_4;
    Unk_ArrayA unk_C;
    u32 unk_18;
    Unk_ArrayB unk_1C;
};

inline bool Get(Reader& reader, Unk_Result00269524& value) {
    Get(reader, value.unk_4);
    Get(reader, value.unk_C);
    Get(reader, value.unk_18);
    Get(reader, value.unk_1C);
    return true;
}

struct Unk_Result0029FD90 {
    Unk_Result0029FD90();
    virtual ~Unk_Result0029FD90();

    Unk_PartA unk_8;
    bool unk_58;
};

inline bool Get(Reader& reader, Unk_Result0029FD90& value) {
    Unk_PartA& part8 = value.unk_8;
    Get(reader, part8);
    sub_00170CD8(reader, value.unk_58);
    return true;
}

struct Unk_Result0026E5BC {
    Unk_Result0026E5BC();
    virtual ~Unk_Result0026E5BC();

    u64 unk_8;
    Unk_StringData unk_10;
    Unk_ArrayA unk_18;
    Unk_ArrayA unk_24;
    Unk_ArrayB unk_30;
};

inline bool Get(Reader& reader, Unk_Result0026E5BC& value) {
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    Get(reader, value.unk_18);
    Get(reader, value.unk_24);
    Get(reader, value.unk_30);
    return true;
}

struct Unk_Result0029EAC0 {
    Unk_Result0029EAC0();
    virtual ~Unk_Result0029EAC0();

    Unk_StringData unk_4;
    Unk_StringData unk_C;
    Unk_StringData unk_14;
    Unk_ArrayB unk_1C;
};

inline bool Get(Reader& reader, Unk_Result0029EAC0& value) {
    Get(reader, value.unk_4);
    Get(reader, value.unk_C);
    Get(reader, value.unk_14);
    Get(reader, value.unk_1C);
    return true;
}

struct Unk_Result0028A3C0 {
    Unk_Result0028A3C0();
    virtual ~Unk_Result0028A3C0();

    u32 unk_4;
    u16 unk_8;
    u64 unk_10;
};

inline bool Get(Reader& reader, Unk_Result0028A3C0& value) {
    Get(reader, value.unk_4);
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    return true;
}

struct Unk_Result0027A8E4 {
    Unk_Result0027A8E4();
    virtual ~Unk_Result0027A8E4();

    u32 unk_4;
    Unk_StringData unk_8;
    Unk_ArrayA unk_10;
    Unk_ArrayA unk_1C;
    Unk_ArrayB unk_28;
};

inline bool Get(Reader& reader, Unk_Result0027A8E4& value) {
    Get(reader, value.unk_4);
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    Get(reader, value.unk_1C);
    Get(reader, value.unk_28);
    return true;
}

struct Unk_Result002A04DC {
    Unk_Result002A04DC();
    virtual ~Unk_Result002A04DC();

    Unk_PartA unk_8;
    Unk_PartB unk_58;
};

inline bool Get(Reader& reader, Unk_Result002A04DC& value) {
    Unk_PartA& part8 = value.unk_8;
    Get(reader, part8);
    Unk_PartB& part58 = value.unk_58;
    Get(reader, part58);
    return true;
}

struct Unk_Result0027A9B0 {
    Unk_Result0027A9B0();
    virtual ~Unk_Result0027A9B0();

    u32 unk_4;
    Unk_StringData unk_8;
    Unk_ArrayA unk_10;
    Unk_ArrayA unk_1C;
    Unk_ArrayB unk_28;
};

inline bool Get(Reader& reader, Unk_Result0027A9B0& value) {
    Get(reader, value.unk_4);
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    Get(reader, value.unk_1C);
    Get(reader, value.unk_28);
    return true;
}

struct Unk_Result001C1770 {
    Unk_Result001C1770();
    virtual ~Unk_Result001C1770();

    u64 unk_8;
    u64 unk_10;
};

inline bool Get(Reader& reader, Unk_Result001C1770& value) {
    Get(reader, value.unk_8);
    Get(reader, value.unk_10);
    return true;
}

struct Unk_Result001191FC {
    Unk_Result001191FC();

    u32 unk_0[3];
};

extern "C" void sub_00228CFC(Reader& reader, Unk_Result001191FC& value);
inline void Get(Reader& reader, Unk_Result001191FC& value) { sub_00228CFC(reader, value); }

// A number that is read in place, not by a function of its own.
inline void ReadNumber(Reader* from, u32* to) {
    Reader& reader = *from;
    u32& value = *to;
    if (reader.m_buffer->Has(reader.m_position, sizeof(u32))) {
        reader.m_buffer->Load(reader.m_position, &value);
        reader.m_position += sizeof(u32);
        return;
    }
    reader.m_failed = true;
    value = 0;
}

//! 0x00278754 sub_00278754
extern "C" void sub_00278754(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result002250B4>(reader, context, 0);
}

//! 0x0027FF80 sub_0027FF80
extern "C" void sub_0027FF80(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result00254278>(reader, context, 0);
}

//! 0x00271034 sub_00271034
extern "C" void sub_00271034(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result00264340>(reader, context, 0);
}

//! 0x002810B8 sub_002810B8
extern "C" void sub_002810B8(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result0026950C>(reader, context, 0);
}

//! 0x00282290 sub_00282290
extern "C" void sub_00282290(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result0026950C>(reader, context, 0);
}

//! 0x00283668 sub_00283668
extern "C" void sub_00283668(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result002723A4>(reader, context, 0);
}

//! 0x002836E0 sub_002836E0 set=fpreg
extern "C" void sub_002836E0(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0029EEA0>(reader, context, 0);
}

//! 0x0028416C sub_0028416C
extern "C" void sub_0028416C(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result0029F238>(reader, context, 0);
}

//! 0x002848B4 sub_002848B4 set=fpreg
extern "C" void sub_002848B4(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result00272380>(reader, context, 0);
}

//! 0x002856A0 sub_002856A0 set=fpreg
extern "C" void sub_002856A0(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result00269524>(reader, context, 0);
}

//! 0x00285768 sub_00285768 set=fpreg
extern "C" void sub_00285768(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result0029FD90>(reader, context, 0);
}

//! 0x00285C54 sub_00285C54
extern "C" void sub_00285C54(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0026E5BC>(reader, context, 0);
}

//! 0x00285E7C sub_00285E7C set=fpreg
extern "C" void sub_00285E7C(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0029EAC0>(reader, context, 0);
}

//! 0x00285F44 sub_00285F44 set=fpreg
extern "C" void sub_00285F44(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0028A3C0>(reader, context, 0);
}

//! 0x00285FF4 sub_00285FF4 set=fpreg
extern "C" void sub_00285FF4(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result00269524>(reader, context, 0);
}

//! 0x00286840 sub_00286840
extern "C" void sub_00286840(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0027A8E4>(reader, context, 0);
}

//! 0x00286920 sub_00286920 set=fpreg
extern "C" void sub_00286920(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result002A04DC>(reader, context, 0);
}

//! 0x00286A10 sub_00286A10
extern "C" void sub_00286A10(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0027A9B0>(reader, context, 0);
}

//! 0x00286DB4 sub_00286DB4 set=fpreg
extern "C" void sub_00286DB4(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result0029EEA0>(reader, context, 0);
}

//! 0x00286E84 sub_00286E84
extern "C" void sub_00286E84(Reader& reader, Unk_ReplyContext* context) {
    ReadResultParts<Unk_Result001C1770>(reader, context, 0);
}

//! 0x0028FB90 sub_0028FB90
extern "C" void sub_0028FB90(Reader& reader, Unk_ReplyContext* context) {
    ReadFlag(reader, context, 0);
}

//! 0x00294A5C sub_00294A5C
extern "C" void sub_00294A5C(Reader& reader, Unk_ReplyContext* context) {
    ReadFlag(reader, context, 0);
}

//! 0x0029AE00 sub_0029AE00
extern "C" void sub_0029AE00(Reader& reader, Unk_ReplyContext* context) {
    ReadResult<Unk_Result001191FC>(reader, context, 0);
}

//! 0x0029AE64 sub_0029AE64
extern "C" void sub_0029AE64(Reader& reader, Unk_ReplyContext* context) {
    ReadFlag(reader, context, 0);
}

//! 0x0029B014 sub_0029B014
extern "C" void sub_0029B014(Reader& reader, Unk_ReplyContext* context) {
    u32* result = static_cast<u32*>(context->sub_001722D0(0));
    if (result) {
        u32& value = *result;
        ReadNumber(&reader, &value);
    } else {
        u32 skipped[1];
        u32& value = skipped[0];
        ReadNumber(&reader, &value);
    }
}

}  // namespace nex
}  // namespace nn
