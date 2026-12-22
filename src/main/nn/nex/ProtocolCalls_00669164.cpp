#include "nn/nex/ProtocolCalls.h"

// The calls of one NEX client protocol, the one whose reply readers are in the table at 0x00669164.
// The names, the parameter structures and which class each belongs to are guesses from the code.
// set=fpreg: docs/decisions/0010; with the default set the functions marked so differ.

extern "C" Unk_ReplyReader data_00669164[];

extern "C" void sub_00285FF4();
extern "C" void sub_00286840();
extern "C" void sub_00286DAC();
extern "C" void sub_00283268();
extern "C" void sub_00283D6C();
extern "C" void sub_0027FF80();
extern "C" void sub_00280564();
extern "C" void sub_00286A10();
extern "C" void sub_00286DB0();
extern "C" void sub_00283668();
extern "C" void sub_00285E7C();
extern "C" void sub_00287A90();
extern "C" void sub_00282290();
extern "C" void sub_002810B8();
extern "C" void sub_002815F0();
extern "C" void sub_00282DB4();
extern "C" void sub_0028326C();
extern "C" void sub_00285838();
extern "C" void sub_002847A8();
extern "C" void sub_00282DB8();
extern "C" void sub_00285C54();
extern "C" void sub_002856A0();
extern "C" void sub_00285E78();
extern "C" void sub_0028769C();
extern "C" void sub_00285F44();
extern "C" void sub_002860C4();
extern "C" void sub_0028569C();
extern "C" void sub_002860BC();
extern "C" void sub_002860BC();
extern "C" void sub_00287E68();
extern "C" void sub_002848B4();
extern "C" void sub_002860C0();
extern "C" void sub_002815EC();
extern "C" void sub_00286E84();
extern "C" void sub_002841E4();
extern "C" void sub_00286920();
extern "C" void sub_002836E0();
extern "C" void sub_00286DB4();
extern "C" void sub_00285768();
extern "C" void sub_00284168();
extern "C" void sub_0028426C();
extern "C" void sub_002829B8();
extern "C" void sub_00283264();
extern "C" void sub_00283970();
extern "C" void sub_0028416C();
extern "C" void sub_00284964();
extern "C" void sub_002854A8();
extern "C" void sub_00286F1C();

namespace nn {
namespace nex {

struct Unk_Part00290108;
extern "C" void sub_00290108(Message& message, const Unk_Part00290108& value);
inline void Put(Message& message, const Unk_Part00290108& value) { sub_00290108(message, value); }

struct Unk_Part00297E8C;
extern "C" void sub_00297E8C(Message& message, const Unk_Part00297E8C& value);
inline void Put(Message& message, const Unk_Part00297E8C& value) { sub_00297E8C(message, value); }

struct Unk_Part0029A550;
extern "C" void sub_0029A550(Message& message, const Unk_Part0029A550& value);
inline void Put(Message& message, const Unk_Part0029A550& value) { sub_0029A550(message, value); }

struct Unk_Part0029DF84;
extern "C" void sub_0029DF84(Message& message, const Unk_Part0029DF84& value);
inline void Put(Message& message, const Unk_Part0029DF84& value) { sub_0029DF84(message, value); }

// These two write themselves: 0x002837B0 matches only so.
struct Unk_Part27DF48 {
    virtual ~Unk_Part27DF48();

    void Write(Message* message) const {
        message->sub_001797E4(&unk_4, 4);
        message->sub_001797E4(&unk_8, 2);
    }

    u32 unk_4;
    u16 unk_8;
};

struct Unk_Param27DF48 {
    virtual ~Unk_Param27DF48();

    void Write(Message* message) const {
        message->sub_001797E4(&unk_8, 8);
        unk_10.Write(message);
        message->sub_001797E4(&unk_1C, 1);
        message->sub_001797E4(&unk_20, 8);
    }

    u64 unk_8;
    Unk_Part27DF48 unk_10;
    u8 unk_1C;
    u64 unk_20;
};

inline void Put(Message& message, const Unk_Param27DF48& value) {
    value.Write(&message);
}

struct Unk_Element27F428 {
    virtual ~Unk_Element27F428();

    u64 unk_8;
    u64 unk_10;
};

inline void Put(Message& message, const Unk_Element27F428& value) {
    ByteStream& stream = message;
    stream.sub_001797E4(&value.unk_8, 8);
    stream.sub_001797E4(&value.unk_10, 8);
}

struct Unk_Param280E2C {
    virtual ~Unk_Param280E2C();

    Unk_Array<u32> unk_4;
};

inline void Put(Message& message, const Unk_Param280E2C& value) {
    message << value.unk_4;
}

struct Unk_Part27DDE0 {
    virtual ~Unk_Part27DDE0();

    u32 unk_4;
    u16 unk_8;
};

inline void Put(Message& message, const Unk_Part27DDE0& value) {
    message.sub_001797E4(&value.unk_4, 4);
    message.sub_001797E4(&value.unk_8, 2);
}

struct Unk_Param27DDE0 {
    virtual ~Unk_Param27DDE0();

