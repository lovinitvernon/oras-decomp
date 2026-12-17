// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "Unk_main_vtable_005DD440.h"
#include "nn/nex/Operation.h"
#include "nn/nex/_DS_SessionInfo.h"
#include "nn/nex/_DS_StationInfo.h"
#include "nw/snd/internal/PlayerHeap.h"
#include "xy_snd/BGMLevelManager.h"
#include "xy_snd/SELevelManager.h"
#include "xy_system/dress_up/DressUpBattleHeroCore.h"
#include "xy_system/dress_up/DressUpBattleHeroineCore.h"
#include "xy_system/dress_up/DressUpFieldHeroCore.h"

void sub_002FF2F8(void *);
void sub_003A3834(void *);

//! 0x0044E2AC 6xy_snd15BGMLevelManagerD1Ev
xy_snd::BGMLevelManager::~BGMLevelManager() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x0044E0CC 6xy_snd14SELevelManagerD1Ev
xy_snd::SELevelManager::~SELevelManager() {
    sub_002FF2F8((void *)this->field_C);
}

//! 0x0049EB28 9xy_system8dress_up21DressUpBattleHeroCoreD1Ev
xy_system::dress_up::DressUpBattleHeroCore::~DressUpBattleHeroCore() {}

//! 0x004A5ADC 9xy_system8dress_up24DressUpBattleHeroineCoreD1Ev
xy_system::dress_up::DressUpBattleHeroineCore::~DressUpBattleHeroineCore() {}

//! 0x00498A58 9xy_system8dress_up20DressUpFieldHeroCoreD1Ev
xy_system::dress_up::DressUpFieldHeroCore::~DressUpFieldHeroCore() {}

//! 0x0035CDB0 24Unk_main_vtable_005DD440D1Ev
Unk_main_vtable_005DD440::~Unk_main_vtable_005DD440() {
    sub_003A3834((void *)this->field_20);
}

//! 0x00174D24 2nw3snd8internal10PlayerHeapC1Ev
nw::snd::internal::PlayerHeap::PlayerHeap() {
    this->field_4 = 0;
    this->field_8 = 0;
    this->field_C = 0;
    this->field_10 = 0;
    this->field_14 = 0;
    this->field_18 = 0;
    this->field_1C = 0;
    this->field_20 = 0;
}

//! 0x0020B448 2nn3nex15_DS_SessionInfoC1Ev
nn::nex::_DS_SessionInfo::_DS_SessionInfo() {}

//! 0x0020B468 2nn3nex15_DS_StationInfoC1Ev
nn::nex::_DS_StationInfo::_DS_StationInfo() {}

//! 0x0022D2E8 2nn3nex9OperationC1Ev
nn::nex::Operation::Operation() {}
