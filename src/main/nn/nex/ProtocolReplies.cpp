#include "types.h"

// How each of NEX's protocol clients hands a reply to the function that reads it: the method's number
// picks an entry of the client's table (ProtocolCalls_*.cpp fill those tables).
// The classes are in the game's type information; every other name is a guess.

namespace nn {
namespace nex {

class Unk_Reply;
class Unk_ReplyContext;
typedef void (*Unk_ReplyReader)(Unk_Reply* reply, Unk_ReplyContext* context);

struct Unk_Error {
    u32 unk_0[3];
};

extern "C" u32 sub_002AEDF0(Unk_Reply* reply);
extern "C" Unk_Error* sub_00173464(Unk_Error* error, const u32& code);  // makes an error
extern "C" void sub_002AECD4(Unk_Error error);

extern "C" Unk_ReplyReader data_0066931C[];
extern "C" Unk_ReplyReader data_00687D9C[];
extern "C" Unk_ReplyReader data_00617B3C[];
extern "C" Unk_ReplyReader data_00669164[];
extern "C" Unk_ReplyReader data_00687E3C[];
extern "C" Unk_ReplyReader data_006693CC[];
extern "C" Unk_ReplyReader data_00669360[];
extern "C" Unk_ReplyReader data_00669474[];
extern "C" Unk_ReplyReader data_00617C90[];
extern "C" Unk_ReplyReader data_0066925C[];
extern "C" Unk_ReplyReader data_00687EC0[];
extern "C" Unk_ReplyReader data_00687EE0[];

template <Unk_ReplyReader* readers, u32 count>
inline void ReadReply(Unk_Reply* reply, Unk_ReplyContext* context) {
    u32 method = sub_002AEDF0(reply) & 0x7fff;
    if (method == 0 || method > count) {
        Unk_Error error;
        u32 code = 0x80010002;
        sub_002AECD4(*sub_00173464(&error, code));
        return;
    }
    Unk_ReplyReader reader = readers[method - 1];
    if (reader) {
        reader(reply, context);
    }
}

class RatingProtocolClient {
public:
    void sub_002710AC(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x002710AC _ZN2nn3nex20RatingProtocolClient12sub_002710ACEPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void RatingProtocolClient::sub_002710AC(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_0066931C, 3>(reply, context);
}

class RankingProtocolClient {
public:
    void sub_00278A88(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x00278A88 _ZN2nn3nex21RankingProtocolClient12sub_00278A88EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void RankingProtocolClient::sub_00278A88(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00687D9C, 13>(reply, context);
}

class UtilityProtocolClient {
public:
    void sub_00279FC8(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x00279FC8 _ZN2nn3nex21UtilityProtocolClient12sub_00279FC8EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void UtilityProtocolClient::sub_00279FC8(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00617B3C, 1>(reply, context);
}

class DataStoreProtocolClient {
public:
    void sub_002841E8(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x002841E8 _ZN2nn3nex23DataStoreProtocolClient12sub_002841E8EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void DataStoreProtocolClient::sub_002841E8(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00669164, 48>(reply, context);
}

class MessagingProtocolClient {
public:
    void sub_002899C4(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x002899C4 _ZN2nn3nex23MessagingProtocolClient12sub_002899C4EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void MessagingProtocolClient::sub_002899C4(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00687E3C, 7>(reply, context);
}

class MatchMakingProtocolClient {
public:
    void sub_0028F808(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x0028F808 _ZN2nn3nex25MatchMakingProtocolClient12sub_0028F808EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void MatchMakingProtocolClient::sub_0028F808(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_006693CC, 41>(reply, context);
}

class SubscriptionProtocolClient {
public:
    void sub_002917B8(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x002917B8 _ZN2nn3nex26SubscriptionProtocolClient12sub_002917B8EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void SubscriptionProtocolClient::sub_002917B8(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00669360, 13>(reply, context);
}

class MatchMakingProtocolExtClient {
public:
    void sub_002949D8(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x002949D8 _ZN2nn3nex28MatchMakingProtocolExtClient12sub_002949D8EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void MatchMakingProtocolExtClient::sub_002949D8(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00669474, 6>(reply, context);
}

class NATTraversalProtocolClient {
public:
    void sub_00291098(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x00291098 _ZN2nn3nex26NATTraversalProtocolClient12sub_00291098EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void NATTraversalProtocolClient::sub_00291098(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00687EC0, 7>(reply, context);
}

class MessageDeliveryProtocolClient {
public:
    void sub_00297DF4(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x00297DF4 _ZN2nn3nex29MessageDeliveryProtocolClient12sub_00297DF4EPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void MessageDeliveryProtocolClient::sub_00297DF4(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00617C90, 1>(reply, context);
}

class MatchmakeExtensionProtocolClient {
public:
    void sub_0029C79C(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x0029C79C _ZN2nn3nex32MatchmakeExtensionProtocolClient12sub_0029C79CEPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void MatchmakeExtensionProtocolClient::sub_0029C79C(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_0066925C, 34>(reply, context);
}

class NATTraversalReportInternalProtocolClient {
public:
    void sub_0029FC2C(Unk_Reply* reply, Unk_ReplyContext* context);
};

//! 0x0029FC2C _ZN2nn3nex40NATTraversalReportInternalProtocolClient12sub_0029FC2CEPNS0_9Unk_ReplyEPNS0_16Unk_ReplyContextE
void NATTraversalReportInternalProtocolClient::sub_0029FC2C(Unk_Reply* reply, Unk_ReplyContext* context) {
    ReadReply<data_00687EE0, 3>(reply, context);
}

}  // namespace nex
}  // namespace nn
