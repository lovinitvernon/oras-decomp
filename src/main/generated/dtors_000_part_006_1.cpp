// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "nn/nex/MessageDeliveryProtocolClient.h"
#include "nn/nex/MessagingProtocolClient.h"
#include "nn/nex/NATTraversalProtocolClient.h"
#include "nn/nex/NATTraversalReportInternalProtocolClient.h"
#include "nn/nex/PacketBuffer.h"

//! 0x00297E88 2nn3nex29MessageDeliveryProtocolClientD1Ev
nn::nex::MessageDeliveryProtocolClient::~MessageDeliveryProtocolClient() {}

//! 0x00289A58 2nn3nex23MessagingProtocolClientD1Ev
nn::nex::MessagingProtocolClient::~MessagingProtocolClient() {}

//! 0x002917B4 2nn3nex26NATTraversalProtocolClientD1Ev
nn::nex::NATTraversalProtocolClient::~NATTraversalProtocolClient() {}

//! 0x0029FD8C 2nn3nex40NATTraversalReportInternalProtocolClientD1Ev
nn::nex::NATTraversalReportInternalProtocolClient::~NATTraversalReportInternalProtocolClient() {}

//! 0x00173288 2nn3nex12PacketBufferD1Ev
nn::nex::PacketBuffer::~PacketBuffer() {}
