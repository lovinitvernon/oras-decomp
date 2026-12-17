// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "nn/nex/StationConnectionManager.h"
#include "nn/nex/SubscriptionProtocolClient.h"

void sub_00253DE0(void *);

//! 0x0028DA68 2nn3nex24StationConnectionManagerD1Ev
nn::nex::StationConnectionManager::~StationConnectionManager() {
    sub_00253DE0(this);
}

//! 0x0029184C 2nn3nex26SubscriptionProtocolClientD1Ev
nn::nex::SubscriptionProtocolClient::~SubscriptionProtocolClient() {}
