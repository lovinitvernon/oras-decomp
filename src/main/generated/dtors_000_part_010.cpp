// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "nn/nex/TicketGrantingProtocolClient.h"
#include "nn/uds/CTR/NetworkDescriptionReaderInternal.h"
#include "nw/snd/internal/driver/SequenceSoundLoader/DataLoadTask.h"
#include "nw/snd/internal/driver/StreamLoader/StreamDataLoadTask.h"
#include "nw/snd/internal/driver/StreamLoader/StreamHeaderLoadTask.h"

//! 0x00296348 2nn3nex28TicketGrantingProtocolClientD1Ev
nn::nex::TicketGrantingProtocolClient::~TicketGrantingProtocolClient() {}

//! 0x002BA828 2nn3uds3CTR32NetworkDescriptionReaderInternalD1Ev
//! 0x002C4AF4 2nn3uds3CTR32NetworkDescriptionReaderInternalD0Ev
nn::uds::CTR::NetworkDescriptionReaderInternal::~NetworkDescriptionReaderInternal() {}

//! 0x003356AC 2nw3snd8internal6driver19SequenceSoundLoader12DataLoadTaskD1Ev
nw::snd::internal::driver::SequenceSoundLoader::DataLoadTask::~DataLoadTask() {}

//! 0x003314A0 2nw3snd8internal6driver12StreamLoader18StreamDataLoadTaskD1Ev
//! 0x00332264 2nw3snd8internal6driver12StreamLoader18StreamDataLoadTaskD0Ev
nw::snd::internal::driver::StreamLoader::StreamDataLoadTask::~StreamDataLoadTask() {}

//! 0x00332318 2nw3snd8internal6driver12StreamLoader20StreamHeaderLoadTaskD1Ev
//! 0x00332308 2nw3snd8internal6driver12StreamLoader20StreamHeaderLoadTaskD0Ev
nw::snd::internal::driver::StreamLoader::StreamHeaderLoadTask::~StreamHeaderLoadTask() {}