    u64 unk_8;
    Unk_Part27DDE0 unk_10;
    u8 unk_1C;
    u64 unk_20;
};

inline void Put(Message& message, const Unk_Param27DDE0& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message << value.unk_10;
    message.sub_001797E4(&value.unk_1C, 1);
    message.sub_001797E4(&value.unk_20, 8);
}

struct Unk_Param27E110 {
    virtual ~Unk_Param27E110();

    u64 unk_8;
    u8 unk_10;
};

inline void Put(Message& message, const Unk_Param27E110& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 1);
}

struct Unk_Param27E4E8 {
    virtual ~Unk_Param27E4E8();

    u32 unk_4;
    u64 unk_8;
};

inline void Put(Message& message, const Unk_Param27E4E8& value) {
    message.sub_001797E4(&value.unk_4, 4);
    message.sub_001797E4(&value.unk_8, 8);
}

struct Unk_Param27E950 {
    virtual ~Unk_Param27E950();

    u64 unk_8;
    u32 unk_10;
    u64 unk_18;
};

inline void Put(Message& message, const Unk_Param27E950& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 4);
    message.sub_001797E4(&value.unk_18, 8);
}

struct Unk_Param27EC48 {
    virtual ~Unk_Param27EC48();

    u64 unk_8;
    u64 unk_10;
};

inline void Put(Message& message, const Unk_Param27EC48& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 8);
}

struct Unk_Part27F008 {
    virtual ~Unk_Part27F008();

    u64 unk_8;
    u32 unk_10;
};

inline void Put(Message& message, const Unk_Part27F008& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 4);
}

struct Unk_Param27F008 {
    virtual ~Unk_Param27F008();

    Unk_Part27F008 unk_8;
    Unk_Param27EC48 unk_20;
    Unk_Param27EC48 unk_38;
    u16 unk_50;
    u32 unk_54[8];
    u32 unk_74[8];
    u32 unk_94[8];
    bool unk_B4;
};

inline void Put(Message& message, const Unk_Param27F008& value) {
    message << value.unk_8;
    message << value.unk_20;
    message << value.unk_38;
    message.sub_001797E4(&value.unk_50, 2);
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_54));
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_74));
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_94));
    sub_00160984(message, value.unk_B4);
}

struct Unk_Param27F5C4 {
    virtual ~Unk_Param27F5C4();

    Unk_Param27EC48 unk_8;
    u8 unk_20;
};

inline void Put(Message& message, const Unk_Param27F5C4& value) {
    message << value.unk_8;
    message.sub_001797E4(&value.unk_20, 1);
}

struct Unk_Param27F904 {
    virtual ~Unk_Param27F904();

    Unk_Param27EC48 unk_8;
    u16 unk_20;
    u32 unk_24[8];
    u32 unk_44[8];
    u32 unk_64[8];
};

inline void Put(Message& message, const Unk_Param27F904& value) {
    message << value.unk_8;
    message.sub_001797E4(&value.unk_20, 2);
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_24));
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_44));
    sub_001611F4(message, reinterpret_cast<const Unk_Buffer&>(value.unk_64));
}

struct Unk_Param2803FC {
    virtual ~Unk_Param2803FC();

    u64 unk_8;
    u32 unk_10;
    Unk_Part27DDE0 unk_14;
    u64 unk_20;
};

inline void Put(Message& message, const Unk_Param2803FC& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 4);
    message << value.unk_14;
    message.sub_001797E4(&value.unk_20, 8);
}

struct Unk_Param280CEC {
    virtual ~Unk_Param280CEC();

    Unk_Param27EC48 unk_8;
};

inline void Put(Message& message, const Unk_Param280CEC& value) {
    message << value.unk_8;
}

struct Unk_Param281138 {
    virtual ~Unk_Param281138();

    u64 unk_8;
    bool unk_10;
};

inline void Put(Message& message, const Unk_Param281138& value) {
    message.sub_001797E4(&value.unk_8, 8);
    sub_00160984(message, value.unk_10);
}

struct Unk_Param281258 {
    virtual ~Unk_Param281258();

    u32 unk_4[2];
};

inline void Put(Message& message, const Unk_Param281258& value) {
    sub_0021936C(message, reinterpret_cast<const Unk_String&>(value.unk_4));
}

struct Unk_Param2814B8 {
    virtual ~Unk_Param2814B8();

    u32 unk_4;
    u32 unk_8;
};

inline void Put(Message& message, const Unk_Param2814B8& value) {
    message.sub_001797E4(&value.unk_4, 4);
    message.sub_001797E4(&value.unk_8, 4);
}

struct Unk_Param282710 {
    virtual ~Unk_Param282710();

    Unk_Part27F008 unk_8;
    Unk_Param27EC48 unk_20;
};

inline void Put(Message& message, const Unk_Param282710& value) {
    message << value.unk_8;
    message << value.unk_20;
}

struct Unk_Param282DC4 {
    virtual ~Unk_Param282DC4();

    u32 unk_4;
    bool unk_8;
};

inline void Put(Message& message, const Unk_Param282DC4& value) {
    message.sub_001797E4(&value.unk_4, 4);
    sub_00160984(message, value.unk_8);
}

struct Unk_Param282EE4 {
    virtual ~Unk_Param282EE4();

    u64 unk_8;
    u32 unk_10;
    bool unk_14;
};

