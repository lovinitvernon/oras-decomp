// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "savedata/GameTime.h"
#include "xy_system/FatalErrDisp.h"
#include "xy_system/player_icon/PlayerIconManager.h"

void sub_00121380(void *);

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
