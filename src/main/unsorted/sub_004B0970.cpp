// file: src/main/unsorted/sub_004B0970.cpp
//! 0x004B0970 sub_004B0970
#include "types.h"
namespace nn { namespace nex {
class RootObject { public: static void* operator new(unsigned int); };
class ClientProtocol : public RootObject { public: u8 pad[0x40]; ClientProtocol(unsigned int); virtual ~ClientProtocol(); };
class TicketGrantingProtocolClient : public ClientProtocol { public: TicketGrantingProtocolClient() : ClientProtocol(1) {} };
} }
extern "C" nn::nex::TicketGrantingProtocolClient* sub_004B0970() { return new nn::nex::TicketGrantingProtocolClient(); }