inline void Put(Message& message, const Unk_Param282EE4& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 4);
    sub_00160984(message, value.unk_14);
}

struct Unk_Param285D34 {
    virtual ~Unk_Param285D34();

    u64 unk_8;
    u16 unk_10;
};

inline void Put(Message& message, const Unk_Param285D34& value) {
    message.sub_001797E4(&value.unk_8, 8);
    message.sub_001797E4(&value.unk_10, 2);
}

struct Unk_Part0052F57C;
extern "C" void sub_0052F57C(Message& message, const Unk_Part0052F57C& value);

struct Unk_StringData {
    u32 unk_0[2];
};

inline void WriteStrings(Message* message, const Unk_Array<Unk_StringData>* array) {
    const Unk_Array<Unk_StringData>& strings = *array;
    u32 size = strings.size();
    message->sub_001797E4(&size, 4);
    const Unk_StringData* end = strings.m_end;
    for (const Unk_StringData* it = strings.m_begin; it != end; ++it) {
        sub_0021936C(*message, reinterpret_cast<const Unk_String&>(*it));
    }
}

struct Unk_Param27EA84 {
    virtual ~Unk_Param27EA84();

    void Write(Message* message) const {
        message->sub_001797E4(&unk_8, 8);
        message->sub_001797E4(&unk_10, 4);
        sub_0021936C(*message, reinterpret_cast<const Unk_String&>(unk_14));
        sub_0052F57C(*message, reinterpret_cast<const Unk_Part0052F57C&>(unk_1C));
        sub_0052F57C(*message, reinterpret_cast<const Unk_Part0052F57C&>(unk_30));
        message->sub_001797E4(&unk_44, 2);
        sub_001611F4(*message, reinterpret_cast<const Unk_Buffer&>(unk_48));
        WriteStrings(message, &unk_68);
        message->sub_001797E4(&unk_78, 8);
    }

    u64 unk_8;
    u32 unk_10;
    Unk_StringData unk_14;
    u32 unk_1C[5];
    u32 unk_30[5];
    u16 unk_44;
    u32 unk_48[8];
    Unk_Array<Unk_StringData> unk_68;
    u64 unk_78;
};

inline void Put(Message& message, const Unk_Array<Unk_Param27EA84>& array) {
    u32 size = array.size();
    message.sub_001797E4(&size, 4);
    const Unk_Param27EA84* end = array.m_end;
    for (const Unk_Param27EA84* it = array.m_begin; it != end; ++it) {
        it->Write(&message);
    }
}

inline void Put(Message& message, const Unk_Array<Unk_Param27DF48>& array) {
    u32 size = array.size();
    message.sub_001797E4(&size, 4);
    const Unk_Param27DF48* end = array.m_end;
    for (const Unk_Param27DF48* it = array.m_begin; it != end; ++it) {
        it->Write(&message);
    }
}

struct Unk_Data297E8C {
    u32 unk_0[62];
};

inline void Put(Message& message, const Unk_Data297E8C& value) {
    sub_00297E8C(message, reinterpret_cast<const Unk_Part00297E8C&>(value));
}

inline void WriteIds(Message& message, const Unk_Array<u64>& ids) {
    const u64* begin = ids.m_begin;
    u32 size = ids.m_end - begin;
    message.sub_001797E4(&size, 4);
    const u64* end = ids.m_end;
    for (const u64* it = ids.m_begin; it != end; ++it) {
        message.sub_001797E4(it, 8);
    }
}

struct Unk_Param27FE18 {
    virtual ~Unk_Param27FE18();

    void Write(Message* message) const {
        const Unk_Array<u64>& ids = unk_4;
        u32 size = ids.size();
        message->sub_001797E4(&size, 4);
        const u64* end = ids.m_end;
        for (const u64* it = ids.m_begin; it != end; ++it) {
            message->sub_001797E4(it, 8);
        }
    }

    Unk_Array<u64> unk_4;
};

struct Unk_Part00250A3C;
extern "C" void sub_00250A3C(Message& message, const Unk_Part00250A3C& value);
inline void Put(Message& message, const Unk_Part00250A3C& value) { sub_00250A3C(message, value); }

// Written as the 8 bytes that 0x004B1B08 makes of it.
struct Unk_Date;
extern "C" u64 sub_004B1B08(const Unk_Date* date);
struct Unk_Date {
    u32 unk_0[2];
};

inline void Put(Message& message, const Unk_Date& value) {
    message << sub_004B1B08(&value);
}

struct Unk_Param27F6FC {
    virtual ~Unk_Param27F6FC();

    Unk_Param27EC48 unk_8;
    Unk_Array<u32> unk_20;
    u8 unk_2C;
    u8 unk_2D;
    Unk_Date unk_30;
    Unk_Date unk_38;
    u32 unk_40;
};

inline void Put(Message& message, const Unk_Param27F6FC& value) {
    message << value.unk_8;
    message << value.unk_20;
    message.sub_001797E4(&value.unk_2C, 1);
    message.sub_001797E4(&value.unk_2D, 1);
    Put(message, value.unk_30);
    Put(message, value.unk_38);
    message << reinterpret_cast<const Unk_Part00250A3C&>(value.unk_40);
}

