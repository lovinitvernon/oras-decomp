// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005DF8E0.h"
#include "Unk_main_vtable_005DF8F0.h"
#include "Unk_main_vtable_005DF900.h"
#include "gflnet/nex/NexRankingClient.h"
#include "gflnet/p2p/NetPlayer.h"
#include "gflnet/p2p/RecvBuffer.h"
#include "netapp/http/NexHttpClient.h"
#include "netapp/rating/NexRatingClient.h"
#include "savedata/GameTime.h"
#include "xy_system/FatalErrDisp.h"
#include "xy_system/player_icon/PlayerIconManager.h"

void sub_00121380(void *);

//! 0x00410BAC 24Unk_main_vtable_005DF8E0C1Ev
Unk_main_vtable_005DF8E0::Unk_main_vtable_005DF8E0() {}

//! 0x004113D8 24Unk_main_vtable_005DF8F0C1Ev
Unk_main_vtable_005DF8F0::Unk_main_vtable_005DF8F0() {}

//! 0x00411608 24Unk_main_vtable_005DF900C1Ev
Unk_main_vtable_005DF900::Unk_main_vtable_005DF900() {}

//! 0x00423AE8 6gflnet3nex16NexRankingClientC1Ev
gflnet::nex::NexRankingClient::NexRankingClient() {
    this->field_4 = 0;
    this->field_5 = 0;
    this->field_8 = 0;
    this->field_C = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1C = 0;
    this->field_20 = 0;
    this->field_24 = 0;
    this->field_28 = 0;
    this->field_2C = 0;
    this->field_30 = 0;
}

//! 0x0042921C 6gflnet3p2p10RecvBufferC1Ev
gflnet::p2p::RecvBuffer::RecvBuffer() {}

//! 0x0042D770 6gflnet3p2p9NetPlayerC1Ev
gflnet::p2p::NetPlayer::NetPlayer() {}

//! 0x00442A4C 6netapp4http13NexHttpClientC1Ev
netapp::http::NexHttpClient::NexHttpClient() {
    this->field_4 = 0;
    this->field_5 = 0;
    this->field_8 = 0;
    this->field_C = 0;
    this->field_20 = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1C = 0;
}

//! 0x0044AC50 6netapp6rating15NexRatingClientC1Ev
netapp::rating::NexRatingClient::NexRatingClient() {
    this->field_1C = 0;
    this->field_20 = 0;
    this->field_14 = 0;
    this->field_15 = 0;
    this->field_2C = 0;
    this->field_18 = 0;
    this->field_24 = 0;
    this->field_28 = 0;
}

//! 0x00464A10 8savedata8GameTimeC1Ev
savedata::GameTime::GameTime() {
    sub_00121380(this);
}

//! 0x0047DAF8 9xy_system11player_icon17PlayerIconManagerC1Ev
xy_system::player_icon::PlayerIconManager::PlayerIconManager() {
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_A = 0;
    this->field_B = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
}

//! 0x0047FA50 9xy_system12FatalErrDispC1Ev
xy_system::FatalErrDisp::FatalErrDisp() {
    this->field_8 = 0;
    this->field_C = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1C = 0;
    this->field_20 = 0;
    this->field_28 = 0;
}
