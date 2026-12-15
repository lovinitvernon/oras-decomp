// Recovered via tools/structors.py after RTTI migration: destructors from RTTI headers; each matches

#include "gflnet/p2p/IrP2pThread.h"
#include "proj/motion/MotionReplace.h"
#include "xy_system/H3dShaderModel.h"
#include "xy_system/dress_up/DressUpBattleHeroineCore.h"
#include "xy_system/dress_up/DressUpFieldHeroineCore.h"

void sub_00139DA4(void *);
void sub_00481C44(void *);

//! 0x004298D4 6gflnet3p2p11IrP2pThreadD0Ev
gflnet::p2p::IrP2pThread::~IrP2pThread() {
    sub_00139DA4((void *)this->field_2C);
    sub_00139DA4((void *)this->field_30);
    sub_00139DA4((void *)this->field_48);
    sub_00139DA4((void *)this->field_44);
}

//! 0x003BF4F8 4proj6motion13MotionReplaceD0Ev
proj::motion::MotionReplace::~MotionReplace() {}

//! 0x004824C0 9xy_system14H3dShaderModelD1Ev
//! 0x00482494 9xy_system14H3dShaderModelD0Ev
xy_system::H3dShaderModel::~H3dShaderModel() {
    sub_00481C44(this);
}

//! 0x004A5ACC 9xy_system8dress_up24DressUpBattleHeroineCoreD0Ev
xy_system::dress_up::DressUpBattleHeroineCore::~DressUpBattleHeroineCore() {}

//! 0x004A07E8 9xy_system8dress_up23DressUpFieldHeroineCoreD0Ev
xy_system::dress_up::DressUpFieldHeroineCore::~DressUpFieldHeroineCore() {}