class Unk_Protocol669164 : public Unk_ProtocolClient {
public:
    bool sub_0027E640(Unk_CallContext* context, const Unk_Array<u64>& a2,
                      const Unk_Array<Unk_Data297E8C>& a3, const bool& a4, void* a5);
    bool sub_0027EA84(Unk_CallContext* context, const Unk_Param27EA84& a2);
    bool sub_0027F1C8(Unk_CallContext* context, const Unk_Array<u64>& a2,
                      const Unk_Array<Unk_Param27EA84>& a3, const bool& a4, void* a5);
    bool sub_0027F6FC(Unk_CallContext* context, const Unk_Param27F6FC& a2, void* a3);
    bool sub_0027FE18(Unk_CallContext* context, const Unk_Param27FE18& a2, void* a3);
    bool sub_0028016C(Unk_CallContext* context, const Unk_Param27E110& a2, void* a3, void* a4,
                      const u64& a5);
    bool sub_002837B0(Unk_CallContext* context, const Unk_Array<Unk_Param27DF48>& a2, void* a3,
                      void* a4);
    bool sub_0027DDE0(Unk_CallContext* context, const Unk_Param27DDE0& a2, void* a3);
    bool sub_0027DF48(Unk_CallContext* context, const Unk_Array<u64>& a2, const Unk_Param27DF48& a3,
                      void* a4, void* a5);
    bool sub_0027E110(Unk_CallContext* context, const Unk_Param27E110& a2, void* a3, const u64& a4);
    bool sub_0027E260(Unk_CallContext* context, const Unk_Part00297E8C& a2);
    bool sub_0027E368(Unk_CallContext* context, const Unk_Array<u64>& a2, void* a3, void* a4,
                      const u64& a5);
    bool sub_0027E4E8(Unk_CallContext* context, const Unk_Param27E110& a2,
                      const Unk_Param27E4E8& a3, void* a4);
    bool sub_0027E818(Unk_CallContext* context, const Unk_Param27E110& a2, const u64& a3);
    bool sub_0027E950(Unk_CallContext* context, const Unk_Param27E950& a2);
    bool sub_0027EC48(Unk_CallContext* context, const Unk_Param27EC48& a2);
    bool sub_0027ED64(Unk_CallContext* context, const Unk_Array<u64>& a2, const bool& a3, void* a4);
    bool sub_0027EEE0(Unk_CallContext* context, const Unk_Part00290108& a2, void* a3);
    bool sub_0027F008(Unk_CallContext* context, const Unk_Param27F008& a2, void* a3);
    bool sub_0027F428(Unk_CallContext* context, const Unk_Array<Unk_Element27F428>& a2,
                      const bool& a3, void* a4);
    bool sub_0027F5C4(Unk_CallContext* context, const Unk_Param27F5C4& a2);
    bool sub_0027F904(Unk_CallContext* context, const Unk_Param27F904& a2);
    bool sub_0027FA60(Unk_CallContext* context, const Unk_Array<u64>& a2, void* a3);
    bool sub_0027FBCC(Unk_CallContext* context, const Unk_Part0029A550& a2, void* a3);
    bool sub_0027FCEC(Unk_CallContext* context, const u64& a2, void* a3);
    bool sub_002802C4(Unk_CallContext* context, const u16& a2, const u64& a3, const bool& a4);
    bool sub_002803FC(Unk_CallContext* context, const Unk_Param2803FC& a2, void* a3);
    bool sub_00280CEC(Unk_CallContext* context, const Unk_Param280CEC& a2, void* a3);
    bool sub_00280E2C(Unk_CallContext* context, const Unk_Param280E2C& a2, void* a3);
    bool sub_00280F98(Unk_CallContext* context, const Unk_Part0029A550& a2, void* a3);
    bool sub_00281138(Unk_CallContext* context, const Unk_Param281138& a2);
    bool sub_00281258(Unk_CallContext* context, const Unk_Param281258& a2, void* a3);
    bool sub_00281378(Unk_CallContext* context, const u32& a2, const u16& a3, void* a4);
    bool sub_002814B8(Unk_CallContext* context, const Unk_Param2814B8& a2, void* a3);
    bool sub_00282310(Unk_CallContext* context, const Unk_Array<u64>& a2);
    bool sub_0028245C(Unk_CallContext* context, const u32& a2, const Unk_Array<u16>& a3, void* a4,
                      void* a5);
    bool sub_002825E8(Unk_CallContext* context, const Unk_Part0029DF84& a2, void* a3);
    bool sub_00282710(Unk_CallContext* context, const Unk_Param282710& a2, void* a3);
    bool sub_00282874(Unk_CallContext* context, const Unk_Param27E950& a2, void* a3);
    bool sub_00282DC4(Unk_CallContext* context, const Unk_Param282DC4& a2);
    bool sub_00282EE4(Unk_CallContext* context, const Unk_Param282EE4& a2);
    bool sub_00283014(Unk_CallContext* context, const Unk_Param280CEC& a2, void* a3);
    bool sub_00283154(Unk_CallContext* context, void* a2);
    bool sub_00285D34(Unk_CallContext* context, const Unk_Param285D34& a2, void* a3, void* a4);
    bool sub_00286AF0(Unk_CallContext* context, const Unk_Param285D34& a2, void* a3, void* a4);
    bool sub_00286C34(Unk_CallContext* context, const Unk_Param2803FC& a2, void* a3, void* a4);
    bool Method32(Unk_CallContext* context, const u16& a2, const bool& a3);
    bool Call32(Unk_CallContext* context, u16 a2, bool a3) {
        bool sent = Method32(context, a2, a3);
        return sent;
    }
};

