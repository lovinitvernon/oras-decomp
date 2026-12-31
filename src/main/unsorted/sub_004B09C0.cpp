// file: src/main/unsorted/sub_004B09C0.cpp
//! 0x004B09C0 sub_004B09C0
#include "types.h"
namespace nn { namespace nex {
class RootObject { public: static void* operator new(unsigned int); };
class ClientProtocol : public RootObject { public: u8 pad[0x40]; ClientProtocol(unsigned int); virtual ~ClientProtocol(); };
class SecureConnectionProtocolClient : public ClientProtocol { public: SecureConnectionProtocolClient() : ClientProtocol(1) {} };
} }
extern "C" nn::nex::SecureConnectionProtocolClient* sub_004B09C0() { return new nn::nex::SecureConnectionProtocolClient(); }
