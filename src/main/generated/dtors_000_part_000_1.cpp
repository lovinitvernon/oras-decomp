// written by tools/structors.py: destructors and constructors from the headers; each matches

#include "app/tool/AlignmentManager.h"
#include "app/util/G2dLayoutContainer.h"
#include "extsavedata/ExtSaveLoadControlThread.h"
#include "field/RailSystem.h"
#include "field/event/BattleDllReadThread.h"

void sub_002FF2F8(void *);
void sub_00360E7C(void *);
void sub_00139DA4(void *);

//! 0x0035048C 3app4tool16AlignmentManagerD1Ev
app::tool::AlignmentManager::~AlignmentManager() {
    sub_002FF2F8((void *)this->field_4);
}

//! 0x00360FE4 3app4util18G2dLayoutContainerD1Ev
app::util::G2dLayoutContainer::~G2dLayoutContainer() {
    sub_00360E7C(this);
}

//! 0x003A8170 11extsavedata24ExtSaveLoadControlThreadD1Ev
extsavedata::ExtSaveLoadControlThread::~ExtSaveLoadControlThread() {}

//! 0x003CAA3C 5field10RailSystemD1Ev
//! 0x003CAA00 5field10RailSystemD0Ev
field::RailSystem::~RailSystem() {
    if (this->field_8) { sub_00139DA4((void *)this->field_8); this->field_8 = 0; this->field_4 = 0; }
}

//! 0x003F068C 5field5event19BattleDllReadThreadD1Ev
field::event::BattleDllReadThread::~BattleDllReadThread() {}