class Unk_Client669164_18 {
public:
    bool sub_002908B8(Unk_CallContext* context, u16 a2, bool a3);

    u8 unk_0[0x18];
    Unk_Protocol669164 m_protocol;
};

class Unk_Client669164_8 {
public:
    bool sub_004F0508(Unk_CallContext* context, u16 a2, bool a3);

    u8 unk_0[0x8];
    Unk_Protocol669164 m_protocol;
};

//! 0x0027DDE0 _ZN2nn3nex18Unk_Protocol66916412sub_0027DDE0EPNS0_15Unk_CallContextERKNS0_15Unk_Param27DDE0EPv set=fpreg
bool Unk_Protocol669164::sub_0027DDE0(Unk_CallContext* context, const Unk_Param27DDE0& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(8);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[7] = sub_0027FF80;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027DF48 _ZN2nn3nex18Unk_Protocol66916412sub_0027DF48EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEERKNS0_15Unk_Param27DF48EPvSB_ set=fpreg
bool Unk_Protocol669164::sub_0027DF48(Unk_CallContext* context, const Unk_Array<u64>& a2,
                                      const Unk_Param27DF48& a3, void* a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(9);
    message << a2;
    message << a3;
    if (context) {
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
    }
    data_00669164[8] = sub_00280564;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E110 _ZN2nn3nex18Unk_Protocol66916412sub_0027E110EPNS0_15Unk_CallContextERKNS0_15Unk_Param27E110EPvRKy set=fpreg
bool Unk_Protocol669164::sub_0027E110(Unk_CallContext* context, const Unk_Param27E110& a2, void* a3,
                                      const u64& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(16);
    message << a2;
    message.sub_001797E4(&a4, 8);
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[15] = sub_002810B8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E260 _ZN2nn3nex18Unk_Protocol66916412sub_0027E260EPNS0_15Unk_CallContextERKNS0_16Unk_Part00297E8CE set=fpreg
bool Unk_Protocol669164::sub_0027E260(Unk_CallContext* context, const Unk_Part00297E8C& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(38);
    message << a2;
    data_00669164[37] = sub_002815EC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E368 _ZN2nn3nex18Unk_Protocol66916412sub_0027E368EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEEPvS8_RKy set=fpreg
bool Unk_Protocol669164::sub_0027E368(Unk_CallContext* context, const Unk_Array<u64>& a2, void* a3,
                                      void* a4, const u64& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(17);
    message << a2;
    message.sub_001797E4(&a5, 8);
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[16] = sub_002815F0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E4E8 _ZN2nn3nex18Unk_Protocol66916412sub_0027E4E8EPNS0_15Unk_CallContextERKNS0_15Unk_Param27E110ERKNS0_15Unk_Param27E4E8EPv
bool Unk_Protocol669164::sub_0027E4E8(Unk_CallContext* context, const Unk_Param27E110& a2,
                                      const Unk_Param27E4E8& a3, void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(15);
    message << a2;
    message << a3;
    if (context) {
        context->sub_0016239C(a4);
    }
    data_00669164[14] = sub_00282290;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E818 _ZN2nn3nex18Unk_Protocol66916412sub_0027E818EPNS0_15Unk_CallContextERKNS0_15Unk_Param27E110ERKy set=fpreg
bool Unk_Protocol669164::sub_0027E818(Unk_CallContext* context, const Unk_Param27E110& a2,
                                      const u64& a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(18);
    message << a2;
    message.sub_001797E4(&a3, 8);
    data_00669164[17] = sub_00282DB4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027E950 _ZN2nn3nex18Unk_Protocol66916412sub_0027E950EPNS0_15Unk_CallContextERKNS0_15Unk_Param27E950E set=fpreg
bool Unk_Protocol669164::sub_0027E950(Unk_CallContext* context, const Unk_Param27E950& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(22);
    message << a2;
    data_00669164[21] = sub_00282DB8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027EC48 _ZN2nn3nex18Unk_Protocol66916412sub_0027EC48EPNS0_15Unk_CallContextERKNS0_15Unk_Param27EC48E set=fpreg
bool Unk_Protocol669164::sub_0027EC48(Unk_CallContext* context, const Unk_Param27EC48& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(4);
    message << a2;
    data_00669164[3] = sub_00283268;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027ED64 _ZN2nn3nex18Unk_Protocol66916412sub_0027ED64EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEERKbPv set=fpreg
bool Unk_Protocol669164::sub_0027ED64(Unk_CallContext* context, const Unk_Array<u64>& a2,
                                      const bool& a3, void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(19);
    message << a2;
    sub_00160984(message, a3);
    if (context) {
        context->sub_0016239C(a4);
    }
    data_00669164[18] = sub_0028326C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027EEE0 _ZN2nn3nex18Unk_Protocol66916412sub_0027EEE0EPNS0_15Unk_CallContextERKNS0_16Unk_Part00290108EPv set=fpreg
bool Unk_Protocol669164::sub_0027EEE0(Unk_CallContext* context, const Unk_Part00290108& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(12);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[11] = sub_00283668;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F008 _ZN2nn3nex18Unk_Protocol66916412sub_0027F008EPNS0_15Unk_CallContextERKNS0_15Unk_Param27F008EPv set=fpreg
bool Unk_Protocol669164::sub_0027F008(Unk_CallContext* context, const Unk_Param27F008& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(44);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[43] = sub_002836E0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F428 _ZN2nn3nex18Unk_Protocol66916412sub_0027F428EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayINS0_17Unk_Element27F428EEERKbPv set=fpreg
bool Unk_Protocol669164::sub_0027F428(Unk_CallContext* context,
                                      const Unk_Array<Unk_Element27F428>& a2, const bool& a3,
                                      void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(5);
    message << a2;
    sub_00160984(message, a3);
    if (context) {
        context->sub_0016239C(a4);
    }
    data_00669164[4] = sub_00283D6C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F5C4 _ZN2nn3nex18Unk_Protocol66916412sub_0027F5C4EPNS0_15Unk_CallContextERKNS0_15Unk_Param27F5C4E set=fpreg
bool Unk_Protocol669164::sub_0027F5C4(Unk_CallContext* context, const Unk_Param27F5C4& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(47);
    message << a2;
    data_00669164[46] = sub_00284168;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F904 _ZN2nn3nex18Unk_Protocol66916412sub_0027F904EPNS0_15Unk_CallContextERKNS0_15Unk_Param27F904E set=fpreg
bool Unk_Protocol669164::sub_0027F904(Unk_CallContext* context, const Unk_Param27F904& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(41);
    message << a2;
    data_00669164[40] = sub_002841E4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027FA60 _ZN2nn3nex18Unk_Protocol66916412sub_0027FA60EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEEPv set=fpreg
bool Unk_Protocol669164::sub_0027FA60(Unk_CallContext* context, const Unk_Array<u64>& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(48);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[47] = sub_0028426C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027FBCC _ZN2nn3nex18Unk_Protocol66916412sub_0027FBCCEPNS0_15Unk_CallContextERKNS0_16Unk_Part0029A550EPv set=fpreg
bool Unk_Protocol669164::sub_0027FBCC(Unk_CallContext* context, const Unk_Part0029A550& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(21);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[20] = sub_002847A8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027FCEC _ZN2nn3nex18Unk_Protocol66916412sub_0027FCECEPNS0_15Unk_CallContextERKyPv set=fpreg
bool Unk_Protocol669164::sub_0027FCEC(Unk_CallContext* context, const u64& a2, void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(34);
    message.sub_001797E4(&a2, 8);
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[33] = sub_002848B4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002802C4 _ZN2nn3nex18Unk_Protocol66916412sub_002802C4EPNS0_15Unk_CallContextERKtRKyRKb set=fpreg
bool Unk_Protocol669164::sub_002802C4(Unk_CallContext* context, const u16& a2, const u64& a3,
                                      const bool& a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(31);
    message.sub_001797E4(&a2, 2);
    message.sub_001797E4(&a3, 8);
    sub_00160984(message, a4);
    data_00669164[30] = sub_0028569C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002803FC _ZN2nn3nex18Unk_Protocol66916412sub_002803FCEPNS0_15Unk_CallContextERKNS0_15Unk_Param2803FCEPv set=fpreg
bool Unk_Protocol669164::sub_002803FC(Unk_CallContext* context, const Unk_Param2803FC& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(25);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[24] = sub_002856A0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00280CEC _ZN2nn3nex18Unk_Protocol66916412sub_00280CECEPNS0_15Unk_CallContextERKNS0_15Unk_Param280CECEPv set=fpreg
bool Unk_Protocol669164::sub_00280CEC(Unk_CallContext* context, const Unk_Param280CEC& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(46);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[45] = sub_00285768;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00280E2C _ZN2nn3nex18Unk_Protocol66916412sub_00280E2CEPNS0_15Unk_CallContextERKNS0_15Unk_Param280E2CEPv set=fpreg
bool Unk_Protocol669164::sub_00280E2C(Unk_CallContext* context, const Unk_Param280E2C& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(20);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[19] = sub_00285838;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00280F98 _ZN2nn3nex18Unk_Protocol66916412sub_00280F98EPNS0_15Unk_CallContextERKNS0_16Unk_Part0029A550EPv set=fpreg
bool Unk_Protocol669164::sub_00280F98(Unk_CallContext* context, const Unk_Part0029A550& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(24);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[23] = sub_00285C54;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00281138 _ZN2nn3nex18Unk_Protocol66916412sub_00281138EPNS0_15Unk_CallContextERKNS0_15Unk_Param281138E set=fpreg
bool Unk_Protocol669164::sub_00281138(Unk_CallContext* context, const Unk_Param281138& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(26);
    message << a2;
    data_00669164[25] = sub_00285E78;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00281258 _ZN2nn3nex18Unk_Protocol66916412sub_00281258EPNS0_15Unk_CallContextERKNS0_15Unk_Param281258EPv set=fpreg
bool Unk_Protocol669164::sub_00281258(Unk_CallContext* context, const Unk_Param281258& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(13);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[12] = sub_00285E7C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00281378 _ZN2nn3nex18Unk_Protocol66916412sub_00281378EPNS0_15Unk_CallContextERKjRKtPv set=fpreg
bool Unk_Protocol669164::sub_00281378(Unk_CallContext* context, const u32& a2, const u16& a3,
                                      void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(29);
    message.sub_001797E4(&a2, 4);
    message.sub_001797E4(&a3, 2);
    if (context) {
        context->sub_0016239C(a4);
    }
    data_00669164[28] = sub_00285F44;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002814B8 _ZN2nn3nex18Unk_Protocol66916412sub_002814B8EPNS0_15Unk_CallContextERKNS0_15Unk_Param2814B8EPv set=fpreg
bool Unk_Protocol669164::sub_002814B8(Unk_CallContext* context, const Unk_Param2814B8& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(1);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[0] = sub_00285FF4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00282310 _ZN2nn3nex18Unk_Protocol66916412sub_00282310EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEE set=fpreg
bool Unk_Protocol669164::sub_00282310(Unk_CallContext* context, const Unk_Array<u64>& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(37);
    message << a2;
    data_00669164[36] = sub_002860C0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0028245C _ZN2nn3nex18Unk_Protocol66916412sub_0028245CEPNS0_15Unk_CallContextERKjRKNS0_9Unk_ArrayItEEPvSA_ set=fpreg
bool Unk_Protocol669164::sub_0028245C(Unk_CallContext* context, const u32& a2,
                                      const Unk_Array<u16>& a3, void* a4, void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(30);
    message.sub_001797E4(&a2, 4);
    message << a3;
    if (context) {
        context->sub_0016239C(a4);
        context->sub_0016239C(a5);
    }
    data_00669164[29] = sub_002860C4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002825E8 _ZN2nn3nex18Unk_Protocol66916412sub_002825E8EPNS0_15Unk_CallContextERKNS0_16Unk_Part0029DF84EPv set=fpreg
bool Unk_Protocol669164::sub_002825E8(Unk_CallContext* context, const Unk_Part0029DF84& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(2);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[1] = sub_00286840;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00282710 _ZN2nn3nex18Unk_Protocol66916412sub_00282710EPNS0_15Unk_CallContextERKNS0_15Unk_Param282710EPv
bool Unk_Protocol669164::sub_00282710(Unk_CallContext* context, const Unk_Param282710& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(43);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[42] = sub_00286920;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00282874 _ZN2nn3nex18Unk_Protocol66916412sub_00282874EPNS0_15Unk_CallContextERKNS0_15Unk_Param27E950EPv set=fpreg
bool Unk_Protocol669164::sub_00282874(Unk_CallContext* context, const Unk_Param27E950& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(10);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[9] = sub_00286A10;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00282DC4 _ZN2nn3nex18Unk_Protocol66916412sub_00282DC4EPNS0_15Unk_CallContextERKNS0_15Unk_Param282DC4E set=fpreg
bool Unk_Protocol669164::sub_00282DC4(Unk_CallContext* context, const Unk_Param282DC4& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(3);
    message << a2;
    data_00669164[2] = sub_00286DAC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00282EE4 _ZN2nn3nex18Unk_Protocol66916412sub_00282EE4EPNS0_15Unk_CallContextERKNS0_15Unk_Param282EE4E set=fpreg
bool Unk_Protocol669164::sub_00282EE4(Unk_CallContext* context, const Unk_Param282EE4& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(11);
    message << a2;
    data_00669164[10] = sub_00286DB0;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00283014 _ZN2nn3nex18Unk_Protocol66916412sub_00283014EPNS0_15Unk_CallContextERKNS0_15Unk_Param280CECEPv set=fpreg
bool Unk_Protocol669164::sub_00283014(Unk_CallContext* context, const Unk_Param280CEC& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(45);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[44] = sub_00286DB4;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00283154 _ZN2nn3nex18Unk_Protocol66916412sub_00283154EPNS0_15Unk_CallContextEPv set=fpreg
bool Unk_Protocol669164::sub_00283154(Unk_CallContext* context, void* a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(40);
    if (context) {
        context->sub_0016239C(a2);
    }
    data_00669164[39] = sub_00286E84;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00285D34 _ZN2nn3nex18Unk_Protocol66916412sub_00285D34EPNS0_15Unk_CallContextERKNS0_15Unk_Param285D34EPvS7_ set=fpreg
bool Unk_Protocol669164::sub_00285D34(Unk_CallContext* context, const Unk_Param285D34& a2, void* a3,
                                      void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(27);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[26] = sub_0028769C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00286AF0 _ZN2nn3nex18Unk_Protocol66916412sub_00286AF0EPNS0_15Unk_CallContextERKNS0_15Unk_Param285D34EPvS7_ set=fpreg
bool Unk_Protocol669164::sub_00286AF0(Unk_CallContext* context, const Unk_Param285D34& a2, void* a3,
                                      void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(14);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[13] = sub_00287A90;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x00286C34 _ZN2nn3nex18Unk_Protocol66916412sub_00286C34EPNS0_15Unk_CallContextERKNS0_15Unk_Param2803FCEPvS7_ set=fpreg
bool Unk_Protocol669164::sub_00286C34(Unk_CallContext* context, const Unk_Param2803FC& a2, void* a3,
                                      void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(33);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[32] = sub_00287E68;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

inline bool Unk_Protocol669164::Method32(Unk_CallContext* context, const u16& a2, const bool& a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(32);
    message.sub_001797E4(&a2, 2);
    sub_00160984(message, a3);
    data_00669164[31] = sub_002860BC;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002908B8 _ZN2nn3nex19Unk_Client669164_1812sub_002908B8EPNS0_15Unk_CallContextEtb set=fpreg
bool Unk_Client669164_18::sub_002908B8(Unk_CallContext* context, u16 a2, bool a3) {
    return m_protocol.Method32(context, a2, a3);
}

//! 0x004F0508 _ZN2nn3nex18Unk_Client669164_812sub_004F0508EPNS0_15Unk_CallContextEtb set=fpreg
bool Unk_Client669164_8::sub_004F0508(Unk_CallContext* context, u16 a2, bool a3) {
    return m_protocol.Call32(context, a2, a3);
}

//! 0x0027E640 _ZN2nn3nex18Unk_Protocol66916412sub_0027E640EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEERKNS4_INS0_14Unk_Data297E8CEEERKbPv set=fpreg
bool Unk_Protocol669164::sub_0027E640(Unk_CallContext* context, const Unk_Array<u64>& a2,
                                      const Unk_Array<Unk_Data297E8C>& a3, const bool& a4,
                                      void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(39);
    WriteIds(message, a2);
    message << a3;
    sub_00160984(message, a4);
    if (context) {
        context->sub_0016239C(a5);
    }
    data_00669164[38] = sub_002829B8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027EA84 _ZN2nn3nex18Unk_Protocol66916412sub_0027EA84EPNS0_15Unk_CallContextERKNS0_15Unk_Param27EA84E set=fpreg
bool Unk_Protocol669164::sub_0027EA84(Unk_CallContext* context, const Unk_Param27EA84& a2) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(6);
    a2.Write(&message);
    data_00669164[5] = sub_00283264;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F1C8 _ZN2nn3nex18Unk_Protocol66916412sub_0027F1C8EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayIyEERKNS4_INS0_15Unk_Param27EA84EEERKbPv set=fpreg
bool Unk_Protocol669164::sub_0027F1C8(Unk_CallContext* context, const Unk_Array<u64>& a2,
                                      const Unk_Array<Unk_Param27EA84>& a3, const bool& a4,
                                      void* a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(7);
    message << a2;
    message << a3;
    sub_00160984(message, a4);
    if (context) {
        context->sub_0016239C(a5);
    }
    data_00669164[6] = sub_00283970;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027F6FC _ZN2nn3nex18Unk_Protocol66916412sub_0027F6FCEPNS0_15Unk_CallContextERKNS0_15Unk_Param27F6FCEPv set=fpreg
bool Unk_Protocol669164::sub_0027F6FC(Unk_CallContext* context, const Unk_Param27F6FC& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(42);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[41] = sub_0028416C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0027FE18 _ZN2nn3nex18Unk_Protocol66916412sub_0027FE18EPNS0_15Unk_CallContextERKNS0_15Unk_Param27FE18EPv set=fpreg
bool Unk_Protocol669164::sub_0027FE18(Unk_CallContext* context, const Unk_Param27FE18& a2,
                                      void* a3) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(28);
    a2.Write(&message);
    if (context) {
        context->sub_0016239C(a3);
    }
    data_00669164[27] = sub_00284964;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x0028016C _ZN2nn3nex18Unk_Protocol66916412sub_0028016CEPNS0_15Unk_CallContextERKNS0_15Unk_Param27E110EPvS7_RKy set=fpreg
bool Unk_Protocol669164::sub_0028016C(Unk_CallContext* context, const Unk_Param27E110& a2,
                                      void* a3, void* a4, const u64& a5) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(23);
    message << a2;
    message.sub_001797E4(&a5, 8);
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[22] = sub_002854A8;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

//! 0x002837B0 _ZN2nn3nex18Unk_Protocol66916412sub_002837B0EPNS0_15Unk_CallContextERKNS0_9Unk_ArrayINS0_15Unk_Param27DF48EEEPvS9_ set=fpreg
bool Unk_Protocol669164::sub_002837B0(Unk_CallContext* context,
                                      const Unk_Array<Unk_Param27DF48>& a2, void* a3, void* a4) {
    Unk_main_vtable_005DAC48 lock(&GetCore()->m_mutex);
    Message request;
    Message& message = request;
    message.sub_001735A0(m_id, true);
    if (!message.sub_00163EE8(context)) {
        return false;
    }
    message.sub_00163ED0(36);
    message << a2;
    if (context) {
        context->sub_0016239C(a3);
        context->sub_0016239C(a4);
    }
    data_00669164[35] = sub_00286F1C;
    if (unk_34 && sub_0016ACB8(0x10)) {
        lock.sub_0017363C();
    }
    return sub_00161244(context, &request);
}

}  // namespace nex
}  // namespace nn
